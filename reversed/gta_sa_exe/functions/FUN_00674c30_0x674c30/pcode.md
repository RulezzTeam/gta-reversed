# P-code Listing: `FUN_00674c30`

> **Function:** `FUN_00674c30` | **Entry:** `0x674c30` | **Total ops:** 145

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00669f60` | `0x669f60` | — | [method.md](../FUN_00669f60_0x669f60/method.md) | No |
| `FUN_00645700` | `0x645700` | — | [method.md](../FUN_00645700_0x645700/method.md) | No |
| `FUN_00674560` | `0x674560` | — | [method.md](../FUN_00674560_0x674560/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_00671cb0` | `0x671cb0` | — | [method.md](../FUN_00671cb0_0x671cb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x674c37` | **LOAD** | `(unique, 0x10000151, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x674c37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x674c37` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x674c3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x674c3c` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x674c3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x674c3c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x674c3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x674c3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x674c44` | **CBRANCH** | `` | `(ram, 0x674d74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x674c4a` | **LOAD** | `(unique, 0x10000159, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x674c4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x674c4a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x674c4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x674c4f` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 15 | `0x674c4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x674c4f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x674c4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x674c52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x674c57` | **CBRANCH** | `` | `(ram, 0x674d74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x674c5d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000165, 4)` | Load value from memory address |
| 21 | `0x674c5d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 22 | `0x674c5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x674c5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x674c5d` | **CAST** | `(unique, 0x10000165, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x674c61` | **LOAD** | `(unique, 0x10000169, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x674c61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x674c61` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x674c64` | **CBRANCH** | `` | `(ram, 0x674c9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x674c66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x674c6b` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 31 | `0x674c6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x674c6b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x674c6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x674c6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x674c73` | **CBRANCH** | `` | `(ram, 0x674c9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x674c75` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001ad, 4)` | Load value from memory address |
| 37 | `0x674c75` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x674c75` | **CAST** | `(unique, 0x100001ad, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x674c7d` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 40 | `0x674c80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b1, 4), (const, 0xfff...` | Store value to memory address |
| 41 | `0x674c80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x674c80` | **CAST** | `(unique, 0x100001b1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x674c84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b5, 4), (const, 0xfff...` | Store value to memory address |
| 44 | `0x674c84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x674c84` | **CAST** | `(unique, 0x100001b5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x674c8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b9, 4), (register, 0x...` | Store value to memory address |
| 47 | `0x674c8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x674c8c` | **CAST** | `(unique, 0x100001b9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x674c8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x674c94` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 51 | `0x674c94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x674c94` | **CALLIND** | `(unique, 0x100001c1, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 53 | `0x674c94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| 54 | `0x674c94` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x674c9c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 56 | `0x674c9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000171, 4)` | Load value from memory address |
| 57 | `0x674c9f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 58 | `0x674c9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x674c9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x674c9f` | **CAST** | `(unique, 0x10000171, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x674ca4` | **CBRANCH** | `` | `(ram, 0x674ced, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x674ca6` | **LOAD** | `(unique, 0x10000175, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x674ca6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 64 | `0x674ca6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x674ca9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x674cab` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 67 | `0x674cab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x674cab` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 69 | `0x674cab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x674cae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x674cb3` | **CBRANCH** | `` | `(ram, 0x674ced, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x674cb5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000181, 4)` | Load value from memory address |
| 73 | `0x674cb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x674cb5` | **CAST** | `(unique, 0x10000181, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x674cbc` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfb, 1)` | Bitwise AND |
| | | | | | |
| 76 | `0x674cbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000185, 4), (register, 0x...` | Store value to memory address |
| 77 | `0x674cbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 78 | `0x674cbe` | **CAST** | `(unique, 0x10000185, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x674cc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x674cc5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x674ccd` | **CALL** | `` | `(ram, 0x669f60, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| | | | | | |
| 82 | `0x674cde` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x674ce3` | **CALL** | `` | `(ram, 0x645700, 8), (unique, 0x7600, 4), (const, 0x3f0000...` | Direct function call |
| | | | | | |
| 84 | `0x674ce8` | **LOAD** | `(unique, 0x10000189, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x674ce8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x674ce8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x674ceb` | **BRANCH** | `` | `(ram, 0x674d01, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x674cf4` | **CALL** | `` | `(ram, 0x674560, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 89 | `0x674cf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x674cfe` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 91 | `0x674cfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x674cfe` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 93 | `0x674cfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x674d01` | **LOAD** | `(unique, 0x1000018d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x674d01` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x674d01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x674d01` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x674d04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x674d06` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 100 | `0x674d06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x674d06` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 102 | `0x674d06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x674d09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x674d0e` | **CBRANCH** | `` | `(ram, 0x674d35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x674d10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x674d10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x674d13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x674d13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x674d16` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 110 | `0x674d16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 111 | `0x674d16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x674d19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x674d19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x674d1d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 115 | `0x674d1d` | **CBRANCH** | `` | `(ram, 0x674d35, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x674d30` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x2d, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 117 | `0x674d35` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 118 | `0x674d35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x674d35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x674d3b` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x17200, 4), (const, 0x274, 4)` | Integer addition |
| 121 | `0x674d3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x674d3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x674d47` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1e, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 124 | `0x674d47` | **CBRANCH** | `` | `(ram, 0x674d69, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x674d49` | **LOAD** | `(unique, 0x100001a1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x674d49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x674d49` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x674d4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x674d53` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 130 | `0x674d53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x674d53` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 132 | `0x674d53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x674d56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x674d58` | **CBRANCH** | `` | `(ram, 0x674d69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x674d62` | **CALL** | `(unique, 0x100001a9, 4)` | `(ram, 0x671cb0, 8), (stack, 0x4, 4), (const, 0x1a5, 4)` | Direct function call |
| 136 | `0x674d62` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x674d69` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x674d6b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x674d71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 140 | `0x674d74` | **LOAD** | `(unique, 0x10000161, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x674d74` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 142 | `0x674d74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x674d74` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x674d7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |