# P-code Listing: `FUN_0064f240`

> **Function:** `FUN_0064f240` | **Entry:** `0x64f240` | **Total ops:** 279

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00540390` | `0x540390` | — | [method.md](../FUN_00540390_0x540390/method.md) | No |
| `FUN_0053fd30` | `0x53fd30` | — | [method.md](../FUN_0053fd30_0x53fd30/method.md) | No |
| `FUN_0053fc90` | `0x53fc90` | — | [method.md](../FUN_0053fc90_0x53fc90/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int * | int | — |
| bool | bool | — |
| char | char | — |
| short | short | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64f24d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x609560, 8)` | Direct function call |
| 1 | `0x64f24d` | **INDIRECT** | `(ram, 0x8d2ed8, 4)` | `(ram, 0x8d2ed8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x64f24d` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x64f24d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x64f25c` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(unique, 0x1000030c, 4), (const, 0x558, 4)` | Integer addition |
| 5 | `0x64f25c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x64f25c` | **CAST** | `(unique, 0x1000030c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7 | `0x64f25c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x64f262` | **COPY** | `(unique, 0x1000027f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x64f262` | **COPY** | `(unique, 0x10000280, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x64f264` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x64f26a` | **CBRANCH** | `` | `(ram, 0x64f3db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x64f26a` | **COPY** | `(unique, 0x100002e0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x64f270` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x64f272` | **INT_ADD** | `(unique, 0x10000314, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 15 | `0x64f272` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x64f272` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x64f272` | **INDIRECT** | `(ram, 0x8d2ed8, 4)` | `(ram, 0x8d2ed8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x64f272` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x64f272` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x64f272` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000314, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x64f27a` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x328, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 22 | `0x64f27a` | **CBRANCH** | `` | `(ram, 0x64f2dc, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x64f281` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x327, 4)` | Signed integer less-than (<) |
| 24 | `0x64f281` | **CBRANCH** | `` | `(ram, 0x64f2a5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 25 | `0x64f281` | **COPY** | `(unique, 0x10000304, 1)` | `(unique, 0x1000027f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x64f283` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x321, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x64f288` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x322, 4)` | Signed integer less-than (<) |
| 28 | `0x64f288` | **CBRANCH** | `` | `(ram, 0x64f2be, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x64f28a` | **CBRANCH** | `` | `(ram, 0x64f2a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 30 | `0x64f28a` | **COPY** | `(unique, 0x10000305, 1)` | `(unique, 0x1000027f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x64f28c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x64f291` | **CBRANCH** | `` | `(ram, 0x64f2a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x64f291` | **COPY** | `(unique, 0x10000306, 1)` | `(unique, 0x1000027f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x64f293` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xd0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x64f296` | **CBRANCH** | `` | `(ram, 0x64f2a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 36 | `0x64f296` | **COPY** | `(unique, 0x10000307, 1)` | `(unique, 0x1000027f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x64f298` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x64f29d` | **CBRANCH** | `` | `(ram, 0x64f3db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x64f29d` | **COPY** | `(unique, 0x100002e4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x64f2a3` | **COPY** | `(unique, 0x1000027e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 41 | `0x64f2a3` | **COPY** | `(unique, 0x10000308, 1)` | `(unique, 0x1000027e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x64f2a5` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 43 | `0x64f2a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x64f2a5` | **MULTIEQUAL** | `(unique, 0x1000030b, 1)` | `(unique, 0x10000304, 1), (unique, 0x10000305, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x64f2a5` | **COPY** | `(unique, 0x1000027d, 1)` | `(unique, 0x1000030b, 1)` | Direct copy/assignment of a value |
| 46 | `0x64f2a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x64f2a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x64f2aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x64f2ad` | **CBRANCH** | `` | `(ram, 0x64f2b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x64f2af` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 51 | `0x64f2af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x64f2b2` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(unique, 0x10000320, 4), (const, 0x14, 4)` | Integer addition |
| 53 | `0x64f2b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x64f2b2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x64f2b2` | **CAST** | `(unique, 0x10000320, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 56 | `0x64f2b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x64f2b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x64f2b7` | **CBRANCH** | `` | `(ram, 0x64f2f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x64f2b9` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 60 | `0x64f2b9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x64f2bc` | **BRANCH** | `` | `(ram, 0x64f2fb, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x64f2c3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x322, 4)` | Signed integer less-than (<) |
| 63 | `0x64f2c3` | **CBRANCH** | `` | `(ram, 0x64f3db, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 64 | `0x64f2c3` | **COPY** | `(unique, 0x100002ec, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x64f2ce` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x325, 4)` | Signed integer less-than (<) |
| 66 | `0x64f2ce` | **CBRANCH** | `` | `(ram, 0x64f2a3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x64f2d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x325, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x64f2d5` | **CBRANCH** | `` | `(ram, 0x64f2a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 69 | `0x64f2d5` | **COPY** | `(unique, 0x100002f4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 70 | `0x64f2d5` | **COPY** | `(unique, 0x10000309, 1)` | `(unique, 0x1000027f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x64f2f1` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| 72 | `0x64f2f1` | **COPY** | `(unique, 0x100002f0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 73 | `0x64f2f1` | **COPY** | `(unique, 0x1000030a, 1)` | `(unique, 0x1000027f, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x64f2f8` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(unique, 0x10000328, 4), (const, 0x4, 4)` | Integer addition |
| 75 | `0x64f2f8` | **CAST** | `(unique, 0x10000328, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 76 | `0x64f2f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x64f2fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 78 | `0x64f2fb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x64f2fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 80 | `0x64f2fd` | **FLOAT_SUB** | `(unique, 0x1000006e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 81 | `0x64f2ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x64f2ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x64f302` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x64f302` | **FLOAT_SUB** | `(unique, 0x100000ce, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 85 | `0x64f302` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x64f305` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x64f305` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x64f308` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x64f308` | **FLOAT_SUB** | `(unique, 0x100000b2, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 90 | `0x64f308` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x64f30b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x64f30b` | **FLOAT_MULT** | `(unique, 0x100000aa, 4)` | `(unique, 0x100000b2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 93 | `0x64f30b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x64f310` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x64f310` | **FLOAT_MULT** | `(unique, 0x100000be, 4)` | `(unique, 0x100000ce, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 96 | `0x64f310` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x64f313` | **FLOAT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x100000be, 4), (unique, 0x100000aa, 4)` | Floating-point addition |
| | | | | | |
| 98 | `0x64f317` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 99 | `0x64f317` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(unique, 0x1000006e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x64f319` | **FLOAT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (unique, 0x1000009e, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x64f323` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000086, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 102 | `0x64f326` | **CBRANCH** | `` | `(ram, 0x64f349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x64f328` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x64f32a` | **CBRANCH** | `` | `(ram, 0x64f33e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x64f32c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x64f32c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 107 | `0x64f32c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x64f32f` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 109 | `0x64f331` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x64f331` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 111 | `0x64f331` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x64f334` | **CALLOTHER** | `(unique, 0x10000346, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 113 | `0x64f334` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000346, 10)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x64f336` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 115 | `0x64f336` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 116 | `0x64f33c` | **BRANCH** | `` | `(ram, 0x64f362, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x64f33e` | **INT_ADD** | `(unique, 0x10000342, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 118 | `0x64f33e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x64f33e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 120 | `0x64f33e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x64f341` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 122 | `0x64f341` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 123 | `0x64f347` | **BRANCH** | `` | `(ram, 0x64f362, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x64f349` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x64f34b` | **CBRANCH** | `` | `(ram, 0x64f359, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x64f34d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x64f34d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 128 | `0x64f34d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x64f350` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 130 | `0x64f352` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x64f352` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 132 | `0x64f352` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x64f355` | **CALLOTHER** | `(unique, 0x10000338, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 134 | `0x64f355` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000338, 10)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x64f357` | **BRANCH** | `` | `(ram, 0x64f35c, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x64f359` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 137 | `0x64f359` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x64f359` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 139 | `0x64f359` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x64f35c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3fc90fdb, 4)` | P-code operation |
| 141 | `0x64f35c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 142 | `0x64f35c` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x64f362` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 144 | `0x64f362` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x64f366` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x64f366` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x64f369` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 148 | `0x64f374` | **CBRANCH** | `` | `(ram, 0x64f39f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x64f37a` | **FLOAT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x64f38c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40490fdb, 4), (unique, 0x100000f2, 4)` | Floating-point less-than |
| | | | | | |
| 151 | `0x64f38f` | **CBRANCH** | `` | `(ram, 0x64f3bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x64f395` | **FLOAT_SUB** | `(unique, 0x10000106, 4)` | `(unique, 0x100000f2, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 153 | `0x64f39f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0xa900, 4), (unique, 0x10000106, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x64f3ab` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x40490fdb, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 155 | `0x64f3ae` | **CBRANCH** | `` | `(ram, 0x64f3bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x64f3b4` | **FLOAT_SUB** | `(unique, 0x1000011e, 4)` | `(stack, 0x4, 4), (const, 0x40c90fdb, 4)` | Floating-point subtraction |
| | | | | | |
| 157 | `0x64f3ba` | **BRANCH** | `` | `(ram, 0x64f3d7, 1)` | Unconditional jump to target address |
| 158 | `0x64f3ba` | **COPY** | `(unique, 0x100002f8, 4)` | `(unique, 0x1000011e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x64f3bc` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100000f2, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x64f3c0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| | | | | | |
| 161 | `0x64f3cb` | **CBRANCH** | `` | `(ram, 0x64f3db, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 162 | `0x64f3cb` | **COPY** | `(unique, 0x100002e8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x64f3d1` | **FLOAT_ADD** | `(unique, 0x10000126, 4)` | `(stack, 0x4, 4), (const, 0x40c90fdb, 4)` | Floating-point addition |
| 164 | `0x64f3d1` | **COPY** | `(unique, 0x100002fc, 4)` | `(unique, 0x10000126, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x64f3db` | **INT_ADD** | `(unique, 0x10000350, 4)` | `(stack, 0x8, 4), (const, 0x490, 4)` | Integer addition |
| 166 | `0x64f3db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x64f3db` | **MULTIEQUAL** | `(ram, 0x8d2ed8, 4)` | `(ram, 0x8d2ed8, 4), (ram, 0x8d2ed8, 4), (ram, 0x8d2ed8, 4...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x64f3db` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x64f3db` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x64f3db` | **MULTIEQUAL** | `(unique, 0x10000300, 4)` | `(unique, 0x100002e0, 4), (unique, 0x100002e4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x64f3db` | **MULTIEQUAL** | `(unique, 0x1000027b, 1)` | `(unique, 0x10000280, 1), (unique, 0x10000280, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x64f3db` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x10000300, 4)` | Direct copy/assignment of a value |
| 173 | `0x64f3db` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000350, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x64f3e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x64f3e3` | **CBRANCH** | `` | `(ram, 0x64f504, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x64f3e9` | **INT_ADD** | `(unique, 0x10000354, 4)` | `(register, 0x0, 4), (const, 0x10e, 4)` | Integer addition |
| 177 | `0x64f3e9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x64f3e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 179 | `0x64f3e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000354, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x64f3f1` | **CBRANCH** | `` | `(ram, 0x64f510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x64f3f9` | **CBRANCH** | `` | `(ram, 0x64f412, 1), (unique, 0x1000027b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x64f3ff` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540390, 8), (const, 0x0, 4)` | Direct function call |
| 183 | `0x64f3ff` | **INDIRECT** | `(ram, 0x8d2ed8, 4)` | `(ram, 0x8d2ed8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x64f3ff` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x64f3ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x64f404` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x64f406` | **CBRANCH** | `` | `(ram, 0x64f43f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x64f40b` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x64f411` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 190 | `0x64f411` | **COPY** | `(ram, 0x8d2ed8, 4)` | `(ram, 0x8d2ed8, 4)` | Direct copy/assignment of a value |
| 191 | `0x64f411` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 192 | `0x64f411` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x64f418` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 194 | `0x64f41c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 195 | `0x64f422` | **INT2FLOAT** | `(unique, 0x10000293, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 196 | `0x64f426` | **CBRANCH** | `` | `(ram, 0x64f42e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x64f428` | **FLOAT_ADD** | `(unique, 0x10000287, 4)` | `(unique, 0x10000293, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 198 | `0x64f42e` | **MULTIEQUAL** | `(unique, 0x1000028b, 4)` | `(unique, 0x10000293, 4), (unique, 0x10000287, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x64f436` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000028b, 4), (ram, 0x8d2ed8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 200 | `0x64f439` | **CBRANCH** | `` | `(ram, 0x64f510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x64f43f` | **MULTIEQUAL** | `(ram, 0x8d2ed8, 4)` | `(ram, 0x8d2ed8, 4), (ram, 0x8d2ed8, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x64f43f` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x64f43f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x64f441` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fd30, 8)` | Direct function call |
| 205 | `0x64f441` | **INDIRECT** | `(ram, 0x8d2ed8, 4)` | `(ram, 0x8d2ed8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x64f441` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x64f441` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x64f446` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 209 | `0x64f44f` | **INT2FLOAT** | `(unique, 0x10000158, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 210 | `0x64f457` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc90, 8)` | Direct function call |
| 211 | `0x64f457` | **INDIRECT** | `(ram, 0x8d2ed8, 4)` | `(ram, 0x8d2ed8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x64f457` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x64f457` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x64f460` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 215 | `0x64f469` | **INT2FLOAT** | `(unique, 0x10000168, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 216 | `0x64f475` | **FLOAT_NEG** | `(unique, 0x10000170, 4)` | `(unique, 0x10000168, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 217 | `0x64f47e` | **CALL** | `(unique, 0x10000358, 10)` | `(ram, 0x53cbe0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| 218 | `0x64f47e` | **INDIRECT** | `(ram, 0x8d2ed8, 4)` | `(ram, 0x8d2ed8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x64f47e` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x64f47e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x64f47e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000358, 10)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x64f483` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0xb6f178, 4)` | P-code operation |
| 223 | `0x64f483` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 224 | `0x64f490` | **FLOAT_MULT** | `(unique, 0x10000184, 4)` | `(unique, 0x10000158, 4), (unique, 0x10000158, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x64f498` | **FLOAT_MULT** | `(unique, 0x100001e0, 4)` | `(unique, 0x10000168, 4), (unique, 0x10000168, 4)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x64f49c` | **FLOAT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x100001e0, 4), (unique, 0x10000184, 4)` | Floating-point addition |
| | | | | | |
| 227 | `0x64f49e` | **FLOAT_SQRT** | `(unique, 0x10000194, 4)` | `(unique, 0x1000018c, 4)` | Floating-point square root |
| | | | | | |
| 228 | `0x64f4a0` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(unique, 0x10000194, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 229 | `0x64f4a6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 230 | `0x64f4aa` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 231 | `0x64f4aa` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 232 | `0x64f4b6` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 233 | `0x64f4b9` | **CBRANCH** | `` | `(ram, 0x64f4c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x64f4bd` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 235 | `0x64f4bd` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 236 | `0x64f4c3` | **BRANCH** | `` | `(ram, 0x64f4e2, 1)` | Unconditional jump to target address |
| | | | | | |
| 237 | `0x64f4c5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 238 | `0x64f4c9` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 239 | `0x64f4c9` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 240 | `0x64f4d1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 241 | `0x64f4d8` | **CBRANCH** | `` | `(ram, 0x64f4e4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x64f4dc` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 243 | `0x64f4dc` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 244 | `0x64f4e4` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x64f4ef` | **CBRANCH** | `` | `(ram, 0x64f50e, 1), (unique, 0x100002d3, 1)` | Conditional branch based on boolean condition |
| 246 | `0x64f4ef` | **FLOAT_LESS** | `(unique, 0x100002d3, 1)` | `(const, 0x3f400000, 4), (unique, 0x10000198, 4)` | Floating-point less-than |
| | | | | | |
| 247 | `0x64f4f1` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 248 | `0x64f4f1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 249 | `0x64f4f5` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 250 | `0x64f4f7` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f490fdb, 4)` | P-code operation |
| | | | | | |
| 251 | `0x64f502` | **CBRANCH** | `` | `(ram, 0x64f510, 1), (unique, 0x10000298, 1)` | Conditional branch based on boolean condition |
| 252 | `0x64f502` | **FLOAT_LESS** | `(unique, 0x10000298, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 253 | `0x64f504` | **COPY** | `(ram, 0x8d2ed8, 4)` | `(ram, 0x8d2ed8, 4)` | Direct copy/assignment of a value |
| 254 | `0x64f504` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 255 | `0x64f504` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x64f507` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 257 | `0x64f507` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x64f50d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 259 | `0x64f50d` | **COPY** | `(ram, 0x8d2ed8, 4)` | `(ram, 0x8d2ed8, 4)` | Direct copy/assignment of a value |
| 260 | `0x64f50d` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 261 | `0x64f50d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 262 | `0x64f50d` | **COPY** | `(ram, 0x8d2ed8, 4)` | `(ram, 0x8d2ed8, 4)` | Direct copy/assignment of a value |
| 263 | `0x64f50d` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 264 | `0x64f50d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 265 | `0x64f50d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| | | | | | |
| 266 | `0x64f510` | **MULTIEQUAL** | `(ram, 0x8d2ed8, 4)` | `(ram, 0x8d2ed8, 4), (ram, 0x8d2ed8, 4), (ram, 0x8d2ed8, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x64f510` | **MULTIEQUAL** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (ram, 0xb6f178, 4), (ram, 0xb6f178, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x64f510` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x64f513` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 270 | `0x64f513` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x64f519` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 272 | `0x64f519` | **COPY** | `(ram, 0x8d2ed8, 4)` | `(ram, 0x8d2ed8, 4)` | Direct copy/assignment of a value |
| 273 | `0x64f519` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 274 | `0x64f519` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 275 | `0x64f519` | **COPY** | `(ram, 0x8d2ed8, 4)` | `(ram, 0x8d2ed8, 4)` | Direct copy/assignment of a value |
| 276 | `0x64f519` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 277 | `0x64f519` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 278 | `0x64f519` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_ABS** | Floating-point absolute value |