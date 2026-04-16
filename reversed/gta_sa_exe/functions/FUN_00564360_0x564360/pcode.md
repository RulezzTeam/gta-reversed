# P-code Listing: `FUN_00564360`

> **Function:** `FUN_00564360` | **Entry:** `0x564360` | **Total ops:** 108

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d5ed0` | `0x4d5ed0` | — | [method.md](../FUN_004d5ed0_0x4d5ed0/method.md) | No |
| `FUN_007399b0` | `0x7399b0` | — | [method.md](../FUN_007399b0_0x7399b0/method.md) | No |
| `FUN_005a18b0` | `0x5a18b0` | — | [method.md](../FUN_005a18b0_0x5a18b0/method.md) | No |
| `FUN_005a1910` | `0x5a1910` | — | [method.md](../FUN_005a1910_0x5a1910/method.md) | No |
| `FUN_00616420` | `0x616420` | — | [method.md](../FUN_00616420_0x616420/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00542860` | `0x542860` | — | [method.md](../FUN_00542860_0x542860/method.md) | No |
| `FUN_00456e60` | `0x456e60` | — | [method.md](../FUN_00456e60_0x456e60/method.md) | No |
| `FUN_00551950` | `0x551950` | — | [method.md](../FUN_00551950_0x551950/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x564360` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f84c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x564367` | **CBRANCH** | `` | `(ram, 0x56436e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x564369` | **CALL** | `` | `(ram, 0x4d5ed0, 8)` | Direct function call |
| 3 | `0x564369` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x56436e` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x564372` | **CALL** | `` | `(ram, 0x7399b0, 8)` | Direct function call |
| 6 | `0x564372` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x564377` | **CALL** | `` | `(ram, 0x5a18b0, 8)` | Direct function call |
| 8 | `0x564377` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x56437c` | **CALL** | `` | `(ram, 0x5a1910, 8)` | Direct function call |
| 10 | `0x56437c` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x564381` | **CALL** | `` | `(ram, 0x616420, 8)` | Direct function call |
| 12 | `0x564381` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x564386` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x56438b` | **BRANCH** | `` | `(ram, 0x564390, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x564390` | **LOAD** | `(unique, 0x100000de, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x564390` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x564390` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (unique, 0x100000ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x564390` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x564390` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x564393` | **INT_NOTEQUAL** | `(unique, 0x100000a0, 1)` | `(unique, 0x1000009c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x564395` | **CBRANCH** | `` | `(ram, 0x5643c9, 1), (unique, 0x100000a0, 1)` | Conditional branch based on boolean condition |
| 22 | `0x564395` | **MULTIEQUAL** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000c6, 4), (unique, 0x100000ca, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x564395` | **MULTIEQUAL** | `(unique, 0x100000a1, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x564395` | **COPY** | `(unique, 0x100000c6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x564397` | **LOAD** | `(unique, 0x100000e2, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009c, 4)` | Load value from memory address |
| 26 | `0x564397` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x564399` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x56439b` | **LOAD** | `(unique, 0x100000e6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x56439b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x56439b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5643a0` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 32 | `0x5643a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5643a0` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 34 | `0x5643a0` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(unique, 0x100000a1, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5643a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5643a3` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000ee, 4), (const, 0x36, 4)` | Integer addition |
| 37 | `0x5643a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5643a3` | **CAST** | `(unique, 0x100000ee, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 39 | `0x5643a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5643a6` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 41 | `0x5643aa` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 42 | `0x5643aa` | **CBRANCH** | `` | `(ram, 0x5643b7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5643ac` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 44 | `0x5643ae` | **CBRANCH** | `` | `(ram, 0x5643b7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5643b2` | **CALL** | `` | `(ram, 0x542860, 8)` | Direct function call |
| 46 | `0x5643b2` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x5643b7` | **LOAD** | `(unique, 0x100000f6, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009c, 4)` | Load value from memory address |
| 48 | `0x5643b7` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5643b7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5643b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x5643bb` | **CBRANCH** | `` | `(ram, 0x5643c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5643bb` | **COPY** | `(unique, 0x100000ca, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5643bd` | **LOAD** | `(unique, 0x100000fa, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 54 | `0x5643bd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5643c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 56 | `0x5643c1` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x5643c1` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x5643c9` | **LOAD** | `(unique, 0x100000fe, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 59 | `0x5643c9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5643cc` | **INT_NOTEQUAL** | `(unique, 0x100000ad, 1)` | `(unique, 0x100000a9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x5643ce` | **CBRANCH** | `` | `(ram, 0x564402, 1), (unique, 0x100000ad, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5643ce` | **MULTIEQUAL** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000d6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5643ce` | **MULTIEQUAL** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000a1, 4), (ram, 0xb5f84c, 4), (ram, 0xb5f8...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5643ce` | **COPY** | `(unique, 0x100000d2, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x5643d0` | **LOAD** | `(unique, 0x10000102, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a9, 4)` | Load value from memory address |
| 66 | `0x5643d0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5643d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x5643d4` | **LOAD** | `(unique, 0x10000106, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x5643d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5643d4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x5643d9` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 72 | `0x5643d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x5643d9` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 74 | `0x5643d9` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(unique, 0x100000ae, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5643d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5643dc` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010e, 4), (const, 0x36, 4)` | Integer addition |
| 77 | `0x5643dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x5643dc` | **CAST** | `(unique, 0x1000010e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 79 | `0x5643dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5643df` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 81 | `0x5643e3` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 82 | `0x5643e3` | **CBRANCH** | `` | `(ram, 0x5643f0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x5643e5` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x5, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 84 | `0x5643e7` | **CBRANCH** | `` | `(ram, 0x5643f0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x5643eb` | **CALL** | `` | `(ram, 0x542860, 8)` | Direct function call |
| 86 | `0x5643eb` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x5643f0` | **LOAD** | `(unique, 0x10000116, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a9, 4)` | Load value from memory address |
| 88 | `0x5643f0` | **MULTIEQUAL** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4), (ram, 0xb5f84c, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5643f0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5643f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x5643f4` | **CBRANCH** | `` | `(ram, 0x5643fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 92 | `0x5643f4` | **COPY** | `(unique, 0x100000d6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x5643f6` | **LOAD** | `(unique, 0x1000011a, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 94 | `0x5643f6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5643fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 96 | `0x5643fa` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 97 | `0x5643fa` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x564402` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x56440b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000011e, 4), (const, 0xb99eb8, 4)` | Signed integer less-than (<) |
| 100 | `0x56440b` | **CBRANCH** | `` | `(ram, 0x564390, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 101 | `0x56440b` | **CAST** | `(unique, 0x1000011e, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x56440d` | **CALL** | `` | `(ram, 0x456e60, 8)` | Direct function call |
| 103 | `0x56440d` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(unique, 0x100000ae, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x564416` | **CALL** | `` | `(ram, 0x551950, 8)` | Direct function call |
| 105 | `0x564416` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 106 | `0x564416` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x564416` | **COPY** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |