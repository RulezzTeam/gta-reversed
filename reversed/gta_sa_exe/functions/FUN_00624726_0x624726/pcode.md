# P-code Listing: `FUN_00624726`

> **Function:** `FUN_00624726` | **Entry:** `0x624726` | **Total ops:** 374

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005dec00` | `0x5dec00` | — | [method.md](../FUN_005dec00_0x5dec00/method.md) | No |
| `FUN_0061d6f0` | `0x61d6f0` | — | [method.md](../FUN_0061d6f0_0x61d6f0/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| float10 | float10 | — |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| uint | uint | — |
| byte | byte | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x624726` | **CBRANCH** | `` | `(ram, 0x62472d, 1), (unique, 0x100000b5, 1)` | Conditional branch based on boolean condition |
| 1 | `0x624726` | **BOOL_NEGATE** | `(unique, 0x100000b5, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 2 | `0x624726` | **SUBPIECE** | `(stack, 0x13, 1)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x624728` | **COPY** | `(stack, 0x13, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x62472d` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 5 | `0x62472d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x62472d` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x62472d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x624732` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0xb, 1)` | Signed integer less-than (<) |
| 9 | `0x624732` | **CBRANCH** | `` | `(ram, 0x62473e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x624736` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0xe, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 11 | `0x624736` | **CBRANCH** | `` | `(ram, 0x62473e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x624738` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 13 | `0x624738` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x624738` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x62473c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Signed integer less-than (<) |
| 16 | `0x62473c` | **CBRANCH** | `` | `(ram, 0x624743, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x62473e` | **COPY** | `(register, 0x14, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x624743` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 19 | `0x624743` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x624743` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x14, 2)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x624743` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x624746` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x624749` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 24 | `0x624754` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000155, 4)` | Load value from memory address |
| 25 | `0x624754` | **PTRSUB** | `(unique, 0x10000129, 4)` | `(const, 0x0, 4), (const, 0xc17154, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x624754` | **INT_MULT** | `(unique, 0x1000012d, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer multiplication |
| 27 | `0x624754` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000129, 4), (unique, 0x1000012d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 28 | `0x624754` | **CAST** | `(unique, 0x10000155, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x62475a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x4, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 30 | `0x62475a` | **CBRANCH** | `` | `(ram, 0x62476a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x62475e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Signed integer less-than (<) |
| 32 | `0x62475e` | **CBRANCH** | `` | `(ram, 0x62476a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x624764` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(stack, 0x20, 4), (const, 0x72e, 4)` | Integer addition |
| 34 | `0x624764` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x624764` | **INT_AND** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise AND |
| 36 | `0x624764` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x62476a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x14, 2)` | Signed integer less-than (<) |
| 38 | `0x62476a` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x62476d` | **CBRANCH** | `` | `(ram, 0x6248b4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x624773` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 41 | `0x624773` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x624773` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x624776` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x624778` | **CBRANCH** | `` | `(ram, 0x624831, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x62477e` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x18, 4), (const, 0x25, 4)` | Integer addition |
| 46 | `0x62477e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x62477e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x624781` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x624783` | **CBRANCH** | `` | `(ram, 0x624831, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x624789` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x62478b` | **CBRANCH** | `` | `(ram, 0x624831, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x624797` | **CALL** | `` | `(ram, 0x5dec00, 8), (const, 0x1, 4)` | Direct function call |
| 53 | `0x624797` | **INDIRECT** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x624797` | **INDIRECT** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x62479c` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x62479e` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0xc, 1), (const, 0x2, 1)` | Bitwise AND |
| 57 | `0x62479e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x6247a1` | **CBRANCH** | `` | `(ram, 0x6247aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x6247a3` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x6247a8` | **BRANCH** | `` | `(ram, 0x6247b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x6247aa` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| 62 | `0x6247aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x6247ad` | **CBRANCH** | `` | `(ram, 0x6247b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x6247af` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x6247b4` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x6247bb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61d6f0, 8), (stack, 0x20, 4)` | Direct function call |
| 67 | `0x6247bb` | **INDIRECT** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6247bb` | **INDIRECT** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x6247c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x6247c2` | **CBRANCH** | `` | `(ram, 0x6247cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x6247c4` | **COPY** | `(register, 0x14, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x6247c7` | **BRANCH** | `` | `(ram, 0x6248b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x6247cc` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 74 | `0x6247cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x6247cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x6247cf` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(register, 0x18, 4), (const, 0x27, 4)` | Integer addition |
| 77 | `0x6247cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x6247cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x6247d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x6247d4` | **CBRANCH** | `` | `(ram, 0x62481a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x6247d6` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(register, 0x18, 4), (const, 0x15, 4)` | Integer addition |
| 82 | `0x6247d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x6247d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6247df` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 85 | `0x6247e4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0x8d2e48, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 86 | `0x6247e4` | **CBRANCH** | `` | `(ram, 0x62481a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x6247e6` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 88 | `0x6247e8` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(register, 0x18, 4), (const, 0x15, 4)` | Integer addition |
| 89 | `0x6247e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 90 | `0x6247e8` | **INDIRECT** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6247e8` | **INDIRECT** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6247e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6247eb` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(register, 0x18, 4), (const, 0x25, 4)` | Integer addition |
| 94 | `0x6247eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x6247eb` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 96 | `0x6247eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6247ef` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 98 | `0x6247f2` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 99 | `0x6247f5` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 100 | `0x6247f7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 101 | `0x6247f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x6247f9` | **INT_AND** | `(unique, 0x10000040, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 103 | `0x6247fb` | **CBRANCH** | `` | `(ram, 0x624801, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x6247fd` | **COPY** | `(register, 0x14, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x6247ff` | **BRANCH** | `` | `(ram, 0x62480c, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x624801` | **INT_AND** | `(unique, 0x100000b1, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 107 | `0x624803` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100000b1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x624807` | **INT_SUB** | `(register, 0x0, 2)` | `(const, 0x2, 2), (unique, 0x10000125, 2)` | Integer subtraction |
| 109 | `0x624807` | **INT_ZEXT** | `(unique, 0x10000125, 2)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 110 | `0x62480c` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x62480f` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x14, 2), (register, 0x1c, 2)` | Signed integer less-than-or-equal (<=) |
| 112 | `0x62480f` | **CBRANCH** | `` | `(ram, 0x6248b4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x62481a` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(register, 0x18, 4), (const, 0x25, 4)` | Integer addition |
| 114 | `0x62481a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x62481a` | **INT_SEXT** | `(register, 0x14, 2)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 116 | `0x62481a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x62481f` | **INT_ADD** | `(register, 0x14, 2)` | `(register, 0x14, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 118 | `0x624823` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 2), (register, 0x14, 2)` | Signed integer less-than (<) |
| 119 | `0x624823` | **CBRANCH** | `` | `(ram, 0x6248b4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x624829` | **COPY** | `(register, 0x14, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x62482c` | **BRANCH** | `` | `(ram, 0x6248b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x624835` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(stack, 0x20, 4), (const, 0x534, 4)` | Integer addition |
| 123 | `0x624835` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x624835` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x62483c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 126 | `0x62483c` | **CBRANCH** | `` | `(ram, 0x62484e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x62483e` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0xc, 1), (const, 0x8, 1)` | Bitwise AND |
| 128 | `0x62483e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x624841` | **CBRANCH** | `` | `(ram, 0x624847, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x624843` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 131 | `0x624843` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 132 | `0x624843` | **INDIRECT** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x624843` | **INDIRECT** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x624843` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x624847` | **COPY** | `(register, 0x14, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 136 | `0x624847` | **MULTIEQUAL** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4), (ram, 0x8d2e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x624847` | **MULTIEQUAL** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4), (ram, 0x8d2e8c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x62484c` | **BRANCH** | `` | `(ram, 0x6248b4, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x624851` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61d6f0, 8), (stack, 0x20, 4)` | Direct function call |
| 140 | `0x624851` | **INDIRECT** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x624851` | **INDIRECT** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x624856` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x624858` | **CBRANCH** | `` | `(ram, 0x6248ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x62485a` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 145 | `0x62485a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x62485a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x62485d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 148 | `0x62485f` | **CBRANCH** | `` | `(ram, 0x624878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x624861` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x18, 4), (const, 0x26, 4)` | Integer addition |
| 150 | `0x624861` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x624861` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x624864` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x18, 4), (const, 0x27, 4)` | Integer addition |
| 153 | `0x624864` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x624864` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| 155 | `0x624864` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x624867` | **CBRANCH** | `` | `(ram, 0x624878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x62486c` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x624875` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 159 | `0x624875` | **COPY** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4)` | Direct copy/assignment of a value |
| 160 | `0x624875` | **COPY** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x624878` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0xc, 1), (const, 0x4, 1)` | Bitwise AND |
| 162 | `0x624878` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x62487b` | **CBRANCH** | `` | `(ram, 0x62489b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x62487d` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 165 | `0x62487d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x62487d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x624880` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x624882` | **CBRANCH** | `` | `(ram, 0x62489f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x624884` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 170 | `0x624884` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x624884` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x624887` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 173 | `0x62488a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 174 | `0x62488d` | **CBRANCH** | `` | `(ram, 0x62489f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x62488f` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 176 | `0x62488f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 177 | `0x62488f` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 178 | `0x62488f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x62488f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x624899` | **CBRANCH** | `` | `(ram, 0x62489f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x62489b` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 182 | `0x62489b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 183 | `0x62489b` | **INDIRECT** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x62489b` | **INDIRECT** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x62489b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x62489f` | **MULTIEQUAL** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4), (ram, 0x8d2e48, 4), (ram, 0x8d2e48, 4...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x62489f` | **MULTIEQUAL** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4), (ram, 0x8d2e8c, 4), (ram, 0x8d2e8c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x6248a2` | **COPY** | `(register, 0x0, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x6248ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 190 | `0x6248ab` | **COPY** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4)` | Direct copy/assignment of a value |
| 191 | `0x6248ab` | **COPY** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x6248ae` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(register, 0x18, 4), (const, 0x15, 4)` | Integer addition |
| 193 | `0x6248ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 194 | `0x6248ae` | **INDIRECT** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6248ae` | **INDIRECT** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6248ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x6248b2` | **COPY** | `(register, 0x14, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 198 | `0x6248b2` | **MULTIEQUAL** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4), (ram, 0x8d2e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x6248b2` | **MULTIEQUAL** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4), (ram, 0x8d2e8c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x6248b4` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x14, 2), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x6248b4` | **MULTIEQUAL** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4), (ram, 0x8d2e48, 4), (ram, 0x8d2e48, 4...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x6248b4` | **MULTIEQUAL** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4), (ram, 0x8d2e8c, 4), (ram, 0x8d2e8c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 203 | `0x6248b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x13, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x6248ba` | **CBRANCH** | `` | `(ram, 0x624a31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x6248c4` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(stack, 0x20, 4), (const, 0x47c, 4)` | Integer addition |
| 206 | `0x6248c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x6248c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x6248ca` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Integer addition |
| | | | | | |
| 209 | `0x6248d0` | **COPY** | `(stack, 0x14, 4)` | `(const, 0xc47a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x6248d8` | **COPY** | `(stack, 0x18, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x6248e0` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x6248e2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 213 | `0x6248e2` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 214 | `0x6248e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 215 | `0x6248e2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x6248e2` | **MULTIEQUAL** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4), (ram, 0x8d2e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6248e2` | **MULTIEQUAL** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4), (ram, 0x8d2e8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x6248e2` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x6248e2` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x6248e2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x6248e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0x6248e7` | **CBRANCH** | `` | `(ram, 0x6249fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x6248ed` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 224 | `0x6248ed` | **INDIRECT** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6248ed` | **INDIRECT** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x6248f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 227 | `0x6248f4` | **CBRANCH** | `` | `(ram, 0x6249fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x6248fe` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(stack, 0x20, 4), (const, 0x14, 4)` | Integer addition |
| 229 | `0x6248fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x6248fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x624901` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x624903` | **CBRANCH** | `` | `(ram, 0x62490a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x624905` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 234 | `0x624905` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x624908` | **BRANCH** | `` | `(ram, 0x62490d, 1)` | Unconditional jump to target address |
| | | | | | |
| 236 | `0x62490a` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(stack, 0x20, 4), (const, 0x4, 4)` | Integer addition |
| 237 | `0x62490a` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x62490d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 239 | `0x62490d` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 240 | `0x62490d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 241 | `0x62490d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x62490d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x624910` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 244 | `0x624910` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x624910` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x624913` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 247 | `0x624915` | **CBRANCH** | `` | `(ram, 0x62491c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x624917` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 249 | `0x624917` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x62491a` | **BRANCH** | `` | `(ram, 0x62491f, 1)` | Unconditional jump to target address |
| | | | | | |
| 251 | `0x62491c` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 252 | `0x62491c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x62491f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 254 | `0x62491f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x624921` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 256 | `0x624921` | **FLOAT_SUB** | `(unique, 0x100000cc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 257 | `0x624923` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x624923` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x624926` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x624926` | **FLOAT_SUB** | `(unique, 0x100000fc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 261 | `0x624926` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x624929` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x624929` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x62492c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x62492c` | **FLOAT_SUB** | `(unique, 0x100000ec, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 266 | `0x62492c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x624931` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000ec, 4), (unique, 0x100000ec, 4)` | Floating-point multiplication |
| | | | | | |
| 268 | `0x624935` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0x100000fc, 4), (unique, 0x100000fc, 4)` | Floating-point multiplication |
| | | | | | |
| 269 | `0x624937` | **FLOAT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000e8, 4)` | Floating-point addition |
| | | | | | |
| 270 | `0x62493b` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000cc, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x62493d` | **FLOAT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000d0, 4), (unique, 0x100000e4, 4)` | Floating-point addition |
| | | | | | |
| 272 | `0x624945` | **FLOAT_MULT** | `(unique, 0x100000d8, 4)` | `(ram, 0x8d2e8c, 4), (ram, 0x8d2e8c, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x624958` | **CBRANCH** | `` | `(ram, 0x6249fb, 1), (unique, 0x10000114, 1)` | Conditional branch based on boolean condition |
| 274 | `0x624958` | **FLOAT_LESS** | `(unique, 0x10000114, 1)` | `(unique, 0x100000d4, 4), (unique, 0x100000d8, 4)` | Floating-point less-than |
| | | | | | |
| 275 | `0x62495e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 276 | `0x624960` | **CBRANCH** | `` | `(ram, 0x624967, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x624962` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 278 | `0x624965` | **BRANCH** | `` | `(ram, 0x62496e, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x62496b` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0x20, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 280 | `0x62496e` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 281 | `0x62496e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x62496e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x62496e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x624971` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 285 | `0x624973` | **CBRANCH** | `` | `(ram, 0x62497a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x624975` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 287 | `0x624978` | **BRANCH** | `` | `(ram, 0x62497d, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x62497a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 289 | `0x62497d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 290 | `0x62497d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x62497f` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 292 | `0x62497f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x62497f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 294 | `0x62497f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x624982` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 296 | `0x624982` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x624982` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 298 | `0x624982` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 299 | `0x624982` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x624985` | **CBRANCH** | `` | `(ram, 0x62498c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x624987` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 302 | `0x624987` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x62498a` | **BRANCH** | `` | `(ram, 0x624993, 1)` | Unconditional jump to target address |
| | | | | | |
| 304 | `0x624990` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(stack, 0x20, 4), (const, 0x4, 4)` | Integer addition |
| 305 | `0x624990` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x624993` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 307 | `0x624993` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x624993` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x624993` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x624996` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 311 | `0x624998` | **CBRANCH** | `` | `(ram, 0x62499f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x62499a` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 313 | `0x62499a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x62499d` | **BRANCH** | `` | `(ram, 0x6249a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 315 | `0x62499f` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 316 | `0x62499f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x6249a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 318 | `0x6249a2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 319 | `0x6249a2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x6249a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 321 | `0x6249a8` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 322 | `0x6249a8` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 323 | `0x6249aa` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 324 | `0x6249ae` | **CALLOTHER** | `(unique, 0x100001e9, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 325 | `0x6249ae` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100001e9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x6249b0` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(stack, 0x20, 4), (const, 0x558, 4)` | Integer addition |
| 327 | `0x6249b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 328 | `0x6249b0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 329 | `0x6249b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x6249b6` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 331 | `0x6249b8` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 332 | `0x6249c0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 333 | `0x6249c3` | **CBRANCH** | `` | `(ram, 0x6249cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x6249c5` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 335 | `0x6249c5` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 336 | `0x6249cb` | **BRANCH** | `` | `(ram, 0x6249e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 337 | `0x6249cd` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 338 | `0x6249cd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 339 | `0x6249d8` | **CBRANCH** | `` | `(ram, 0x6249e0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 340 | `0x6249da` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 341 | `0x6249da` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 342 | `0x6249e0` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| 343 | `0x6249e0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 344 | `0x6249e2` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(stack, 0x18, 4)` | P-code operation |
| 345 | `0x6249e2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 346 | `0x6249eb` | **CBRANCH** | `` | `(ram, 0x6249f7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x6249ed` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 348 | `0x6249f1` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 349 | `0x6249f5` | **BRANCH** | `` | `(ram, 0x6249fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 350 | `0x6249fb` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 351 | `0x6249fb` | **MULTIEQUAL** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4), (ram, 0x8d2e48, 4), (ram, 0x8d2e48, 4...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x6249fb` | **MULTIEQUAL** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4), (ram, 0x8d2e8c, 4), (ram, 0x8d2e8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x6249fb` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x6249fb` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 355 | `0x6249ff` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 356 | `0x6249ff` | **CBRANCH** | `` | `(ram, 0x6248e2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x624a11` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xc1200000, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 358 | `0x624a14` | **COPY** | `(register, 0x0, 2)` | `(register, 0x14, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x624a17` | **CBRANCH** | `` | `(ram, 0x624a34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x624a24` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(stack, 0x20, 4), (const, 0x55c, 4)` | Integer addition |
| 361 | `0x624a24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 362 | `0x624a24` | **INDIRECT** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x624a24` | **INDIRECT** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x624a24` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x624a2e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 366 | `0x624a2e` | **COPY** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4)` | Direct copy/assignment of a value |
| 367 | `0x624a2e` | **COPY** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x624a34` | **MULTIEQUAL** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4), (ram, 0x8d2e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x624a34` | **MULTIEQUAL** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4), (ram, 0x8d2e8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x624a34` | **COPY** | `(register, 0x0, 2)` | `(register, 0x14, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x624a3b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 372 | `0x624a3b` | **COPY** | `(ram, 0x8d2e48, 4)` | `(ram, 0x8d2e48, 4)` | Direct copy/assignment of a value |
| 373 | `0x624a3b` | **COPY** | `(ram, 0x8d2e8c, 4)` | `(ram, 0x8d2e8c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ABS** | Floating-point absolute value |