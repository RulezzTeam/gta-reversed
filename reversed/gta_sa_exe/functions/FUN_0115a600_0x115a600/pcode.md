# P-code Listing: `FUN_0115a600`

> **Function:** `FUN_0115a600` | **Entry:** `0x115a600` | **Total ops:** 264

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1422f10, 4)` | — | — | Yes |
| `?` | `(unique, 0x10000081, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| byte | byte | — |
| uint | uint | — |
| undefined * | undefined | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115a604` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115a609` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x1422ec0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x115a609` | **COPY** | `(unique, 0x10000085, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x115a60e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x115a60e` | **CBRANCH** | `` | `(ram, 0x115a610, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x115a60e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x115a60e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x115a60e` | **BRANCH** | `` | `(ram, 0x115a60e, 1)` | Unconditional jump to target address |
| 8 | `0x115a60e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x115a60e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000085, 4), (unique, 0x10000089, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x115a60e` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x115a60e` | **MULTIEQUAL** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (ram, 0x1422ec1, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x115a60e` | **INDIRECT** | `(ram, 0x1422ed6, 1)` | `(ram, 0x1422ed6, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x115a60e` | **MULTIEQUAL** | `(ram, 0x1422ed6, 1)` | `(ram, 0x1422ed6, 1), (ram, 0x1422ed6, 1)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x115a60e` | **INDIRECT** | `(ram, 0x1422ed7, 1)` | `(ram, 0x1422ed7, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x115a60e` | **MULTIEQUAL** | `(ram, 0x1422ed7, 1)` | `(ram, 0x1422ed7, 1), (ram, 0x1422ed7, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x115a60e` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x115a60e` | **MULTIEQUAL** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (ram, 0x1422f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x115a60e` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x115a60e` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x115a60e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x115a60e` | **COPY** | `(unique, 0x10000089, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x115a614` | **COPY** | `(ram, 0x1422ec0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x115a61b` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 24 | `0x115a61b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x115a61b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x115a628` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x115a631` | **INT_MULT** | `(unique, 0x6d00, 1)` | `(register, 0x206, 1), (const, 0x8, 1)` | Integer multiplication |
| 28 | `0x115a631` | **INT_ADD** | `(unique, 0x6f00, 1)` | `(unique, 0x6d00, 1), (const, 0x9, 1)` | Integer addition |
| | | | | | |
| 29 | `0x115a63e` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x115a63e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x115a63e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x115a645` | **COPY** | `(ram, 0x1422ed0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x115a64f` | **COPY** | `(ram, 0x1422ed5, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x115a655` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 35 | `0x115a65d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x115a65f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x115a661` | **COPY** | `(ram, 0x1422ecc, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x115a667` | **COPY** | `(ram, 0x1422ed4, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x115a66e` | **CBRANCH** | `` | `(ram, 0x115a692, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x115a680` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| 41 | `0x115a680` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 42 | `0x115a680` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x115a680` | **MULTIEQUAL** | `(ram, 0x1422ec0, 1)` | `(ram, 0x1422ec0, 1), (ram, 0x1422ec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x115a680` | **MULTIEQUAL** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (ram, 0x1422ec1, 1)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x115a680` | **MULTIEQUAL** | `(ram, 0x1422ec2, 1)` | `(ram, 0x1422ec2, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x115a680` | **MULTIEQUAL** | `(ram, 0x1422ec3, 1)` | `(ram, 0x1422ec3, 1), (unique, 0x6f00, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x115a680` | **MULTIEQUAL** | `(ram, 0x1422ec8, 1)` | `(ram, 0x1422ec8, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x115a680` | **MULTIEQUAL** | `(ram, 0x1422ecc, 4)` | `(ram, 0x1422ecc, 4), (ram, 0x1422ecc, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x115a680` | **MULTIEQUAL** | `(ram, 0x1422ed0, 4)` | `(ram, 0x1422ed0, 4), (ram, 0x1422ed0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x115a680` | **MULTIEQUAL** | `(ram, 0x1422ed4, 1)` | `(ram, 0x1422ed4, 1), (ram, 0x1422ed4, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x115a680` | **MULTIEQUAL** | `(ram, 0x1422ed5, 1)` | `(ram, 0x1422ed5, 1), (ram, 0x1422ed5, 1)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x115a680` | **MULTIEQUAL** | `(ram, 0x1422ed6, 1)` | `(ram, 0x1422ed6, 1), (ram, 0x1422ed6, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x115a680` | **MULTIEQUAL** | `(ram, 0x1422ed7, 1)` | `(ram, 0x1422ed7, 1), (ram, 0x1422ed7, 1)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x115a680` | **MULTIEQUAL** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (ram, 0x1422f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x115a680` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x115a680` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x115a687` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x115a687` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 59 | `0x115a687` | **INDIRECT** | `(ram, 0x1422ec0, 1)` | `(ram, 0x1422ec0, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x115a687` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x115a687` | **INDIRECT** | `(ram, 0x1422ec2, 1)` | `(ram, 0x1422ec2, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x115a687` | **INDIRECT** | `(ram, 0x1422ec3, 1)` | `(ram, 0x1422ec3, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x115a687` | **INDIRECT** | `(ram, 0x1422ec8, 1)` | `(ram, 0x1422ec8, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x115a687` | **INDIRECT** | `(ram, 0x1422ecc, 4)` | `(ram, 0x1422ecc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x115a687` | **INDIRECT** | `(ram, 0x1422ed0, 4)` | `(ram, 0x1422ed0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x115a687` | **INDIRECT** | `(ram, 0x1422ed4, 1)` | `(ram, 0x1422ed4, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x115a687` | **INDIRECT** | `(ram, 0x1422ed5, 1)` | `(ram, 0x1422ed5, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x115a687` | **INDIRECT** | `(ram, 0x1422ed6, 1)` | `(ram, 0x1422ed6, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x115a687` | **INDIRECT** | `(ram, 0x1422ed7, 1)` | `(ram, 0x1422ed7, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x115a687` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x115a687` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x115a687` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4), (const, 0x1422ef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x115a68d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 74 | `0x115a690` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000099, 4)` | Signed integer less-than (<) |
| 75 | `0x115a690` | **CBRANCH** | `` | `(ram, 0x115a680, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 76 | `0x115a690` | **CAST** | `(unique, 0x10000099, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x115a692` | **MULTIEQUAL** | `(ram, 0x1422ec0, 1)` | `(ram, 0x1422ec0, 1), (ram, 0x1422ec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x115a692` | **MULTIEQUAL** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (ram, 0x1422ec1, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x115a692` | **MULTIEQUAL** | `(ram, 0x1422ec2, 1)` | `(unique, 0x17000, 1), (ram, 0x1422ec2, 1)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x115a692` | **MULTIEQUAL** | `(ram, 0x1422ec3, 1)` | `(unique, 0x6f00, 1), (ram, 0x1422ec3, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x115a692` | **MULTIEQUAL** | `(ram, 0x1422ec8, 1)` | `(unique, 0x17000, 1), (ram, 0x1422ec8, 1)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x115a692` | **MULTIEQUAL** | `(ram, 0x1422ecc, 4)` | `(ram, 0x1422ecc, 4), (ram, 0x1422ecc, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x115a692` | **MULTIEQUAL** | `(ram, 0x1422ed0, 4)` | `(ram, 0x1422ed0, 4), (ram, 0x1422ed0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x115a692` | **MULTIEQUAL** | `(ram, 0x1422ed4, 1)` | `(ram, 0x1422ed4, 1), (ram, 0x1422ed4, 1)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x115a692` | **MULTIEQUAL** | `(ram, 0x1422ed5, 1)` | `(ram, 0x1422ed5, 1), (ram, 0x1422ed5, 1)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x115a692` | **MULTIEQUAL** | `(ram, 0x1422ed6, 1)` | `(ram, 0x1422ed6, 1), (ram, 0x1422ed6, 1)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x115a692` | **MULTIEQUAL** | `(ram, 0x1422ed7, 1)` | `(ram, 0x1422ed7, 1), (ram, 0x1422ed7, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x115a692` | **MULTIEQUAL** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (ram, 0x1422f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x115a692` | **MULTIEQUAL** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x115a697` | **PTRSUB** | `(ram, 0x1422ed8, 4)` | `(const, 0x0, 4), (const, 0x1159b80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x115a6a1` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1422f10, 4), (unique, 0x10000049, 4)` | Indirect (virtual/computed) function call |
| 92 | `0x115a6a1` | **INDIRECT** | `(ram, 0x1422ec0, 1)` | `(ram, 0x1422ec0, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x115a6a1` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x115a6a1` | **INDIRECT** | `(ram, 0x1422ec2, 1)` | `(ram, 0x1422ec2, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x115a6a1` | **INDIRECT** | `(ram, 0x1422ec3, 1)` | `(ram, 0x1422ec3, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x115a6a1` | **INDIRECT** | `(ram, 0x1422ec8, 1)` | `(ram, 0x1422ec8, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x115a6a1` | **INDIRECT** | `(ram, 0x1422ecc, 4)` | `(ram, 0x1422ecc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x115a6a1` | **INDIRECT** | `(ram, 0x1422ed0, 4)` | `(ram, 0x1422ed0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x115a6a1` | **INDIRECT** | `(ram, 0x1422ed4, 1)` | `(ram, 0x1422ed4, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x115a6a1` | **INDIRECT** | `(ram, 0x1422ed5, 1)` | `(ram, 0x1422ed5, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x115a6a1` | **INDIRECT** | `(ram, 0x1422ed6, 1)` | `(ram, 0x1422ed6, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x115a6a1` | **INDIRECT** | `(ram, 0x1422ed7, 1)` | `(ram, 0x1422ed7, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x115a6a1` | **INDIRECT** | `(ram, 0x1422ed8, 4)` | `(ram, 0x1422ed8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x115a6a1` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x115a6a1` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x115a6a1` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(const, 0x0, 4), (const, 0x1422ec0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x115a6a1` | **COPY** | `(unique, 0x10000081, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x115a6a7` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000079, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 109 | `0x115a6a7` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (ram, 0x1422ec1, 1)` | Concatenate two values into a larger one |
| 110 | `0x115a6a7` | **INT_RIGHT** | `(unique, 0x10000079, 4)` | `(unique, 0x1000009d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 111 | `0x115a6a7` | **CAST** | `(unique, 0x1000009d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x115a6af` | **INT_EQUAL** | `(unique, 0x10000055, 1)` | `(unique, 0x1000005b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x115a6b1` | **CBRANCH** | `` | `(ram, 0x115a6cd, 1), (unique, 0x10000055, 1)` | Conditional branch based on boolean condition |
| 114 | `0x115a6b1` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x115a6b1` | **MULTIEQUAL** | `(unique, 0x1000005a, 1)` | `(ram, 0x1422ec0, 1), (ram, 0x1422ec0, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x115a6b1` | **MULTIEQUAL** | `(unique, 0x1000005b, 1)` | `(ram, 0x1422ec1, 1), (ram, 0x1422ec1, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x115a6b1` | **MULTIEQUAL** | `(unique, 0x1000005c, 1)` | `(ram, 0x1422ec2, 1), (ram, 0x1422ec2, 1)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x115a6b1` | **MULTIEQUAL** | `(unique, 0x1000005d, 1)` | `(ram, 0x1422ec3, 1), (ram, 0x1422ec3, 1)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x115a6b1` | **MULTIEQUAL** | `(unique, 0x1000005e, 1)` | `(ram, 0x1422ec8, 1), (ram, 0x1422ec8, 1)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x115a6b1` | **MULTIEQUAL** | `(unique, 0x1000005f, 4)` | `(ram, 0x1422ecc, 4), (ram, 0x1422ecc, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x115a6b1` | **MULTIEQUAL** | `(unique, 0x10000063, 4)` | `(ram, 0x1422ed0, 4), (ram, 0x1422ed0, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x115a6b1` | **MULTIEQUAL** | `(unique, 0x10000067, 1)` | `(ram, 0x1422ed4, 1), (ram, 0x1422ed4, 1)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x115a6b1` | **MULTIEQUAL** | `(unique, 0x10000068, 1)` | `(ram, 0x1422ed5, 1), (ram, 0x1422ed5, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x115a6b1` | **MULTIEQUAL** | `(unique, 0x10000069, 1)` | `(ram, 0x1422ed6, 1), (ram, 0x1422ed6, 1)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x115a6b1` | **MULTIEQUAL** | `(unique, 0x1000006a, 1)` | `(ram, 0x1422ed7, 1), (ram, 0x1422ed7, 1)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x115a6b1` | **MULTIEQUAL** | `(unique, 0x1000006b, 4)` | `(ram, 0x1422ed8, 4), (ram, 0x1422ed8, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x115a6b1` | **MULTIEQUAL** | `(unique, 0x1000006f, 4)` | `(ram, 0x1422f10, 4), (ram, 0x1422f10, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x115a6b1` | **MULTIEQUAL** | `(unique, 0x10000073, 4)` | `(ram, 0x155767e, 4), (ram, 0x155767e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x115a6c2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x10000081, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 130 | `0x115a6c2` | **INDIRECT** | `(ram, 0x1422ec0, 1)` | `(unique, 0x1000005a, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x115a6c2` | **INDIRECT** | `(ram, 0x1422ec1, 1)` | `(unique, 0x1000005b, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x115a6c2` | **INDIRECT** | `(ram, 0x1422ec2, 1)` | `(unique, 0x1000005c, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x115a6c2` | **INDIRECT** | `(ram, 0x1422ec3, 1)` | `(unique, 0x1000005d, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x115a6c2` | **INDIRECT** | `(ram, 0x1422ec8, 1)` | `(unique, 0x1000005e, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x115a6c2` | **INDIRECT** | `(ram, 0x1422ecc, 4)` | `(unique, 0x1000005f, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x115a6c2` | **INDIRECT** | `(ram, 0x1422ed0, 4)` | `(unique, 0x10000063, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x115a6c2` | **INDIRECT** | `(ram, 0x1422ed4, 1)` | `(unique, 0x10000067, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x115a6c2` | **INDIRECT** | `(ram, 0x1422ed5, 1)` | `(unique, 0x10000068, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x115a6c2` | **INDIRECT** | `(ram, 0x1422ed6, 1)` | `(unique, 0x10000069, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x115a6c2` | **INDIRECT** | `(ram, 0x1422ed7, 1)` | `(unique, 0x1000006a, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x115a6c2` | **INDIRECT** | `(ram, 0x1422ed8, 4)` | `(unique, 0x1000006b, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x115a6c2` | **INDIRECT** | `(ram, 0x1422f10, 4)` | `(unique, 0x1000006f, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x115a6c2` | **INDIRECT** | `(ram, 0x155767e, 4)` | `(unique, 0x10000073, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x115a6c4` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000007d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 145 | `0x115a6c4` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (ram, 0x1422ec1, 1)` | Concatenate two values into a larger one |
| 146 | `0x115a6c4` | **INT_RIGHT** | `(unique, 0x1000007d, 4)` | `(unique, 0x100000a1, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 147 | `0x115a6c4` | **CAST** | `(unique, 0x100000a1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x115a6cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 149 | `0x115a6cd` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000056, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 150 | `0x115a6cd` | **COPY** | `(ram, 0x1422ec0, 1)` | `(unique, 0x1000005a, 1)` | Direct copy/assignment of a value |
| 151 | `0x115a6cd` | **COPY** | `(ram, 0x1422ec1, 1)` | `(unique, 0x1000005b, 1)` | Direct copy/assignment of a value |
| 152 | `0x115a6cd` | **COPY** | `(ram, 0x1422ec2, 1)` | `(unique, 0x1000005c, 1)` | Direct copy/assignment of a value |
| 153 | `0x115a6cd` | **COPY** | `(ram, 0x1422ec3, 1)` | `(unique, 0x1000005d, 1)` | Direct copy/assignment of a value |
| 154 | `0x115a6cd` | **COPY** | `(ram, 0x1422ec8, 1)` | `(unique, 0x1000005e, 1)` | Direct copy/assignment of a value |
| 155 | `0x115a6cd` | **COPY** | `(ram, 0x1422ecc, 4)` | `(unique, 0x1000005f, 4)` | Direct copy/assignment of a value |
| 156 | `0x115a6cd` | **COPY** | `(ram, 0x1422ed0, 4)` | `(unique, 0x10000063, 4)` | Direct copy/assignment of a value |
| 157 | `0x115a6cd` | **COPY** | `(ram, 0x1422ed4, 1)` | `(unique, 0x10000067, 1)` | Direct copy/assignment of a value |
| 158 | `0x115a6cd` | **COPY** | `(ram, 0x1422ed5, 1)` | `(unique, 0x10000068, 1)` | Direct copy/assignment of a value |
| 159 | `0x115a6cd` | **COPY** | `(ram, 0x1422ed6, 1)` | `(unique, 0x10000069, 1)` | Direct copy/assignment of a value |
| 160 | `0x115a6cd` | **COPY** | `(ram, 0x1422ed7, 1)` | `(unique, 0x1000006a, 1)` | Direct copy/assignment of a value |
| 161 | `0x115a6cd` | **COPY** | `(ram, 0x1422ed8, 4)` | `(unique, 0x1000006b, 4)` | Direct copy/assignment of a value |
| 162 | `0x115a6cd` | **COPY** | `(ram, 0x1422f10, 4)` | `(unique, 0x1000006f, 4)` | Direct copy/assignment of a value |
| 163 | `0x115a6cd` | **COPY** | `(ram, 0x155767e, 4)` | `(unique, 0x10000073, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x115a6d1` | **CBRANCH** | `` | `(ram, 0x115a727, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x115a6d3` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000056, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 166 | `0x115a6e8` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 167 | `0x115a702` | **BRANCHIND** | `` | `(unique, 0x10000069, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 168 | `0x115a709` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000006a, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 169 | `0x115a711` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 170 | `0x115a711` | **COPY** | `(ram, 0x1422ec0, 1)` | `(ram, 0x1422ec0, 1)` | Direct copy/assignment of a value |
| 171 | `0x115a711` | **COPY** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1)` | Direct copy/assignment of a value |
| 172 | `0x115a711` | **COPY** | `(ram, 0x1422ec2, 1)` | `(ram, 0x1422ec2, 1)` | Direct copy/assignment of a value |
| 173 | `0x115a711` | **COPY** | `(ram, 0x1422ec3, 1)` | `(ram, 0x1422ec3, 1)` | Direct copy/assignment of a value |
| 174 | `0x115a711` | **COPY** | `(ram, 0x1422ec8, 1)` | `(ram, 0x1422ec8, 1)` | Direct copy/assignment of a value |
| 175 | `0x115a711` | **COPY** | `(ram, 0x1422ecc, 4)` | `(ram, 0x1422ecc, 4)` | Direct copy/assignment of a value |
| 176 | `0x115a711` | **COPY** | `(ram, 0x1422ed0, 4)` | `(ram, 0x1422ed0, 4)` | Direct copy/assignment of a value |
| 177 | `0x115a711` | **COPY** | `(ram, 0x1422ed4, 1)` | `(ram, 0x1422ed4, 1)` | Direct copy/assignment of a value |
| 178 | `0x115a711` | **COPY** | `(ram, 0x1422ed5, 1)` | `(ram, 0x1422ed5, 1)` | Direct copy/assignment of a value |
| 179 | `0x115a711` | **COPY** | `(ram, 0x1422ed6, 1)` | `(ram, 0x1422ed6, 1)` | Direct copy/assignment of a value |
| 180 | `0x115a711` | **COPY** | `(ram, 0x1422ed7, 1)` | `(ram, 0x1422ed7, 1)` | Direct copy/assignment of a value |
| 181 | `0x115a711` | **COPY** | `(ram, 0x1422ed8, 4)` | `(ram, 0x1422ed8, 4)` | Direct copy/assignment of a value |
| 182 | `0x115a711` | **COPY** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4)` | Direct copy/assignment of a value |
| 183 | `0x115a711` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x115a712` | **COPY** | `(register, 0x0, 4)` | `(const, 0xff00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x115a716` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 186 | `0x115a716` | **COPY** | `(ram, 0x1422ec0, 1)` | `(ram, 0x1422ec0, 1)` | Direct copy/assignment of a value |
| 187 | `0x115a716` | **COPY** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1)` | Direct copy/assignment of a value |
| 188 | `0x115a716` | **COPY** | `(ram, 0x1422ec2, 1)` | `(ram, 0x1422ec2, 1)` | Direct copy/assignment of a value |
| 189 | `0x115a716` | **COPY** | `(ram, 0x1422ec3, 1)` | `(ram, 0x1422ec3, 1)` | Direct copy/assignment of a value |
| 190 | `0x115a716` | **COPY** | `(ram, 0x1422ec8, 1)` | `(ram, 0x1422ec8, 1)` | Direct copy/assignment of a value |
| 191 | `0x115a716` | **COPY** | `(ram, 0x1422ecc, 4)` | `(ram, 0x1422ecc, 4)` | Direct copy/assignment of a value |
| 192 | `0x115a716` | **COPY** | `(ram, 0x1422ed0, 4)` | `(ram, 0x1422ed0, 4)` | Direct copy/assignment of a value |
| 193 | `0x115a716` | **COPY** | `(ram, 0x1422ed4, 1)` | `(ram, 0x1422ed4, 1)` | Direct copy/assignment of a value |
| 194 | `0x115a716` | **COPY** | `(ram, 0x1422ed5, 1)` | `(ram, 0x1422ed5, 1)` | Direct copy/assignment of a value |
| 195 | `0x115a716` | **COPY** | `(ram, 0x1422ed6, 1)` | `(ram, 0x1422ed6, 1)` | Direct copy/assignment of a value |
| 196 | `0x115a716` | **COPY** | `(ram, 0x1422ed7, 1)` | `(ram, 0x1422ed7, 1)` | Direct copy/assignment of a value |
| 197 | `0x115a716` | **COPY** | `(ram, 0x1422ed8, 4)` | `(ram, 0x1422ed8, 4)` | Direct copy/assignment of a value |
| 198 | `0x115a716` | **COPY** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4)` | Direct copy/assignment of a value |
| 199 | `0x115a716` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x115a717` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfc00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x115a71b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 202 | `0x115a71b` | **COPY** | `(ram, 0x1422ec0, 1)` | `(ram, 0x1422ec0, 1)` | Direct copy/assignment of a value |
| 203 | `0x115a71b` | **COPY** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1)` | Direct copy/assignment of a value |
| 204 | `0x115a71b` | **COPY** | `(ram, 0x1422ec2, 1)` | `(ram, 0x1422ec2, 1)` | Direct copy/assignment of a value |
| 205 | `0x115a71b` | **COPY** | `(ram, 0x1422ec3, 1)` | `(ram, 0x1422ec3, 1)` | Direct copy/assignment of a value |
| 206 | `0x115a71b` | **COPY** | `(ram, 0x1422ec8, 1)` | `(ram, 0x1422ec8, 1)` | Direct copy/assignment of a value |
| 207 | `0x115a71b` | **COPY** | `(ram, 0x1422ecc, 4)` | `(ram, 0x1422ecc, 4)` | Direct copy/assignment of a value |
| 208 | `0x115a71b` | **COPY** | `(ram, 0x1422ed0, 4)` | `(ram, 0x1422ed0, 4)` | Direct copy/assignment of a value |
| 209 | `0x115a71b` | **COPY** | `(ram, 0x1422ed4, 1)` | `(ram, 0x1422ed4, 1)` | Direct copy/assignment of a value |
| 210 | `0x115a71b` | **COPY** | `(ram, 0x1422ed5, 1)` | `(ram, 0x1422ed5, 1)` | Direct copy/assignment of a value |
| 211 | `0x115a71b` | **COPY** | `(ram, 0x1422ed6, 1)` | `(ram, 0x1422ed6, 1)` | Direct copy/assignment of a value |
| 212 | `0x115a71b` | **COPY** | `(ram, 0x1422ed7, 1)` | `(ram, 0x1422ed7, 1)` | Direct copy/assignment of a value |
| 213 | `0x115a71b` | **COPY** | `(ram, 0x1422ed8, 4)` | `(ram, 0x1422ed8, 4)` | Direct copy/assignment of a value |
| 214 | `0x115a71b` | **COPY** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4)` | Direct copy/assignment of a value |
| 215 | `0x115a71b` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x115a71c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfe00, 4)` | Bitwise OR |
| | | | | | |
| 217 | `0x115a721` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 218 | `0x115a721` | **COPY** | `(ram, 0x1422ec0, 1)` | `(ram, 0x1422ec0, 1)` | Direct copy/assignment of a value |
| 219 | `0x115a721` | **COPY** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1)` | Direct copy/assignment of a value |
| 220 | `0x115a721` | **COPY** | `(ram, 0x1422ec2, 1)` | `(ram, 0x1422ec2, 1)` | Direct copy/assignment of a value |
| 221 | `0x115a721` | **COPY** | `(ram, 0x1422ec3, 1)` | `(ram, 0x1422ec3, 1)` | Direct copy/assignment of a value |
| 222 | `0x115a721` | **COPY** | `(ram, 0x1422ec8, 1)` | `(ram, 0x1422ec8, 1)` | Direct copy/assignment of a value |
| 223 | `0x115a721` | **COPY** | `(ram, 0x1422ecc, 4)` | `(ram, 0x1422ecc, 4)` | Direct copy/assignment of a value |
| 224 | `0x115a721` | **COPY** | `(ram, 0x1422ed0, 4)` | `(ram, 0x1422ed0, 4)` | Direct copy/assignment of a value |
| 225 | `0x115a721` | **COPY** | `(ram, 0x1422ed4, 1)` | `(ram, 0x1422ed4, 1)` | Direct copy/assignment of a value |
| 226 | `0x115a721` | **COPY** | `(ram, 0x1422ed5, 1)` | `(ram, 0x1422ed5, 1)` | Direct copy/assignment of a value |
| 227 | `0x115a721` | **COPY** | `(ram, 0x1422ed6, 1)` | `(ram, 0x1422ed6, 1)` | Direct copy/assignment of a value |
| 228 | `0x115a721` | **COPY** | `(ram, 0x1422ed7, 1)` | `(ram, 0x1422ed7, 1)` | Direct copy/assignment of a value |
| 229 | `0x115a721` | **COPY** | `(ram, 0x1422ed8, 4)` | `(ram, 0x1422ed8, 4)` | Direct copy/assignment of a value |
| 230 | `0x115a721` | **COPY** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4)` | Direct copy/assignment of a value |
| 231 | `0x115a721` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x115a722` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfe00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x115a726` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 234 | `0x115a726` | **COPY** | `(ram, 0x1422ec0, 1)` | `(ram, 0x1422ec0, 1)` | Direct copy/assignment of a value |
| 235 | `0x115a726` | **COPY** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1)` | Direct copy/assignment of a value |
| 236 | `0x115a726` | **COPY** | `(ram, 0x1422ec2, 1)` | `(ram, 0x1422ec2, 1)` | Direct copy/assignment of a value |
| 237 | `0x115a726` | **COPY** | `(ram, 0x1422ec3, 1)` | `(ram, 0x1422ec3, 1)` | Direct copy/assignment of a value |
| 238 | `0x115a726` | **COPY** | `(ram, 0x1422ec8, 1)` | `(ram, 0x1422ec8, 1)` | Direct copy/assignment of a value |
| 239 | `0x115a726` | **COPY** | `(ram, 0x1422ecc, 4)` | `(ram, 0x1422ecc, 4)` | Direct copy/assignment of a value |
| 240 | `0x115a726` | **COPY** | `(ram, 0x1422ed0, 4)` | `(ram, 0x1422ed0, 4)` | Direct copy/assignment of a value |
| 241 | `0x115a726` | **COPY** | `(ram, 0x1422ed4, 1)` | `(ram, 0x1422ed4, 1)` | Direct copy/assignment of a value |
| 242 | `0x115a726` | **COPY** | `(ram, 0x1422ed5, 1)` | `(ram, 0x1422ed5, 1)` | Direct copy/assignment of a value |
| 243 | `0x115a726` | **COPY** | `(ram, 0x1422ed6, 1)` | `(ram, 0x1422ed6, 1)` | Direct copy/assignment of a value |
| 244 | `0x115a726` | **COPY** | `(ram, 0x1422ed7, 1)` | `(ram, 0x1422ed7, 1)` | Direct copy/assignment of a value |
| 245 | `0x115a726` | **COPY** | `(ram, 0x1422ed8, 4)` | `(ram, 0x1422ed8, 4)` | Direct copy/assignment of a value |
| 246 | `0x115a726` | **COPY** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4)` | Direct copy/assignment of a value |
| 247 | `0x115a726` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x115a727` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000056, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 249 | `0x115a72a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 250 | `0x115a72a` | **COPY** | `(ram, 0x1422ec0, 1)` | `(ram, 0x1422ec0, 1)` | Direct copy/assignment of a value |
| 251 | `0x115a72a` | **COPY** | `(ram, 0x1422ec1, 1)` | `(ram, 0x1422ec1, 1)` | Direct copy/assignment of a value |
| 252 | `0x115a72a` | **COPY** | `(ram, 0x1422ec2, 1)` | `(ram, 0x1422ec2, 1)` | Direct copy/assignment of a value |
| 253 | `0x115a72a` | **COPY** | `(ram, 0x1422ec3, 1)` | `(ram, 0x1422ec3, 1)` | Direct copy/assignment of a value |
| 254 | `0x115a72a` | **COPY** | `(ram, 0x1422ec8, 1)` | `(ram, 0x1422ec8, 1)` | Direct copy/assignment of a value |
| 255 | `0x115a72a` | **COPY** | `(ram, 0x1422ecc, 4)` | `(ram, 0x1422ecc, 4)` | Direct copy/assignment of a value |
| 256 | `0x115a72a` | **COPY** | `(ram, 0x1422ed0, 4)` | `(ram, 0x1422ed0, 4)` | Direct copy/assignment of a value |
| 257 | `0x115a72a` | **COPY** | `(ram, 0x1422ed4, 1)` | `(ram, 0x1422ed4, 1)` | Direct copy/assignment of a value |
| 258 | `0x115a72a` | **COPY** | `(ram, 0x1422ed5, 1)` | `(ram, 0x1422ed5, 1)` | Direct copy/assignment of a value |
| 259 | `0x115a72a` | **COPY** | `(ram, 0x1422ed6, 1)` | `(ram, 0x1422ed6, 1)` | Direct copy/assignment of a value |
| 260 | `0x115a72a` | **COPY** | `(ram, 0x1422ed7, 1)` | `(ram, 0x1422ed7, 1)` | Direct copy/assignment of a value |
| 261 | `0x115a72a` | **COPY** | `(ram, 0x1422ed8, 4)` | `(ram, 0x1422ed8, 4)` | Direct copy/assignment of a value |
| 262 | `0x115a72a` | **COPY** | `(ram, 0x1422f10, 4)` | `(ram, 0x1422f10, 4)` | Direct copy/assignment of a value |
| 263 | `0x115a72a` | **COPY** | `(ram, 0x155767e, 4)` | `(ram, 0x155767e, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |
| **INT_OR** | Bitwise OR |