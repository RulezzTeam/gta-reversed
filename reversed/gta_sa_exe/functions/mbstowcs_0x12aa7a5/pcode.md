# P-code Listing: `_mbstowcs`

> **Function:** `_mbstowcs` | **Entry:** `0x12aa7a5` | **Total ops:** 205

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15576ae, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `?` | `(unique, 0x100000c8, 4)` | — | — | Yes |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| wchar_t * | wchar_t | — |
| undefined * | undefined | — |
| int | int | — |
| uint | uint | — |
| char * | char | — |
| typedef size_t uint | typedef size_t uint | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12aa7a5` | **COPY** | `(unique, 0x100000c8, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 1 | `0x12aa7a5` | **COPY** | `(unique, 0x100000cc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x12aa7af` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x12aa7b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x12aa7b4` | **CBRANCH** | `` | `(ram, 0x12aa876, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x12aa7bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x12aa7bf` | **CBRANCH** | `` | `(ram, 0x12aa8a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x12aa7c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422868, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x12aa7cb` | **CBRANCH** | `` | `(ram, 0x12aa7f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x12aa7cf` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x12aa7cf` | **CBRANCH** | `` | `(ram, 0x12aa8a7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x12aa7d5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x12aa7d5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x12aa7d5` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x12aa7d5` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x12aa7d5` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x12aa7d5` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x12aa7d5` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x12aa7d5` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x12aa7d8` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x12aa7da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x12aa7de` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (register, 0x18, 2)` | Store value to memory address |
| 22 | `0x12aa7de` | **INT_ZEXT** | `(register, 0x18, 2)` | `(unique, 0x100000d4, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x12aa7de` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x12aa7de` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x12aa7de` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x12aa7de` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x12aa7de` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x12aa7de` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x12aa7de` | **CAST** | `(unique, 0x100000d4, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x12aa7e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 31 | `0x12aa7e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x12aa7e4` | **CBRANCH** | `` | `(ram, 0x12aa8a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x12aa7ea` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x12aa7ec` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x12aa7ed` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 36 | `0x12aa7ef` | **CBRANCH** | `` | `(ram, 0x12aa7d5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x12aa80c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576ae, 4), (ram, 0x1422878, 4), (const, 0x9, 4)...` | Indirect (virtual/computed) function call |
| 38 | `0x12aa80c` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x12aa80c` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x12aa80c` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x12aa80c` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x12aa80c` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x12aa80c` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x12aa80e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x12aa810` | **CBRANCH** | `` | `(ram, 0x12aa8a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x12aa816` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x12aa816` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x12aa816` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x12aa816` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x12aa816` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x12aa816` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x12aa816` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x12aa81c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x7a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x12aa81f` | **CBRANCH** | `` | `(ram, 0x12aa830, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x12aa821` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4), (ram, 0x1422868...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x12aa821` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4), (ram, 0x1422878...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x12aa821` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4), (ram, 0x14cb0e8...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x12aa821` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x12aa821` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4), (ram, 0x15576ae...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x12aa833` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x100000d5, 4)` | Direct copy/assignment of a value |
| 61 | `0x12aa833` | **CAST** | `(unique, 0x100000d5, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x12aa836` | **COPY** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000d9, 4)` | Direct copy/assignment of a value |
| 63 | `0x12aa836` | **CAST** | `(unique, 0x100000d9, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x12aa838` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 65 | `0x12aa838` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000d0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x12aa838` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x12aa83a` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000dd, 4), (const, 0xffffffff, 4)` | Integer addition |
| 68 | `0x12aa83a` | **CAST** | `(unique, 0x100000dd, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 69 | `0x12aa83a` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x12aa83d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x12aa83f` | **CBRANCH** | `` | `(ram, 0x12aa85e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x12aa847` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 73 | `0x12aa84a` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 74 | `0x12aa84a` | **PTRADD** | `(unique, 0x7400, 4)` | `(ram, 0x14cb0e8, 4), (unique, 0x100000c3, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 75 | `0x12aa84a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 76 | `0x12aa84a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 77 | `0x12aa84a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 78 | `0x12aa84a` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 79 | `0x12aa84f` | **CBRANCH** | `` | `(ram, 0x12aa857, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x12aa851` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x12aa852` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 82 | `0x12aa852` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x12aa855` | **CBRANCH** | `` | `(ram, 0x12aa821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x12aa857` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x12aa857` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x12aa858` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x12aa85c` | **CBRANCH** | `` | `(ram, 0x12aa838, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x12aa85e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x12aa861` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000e9, 4)` | Integer subtraction |
| 90 | `0x12aa861` | **CAST** | `(unique, 0x100000e5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 91 | `0x12aa861` | **CAST** | `(unique, 0x100000e9, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x12aa86e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x100000c8, 4), (ram, 0x1422878, 4), (const, 0x1...` | Indirect (virtual/computed) function call |
| 93 | `0x12aa86e` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x12aa86e` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x12aa86e` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x12aa86e` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x12aa86e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x12aa86e` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x12aa870` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x12aa872` | **CBRANCH** | `` | `(ram, 0x12aa8a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x12aa876` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422868, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x12aa87c` | **CBRANCH** | `` | `(ram, 0x12aa889, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x12aa881` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (stack, 0x8, 4)` | Direct function call |
| 104 | `0x12aa881` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x12aa881` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x12aa881` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x12aa881` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x12aa881` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x12aa881` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x12aa898` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15576ae, 4), (ram, 0x1422878, 4), (const, 0x9, 4)...` | Indirect (virtual/computed) function call |
| 111 | `0x12aa898` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x12aa898` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x12aa898` | **INDIRECT** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x12aa898` | **INDIRECT** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x12aa898` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x12aa898` | **INDIRECT** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x12aa89e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x12aa8a0` | **CBRANCH** | `` | `(ram, 0x12aa821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x12aa8a6` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 120 | `0x12aa8a6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x12aa8a6` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x12aa8a6` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x12aa8a6` | **MULTIEQUAL** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4), (ram, 0x1422878, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x12aa8a6` | **MULTIEQUAL** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4), (ram, 0x14cb0e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x12aa8a6` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x12aa8a6` | **MULTIEQUAL** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4), (ram, 0x15576ae, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x12aa8a7` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 128 | `0x12aa8a7` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| 129 | `0x12aa8a7` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 130 | `0x12aa8a7` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 131 | `0x12aa8a7` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 132 | `0x12aa8a7` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 133 | `0x12aa8a7` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 134 | `0x12aa8a7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x12aa8a7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x12aa8a7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x12aa8a7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x12aa8a7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 139 | `0x12aa8a7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x12aa8a7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 141 | `0x12aa8a7` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x12aa8ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 143 | `0x12aa8ab` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 144 | `0x12aa8ab` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 145 | `0x12aa8ab` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 146 | `0x12aa8ab` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 147 | `0x12aa8ab` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 148 | `0x12aa8ab` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 149 | `0x12aa8ab` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 150 | `0x12aa8ab` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 151 | `0x12aa8ab` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 152 | `0x12aa8ab` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 153 | `0x12aa8ab` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 154 | `0x12aa8ab` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 155 | `0x12aa8ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 156 | `0x12aa8ab` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 157 | `0x12aa8ab` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 158 | `0x12aa8ab` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 159 | `0x12aa8ab` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 160 | `0x12aa8ab` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 161 | `0x12aa8ab` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 162 | `0x12aa8ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 163 | `0x12aa8ab` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 164 | `0x12aa8ab` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 165 | `0x12aa8ab` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 166 | `0x12aa8ab` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 167 | `0x12aa8ab` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 168 | `0x12aa8ab` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 169 | `0x12aa8ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 170 | `0x12aa8ab` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 171 | `0x12aa8ab` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 172 | `0x12aa8ab` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 173 | `0x12aa8ab` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 174 | `0x12aa8ab` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 175 | `0x12aa8ab` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 176 | `0x12aa8ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 177 | `0x12aa8ab` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 178 | `0x12aa8ab` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 179 | `0x12aa8ab` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 180 | `0x12aa8ab` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 181 | `0x12aa8ab` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 182 | `0x12aa8ab` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 183 | `0x12aa8ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 184 | `0x12aa8ab` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 185 | `0x12aa8ab` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 186 | `0x12aa8ab` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 187 | `0x12aa8ab` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 188 | `0x12aa8ab` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 189 | `0x12aa8ab` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 190 | `0x12aa8ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 191 | `0x12aa8ab` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 192 | `0x12aa8ab` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 193 | `0x12aa8ab` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 194 | `0x12aa8ab` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 195 | `0x12aa8ab` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 196 | `0x12aa8ab` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 197 | `0x12aa8ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 198 | `0x12aa8ab` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| 199 | `0x12aa8ab` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |
| 200 | `0x12aa8ab` | **COPY** | `(ram, 0x1422878, 4)` | `(ram, 0x1422878, 4)` | Direct copy/assignment of a value |
| 201 | `0x12aa8ab` | **COPY** | `(ram, 0x14cb0e8, 4)` | `(ram, 0x14cb0e8, 4)` | Direct copy/assignment of a value |
| 202 | `0x12aa8ab` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 203 | `0x12aa8ab` | **COPY** | `(ram, 0x15576ae, 4)` | `(ram, 0x15576ae, 4)` | Direct copy/assignment of a value |
| 204 | `0x12aa8ab` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |