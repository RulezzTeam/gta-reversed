# P-code Listing: `FUN_0044922b`

> **Function:** `FUN_0044922b` | **Entry:** `0x44922b` | **Total ops:** 177

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00448ee0` | `0x448ee0` | — | [method.md](../FUN_00448ee0_0x448ee0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_004487d0` | `0x4487d0` | — | [method.md](../FUN_004487d0_0x4487d0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| float * | float | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44922c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x44922c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x44922f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x449238` | **CBRANCH** | `` | `(ram, 0x4493d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x449240` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x449246` | **BRANCH** | `` | `(ram, 0x449250, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x449250` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x449250` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x449250` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x449250` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x449250` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x449250` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x449253` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x449253` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 14 | `0x449253` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x449253` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x449257` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 17 | `0x449258` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 18 | `0x44925d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 19 | `0x449267` | **CBRANCH** | `` | `(ram, 0x4493cd, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 20 | `0x449267` | **COPY** | `(unique, 0x10000121, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x44926d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x449270` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 23 | `0x449270` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x449272` | **CBRANCH** | `` | `(ram, 0x4493cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 25 | `0x449272` | **COPY** | `(unique, 0x10000125, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x449278` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (stack, 0x54, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x44927c` | **CBRANCH** | `` | `(ram, 0x4493cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 28 | `0x44927c` | **COPY** | `(unique, 0x10000129, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x449285` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448ee0, 8), (register, 0x1c, 4)` | Direct function call |
| 30 | `0x449285` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x449285` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000139, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x449285` | **INDIRECT** | `(stack, 0x10, 4)` | `(register, 0x0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x449285` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x449285` | **COPY** | `(unique, 0x10000139, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x44928a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x44928c` | **CBRANCH** | `` | `(ram, 0x4493cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x44928c` | **COPY** | `(unique, 0x1000012d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x449294` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 39 | `0x449294` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x449294` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x449294` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x449294` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x449299` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 44 | `0x449299` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x449299` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x44929c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x44929e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x4492a2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 49 | `0x4492a2` | **CBRANCH** | `` | `(ram, 0x4493c5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4492a2` | **COPY** | `(unique, 0x10000131, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x4492b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000145, 4)` | Load value from memory address |
| 52 | `0x4492b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4492b0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x4492b0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4492b0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4492b0` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4492b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4492b0` | **CAST** | `(unique, 0x10000145, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4492b3` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 60 | `0x4492b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x4492b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4492b9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| 63 | `0x4492b9` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 64 | `0x4492be` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x4492c3` | **CALL** | `(unique, 0x1000014d, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 66 | `0x4492c3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4492c3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4492c3` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4492c3` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4492c3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4492c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x4492d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x4492d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x4492d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x4492d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x4492e4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4487d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 77 | `0x4492e4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4492e4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4492e4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4492e4` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x4492e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x4492eb` | **CBRANCH** | `` | `(ram, 0x4493b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x4492f1` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 84 | `0x4492f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x4492f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x4492f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x4492f6` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 88 | `0x4492f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x4492f9` | **CBRANCH** | `` | `(ram, 0x4492fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x4492fb` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 91 | `0x4492fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4492fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x4492fe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x449300` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 95 | `0x449300` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x449300` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x449303` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 98 | `0x449303` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x449303` | **FLOAT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 100 | `0x449303` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x449306` | **FLOAT_MULT** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000067, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x44930c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 103 | `0x44930c` | **FLOAT_SUB** | `(unique, 0x1000006f, 4)` | `(unique, 0xa900, 4), (unique, 0x1000006b, 4)` | Floating-point subtraction |
| | | | | | |
| 104 | `0x449312` | **CBRANCH** | `` | `(ram, 0x449319, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x449314` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 106 | `0x449317` | **BRANCH** | `` | `(ram, 0x44931c, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x449319` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 108 | `0x44931c` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 109 | `0x44931c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x44931c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x44931c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x449323` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 113 | `0x449323` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x449323` | **FLOAT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 115 | `0x449323` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x449326` | **FLOAT_MULT** | `(unique, 0x10000087, 4)` | `(unique, 0x10000083, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x44932c` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 118 | `0x44932c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x44932c` | **FLOAT_SUB** | `(unique, 0x1000008b, 4)` | `(unique, 0xa900, 4), (unique, 0x10000087, 4)` | Floating-point subtraction |
| 120 | `0x44932c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x44933b` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 122 | `0x44933b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x44933b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x44933b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x44933b` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x449344` | **FLOAT_MULT** | `(unique, 0x100000c7, 4)` | `(unique, 0x1000006f, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x44934e` | **FLOAT_MULT** | `(unique, 0x100000db, 4)` | `(unique, 0x1000008b, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x449364` | **FLOAT_MULT** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000c7, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 129 | `0x449374` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0x100000db, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x44937e` | **FLOAT_MULT** | `(unique, 0x100000f7, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x449388` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x1c, 4), (const, 0x44, 4)` | Integer addition |
| 132 | `0x449388` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x449388` | **FLOAT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x100000cb, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 134 | `0x449388` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x449395` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x1c, 4), (const, 0x48, 4)` | Integer addition |
| 136 | `0x449395` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x449395` | **FLOAT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000df, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 138 | `0x449395` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x4493a0` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x1c, 4), (const, 0x4c, 4)` | Integer addition |
| 140 | `0x4493a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x4493a0` | **FLOAT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x100000f7, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 142 | `0x4493a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x4493a3` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(register, 0x1c, 4), (const, 0x44, 4)` | Integer addition |
| 144 | `0x4493a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 145 | `0x4493a3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4493a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x4493a6` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(register, 0x1c, 4), (const, 0x48, 4)` | Integer addition |
| 148 | `0x4493a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 149 | `0x4493a6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4493a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4493b1` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(register, 0x1c, 4), (const, 0x4c, 4)` | Integer addition |
| 152 | `0x4493b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 153 | `0x4493b1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4493b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x4493b4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 156 | `0x4493b4` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 157 | `0x4493b8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 158 | `0x4493b8` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 159 | `0x4493b8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4493b8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4493b8` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4493b8` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4493b8` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x4493bc` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 165 | `0x4493bf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 166 | `0x4493bf` | **CBRANCH** | `` | `(ram, 0x4492b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 167 | `0x4493bf` | **COPY** | `(unique, 0x10000135, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x4493cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 169 | `0x4493cd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000121, 4), (unique, 0x10000125, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4493cd` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4493cd` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4493cd` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (stack, 0x54, 4), (stack, 0x54, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x4493cf` | **CBRANCH** | `` | `(ram, 0x449248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x4493d5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x4493dc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 176 | `0x4493dc` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |