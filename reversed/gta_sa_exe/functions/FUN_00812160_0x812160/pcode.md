# P-code Listing: `FUN_00812160`

> **Function:** `FUN_00812160` | **Entry:** `0x812160` | **Total ops:** 266

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f3820` | `0x7f3820` | — | [method.md](../FUN_007f3820_0x7f3820/method.md) | No |
| `FUN_007f3a90` | `0x7f3a90` | — | [method.md](../FUN_007f3a90_0x7f3a90/method.md) | No |
| `FUN_007f39f0` | `0x7f39f0` | — | [method.md](../FUN_007f39f0_0x7f39f0/method.md) | No |
| `FUN_00816290` | `0x816290` | — | [method.md](../FUN_00816290_0x816290/method.md) | No |
| `FUN_007f3980` | `0x7f3980` | — | [method.md](../FUN_007f3980_0x7f3980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| char | char | — |
| byte | byte | — |
| int *[2] | int *[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x81216e` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(ram, 0xc9ab74, 4), (unique, 0x10000131, 4)` | Integer addition |
| 1 | `0x81216e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 2 | `0x81216e` | **CAST** | `(unique, 0x10000131, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x81216e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x812171` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x812175` | **INT_AND** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000139, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 6 | `0x812175` | **CAST** | `(unique, 0x10000139, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 7 | `0x812175` | **CAST** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x81217e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x81217e` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x812184` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000141, 4), (const, 0xff, 4)` | Bitwise AND |
| 11 | `0x812184` | **CAST** | `(unique, 0x10000141, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x81218c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x81218c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer multiplication |
| 14 | `0x81218c` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 15 | `0x81218c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 16 | `0x81218c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 17 | `0x81218c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x812190` | **CBRANCH** | `` | `(ram, 0x812248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x812196` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 20 | `0x812198` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 21 | `0x81219b` | **SUBPIECE** | `(stack, 0xffffffffffffffd9, 3)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x81219b` | **PIECE** | `(unique, 0x1000014d, 4)` | `(stack, 0xffffffffffffffd9, 3), (register, 0xc, 1)` | Concatenate two values into a larger one |
| 23 | `0x81219b` | **CAST** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x81219f` | **CBRANCH** | `` | `(ram, 0x81217e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x8121a3` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x8121a5` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 27 | `0x8121a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x8121a5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x8121a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x8121a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x8121a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x8121aa` | **CBRANCH** | `` | `(ram, 0x8121b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x8121ad` | **CALL** | `` | `(ram, 0x7f3820, 8), (unique, 0x17200, 4)` | Direct function call |
| 34 | `0x8121ad` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x8121ad` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x8121b5` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 37 | `0x8121b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x8121b5` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x8121b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x8121b8` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 41 | `0x8121b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x8121b8` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x8121b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x8121b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x8121bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x8121bd` | **CBRANCH** | `` | `(ram, 0x8121ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x8121c0` | **CALL** | `` | `(ram, 0x7f3820, 8), (unique, 0x17200, 4)` | Direct function call |
| 48 | `0x8121c0` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x8121c0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x8121c8` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 51 | `0x8121c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x8121c8` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x8121c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x8121cb` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 55 | `0x8121cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x8121cb` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x8121cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x8121ce` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x8121d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x8121d4` | **CBRANCH** | `` | `(ram, 0x8122f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x8121da` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 62 | `0x8121da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 63 | `0x8121da` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x8121da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x8121dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x8121dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x8121e0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 68 | `0x8121e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 69 | `0x8121e5` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x8121e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x8121e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x8121ed` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 73 | `0x8121ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x8121ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x8121f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x8121f2` | **LOAD** | `(unique, 0x10000171, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 77 | `0x8121f2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x8121fd` | **CBRANCH** | `` | `(ram, 0x81230a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x812203` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x812205` | **CBRANCH** | `` | `(ram, 0x812219, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x812207` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x81220b` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 83 | `0x81220b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x81220b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 85 | `0x81220b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x812213` | **CBRANCH** | `` | `(ram, 0x81230a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x812219` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x812220` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x812224` | **COPY** | `(stack, 0xffffffffffffffe0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 90 | `0x812224` | **COPY** | `(unique, 0x10000129, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x812229` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x812229` | **CBRANCH** | `` | `(ram, 0x81222b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 93 | `0x812229` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 94 | `0x812229` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 95 | `0x812229` | **BRANCH** | `` | `(ram, 0x812229, 1)` | Unconditional jump to target address |
| 96 | `0x812229` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x812229` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000129, 4), (unique, 0x1000012d, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x812229` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x812229` | **COPY** | `(unique, 0x1000012d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x81222b` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000179, 4), (const, 0x2, 4)` | Integer addition |
| 101 | `0x81222b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000181, 4), (const, 0x0, 2)` | Store value to memory address |
| 102 | `0x81222b` | **CAST** | `(unique, 0x10000179, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 103 | `0x81222b` | **CAST** | `(unique, 0x15e00, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| 104 | `0x81222b` | **CAST** | `(unique, 0x10000181, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x81222d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x15e00, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 106 | `0x81222e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x812230` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x812233` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x812235` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x812239` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x81223d` | **CBRANCH** | `` | `(ram, 0x81225b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x81223f` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x812242` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x812246` | **BRANCH** | `` | `(ram, 0x81225f, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x812248` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000149, 4), (const, 0xff, 4)` | Bitwise AND |
| 116 | `0x812248` | **CAST** | `(unique, 0x10000149, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x812253` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| 118 | `0x812253` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 119 | `0x812256` | **BRANCH** | `` | `(ram, 0x8121a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x81225b` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x81225f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7600, 4), (register, 0x8, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x81225f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x81225f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x81225f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x81225f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x812263` | **LOAD** | `(unique, 0x1000011d, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd8, 4)` | Load value from memory address |
| 127 | `0x812263` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x812263` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000011d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 129 | `0x812266` | **CBRANCH** | `` | `(ram, 0x812271, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x81226c` | **LOAD** | `(unique, 0x10000121, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4)` | Load value from memory address |
| 131 | `0x81226c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 132 | `0x81226c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000121, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 133 | `0x81226f` | **CBRANCH** | `` | `(ram, 0x812291, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x812271` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x812273` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 136 | `0x812273` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x812273` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x812273` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x812273` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x812273` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x812273` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x812273` | **PTRSUB** | `(unique, 0x100000f9, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x812273` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000f9, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x812277` | **LOAD** | `(unique, 0x10000125, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 145 | `0x812277` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000125, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 146 | `0x812279` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x81227b` | **CBRANCH** | `` | `(ram, 0x812286, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x81227d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 149 | `0x81227d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x81227f` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x812280` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x10000185, 4), (const, 0x1, 4)` | Integer addition |
| 152 | `0x812280` | **CAST** | `(unique, 0x10000185, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 153 | `0x812280` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x812281` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 155 | `0x812282` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 156 | `0x812282` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x812282` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x812282` | **PTRSUB** | `(unique, 0x10000109, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x812282` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000109, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x812286` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 161 | `0x812286` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x812286` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x812286` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x812286` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x812286` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x81228a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 167 | `0x81228a` | **CBRANCH** | `` | `(ram, 0x812273, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x81228f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 169 | `0x81228f` | **CBRANCH** | `` | `(ram, 0x81225f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x812291` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x0, 1)` | Store value to memory address |
| 171 | `0x812291` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x812291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x812291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x812291` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x812291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x812294` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3a90, 8)` | Direct function call |
| 177 | `0x812294` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x812294` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x812294` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x812294` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x81229b` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 182 | `0x81229b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 183 | `0x81229b` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x81229b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x8122a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x8122a4` | **CBRANCH** | `` | `(ram, 0x8122b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x8122a6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x8122ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f39f0, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 189 | `0x8122ac` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x8122ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x8122ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x8122ac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x8122b4` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 194 | `0x8122b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 195 | `0x8122b4` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x8122b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x8122b7` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 198 | `0x8122b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x8122b7` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x8122b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x8122b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x8122b7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x8122b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x8122ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 205 | `0x8122bc` | **CBRANCH** | `` | `(ram, 0x8122ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x8122c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x816290, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| 207 | `0x8122c4` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x8122c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x8122c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x8122c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x8122cc` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 212 | `0x8122cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 213 | `0x8122cc` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x8122cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x8122cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0x8122d1` | **CBRANCH** | `` | `(ram, 0x8122db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x8122da` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 218 | `0x8122da` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 219 | `0x8122da` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x8122db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 221 | `0x8122dd` | **CBRANCH** | `` | `(ram, 0x8122f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x8122e1` | **CALL** | `` | `(ram, 0x7f3980, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 223 | `0x8122e1` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x8122e1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x8122e1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x8122e1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x8122e6` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 228 | `0x8122e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x8122e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x8122ec` | **BRANCH** | `` | `(ram, 0x8122fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x8122ee` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 232 | `0x8122ee` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x8122ee` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 234 | `0x8122ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 235 | `0x8122ee` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x8122ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x8122f1` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 238 | `0x8122f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x8122f1` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x8122f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x8122f4` | **BRANCH** | `` | `(ram, 0x8122fc, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x8122fa` | **LOAD** | `(unique, 0x10000165, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 243 | `0x8122fa` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x8122fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 245 | `0x8122fc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x8122fc` | **MULTIEQUAL** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4), (ram, 0xc9ab74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 247 | `0x8122fe` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 248 | `0x8122fe` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x8122fe` | **INT2FLOAT** | `(unique, 0x100000c0, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 250 | `0x8122fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x812301` | **FLOAT_DIV** | `(unique, 0x100000bc, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000c0, 4)` | Floating-point division |
| | | | | | |
| 252 | `0x812307` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 253 | `0x812307` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 254 | `0x812307` | **INDIRECT** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x812307` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x81230a` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 257 | `0x81230a` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 258 | `0x81230a` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 259 | `0x81230a` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x812315` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 261 | `0x812315` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 262 | `0x812315` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 263 | `0x812315` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 264 | `0x812315` | **COPY** | `(ram, 0xc9ab74, 4)` | `(ram, 0xc9ab74, 4)` | Direct copy/assignment of a value |
| 265 | `0x812315` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |