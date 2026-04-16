# P-code Listing: `FUN_0070bda0`

> **Function:** `FUN_0070bda0` | **Entry:** `0x70bda0` | **Total ops:** 659

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0070f9b0` | `0x70f9b0` | — | [method.md](../FUN_0070f9b0_0x70f9b0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `thunk_FUN_00401efa` | `0x70ba00` | — | [method.md](../thunk_FUN_00401efa_0x70ba00/method.md) | No |
| `FUN_00707390` | `0x707390` | — | [method.md](../FUN_00707390_0x707390/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70bda4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x70f9b0, 8)` | Direct function call |
| 1 | `0x70bda4` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x70bda4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x70bda4` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x70bda4` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x70bda4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x70bda4` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x70bda4` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x70bda4` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x70bda4` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x70bda4` | **COPY** | `(unique, 0x10000643, 4)` | `(ram, 0xc403e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x70bda9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x70bdab` | **CBRANCH** | `` | `(ram, 0x70c454, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x70bdbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 14 | `0x70bdbf` | **SUBPIECE** | `(register, 0x18, 2)` | `(ram, 0xb7c4e8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 15 | `0x70bdc3` | **CBRANCH** | `` | `(ram, 0x70c451, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x70bdcd` | **INT_ADD** | `(unique, 0x1000068f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 17 | `0x70bdcd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x70bdcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x70bdd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x70bdd2` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x40900000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x70bdda` | **CBRANCH** | `` | `(ram, 0x70bde1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x70bddc` | **INT_ADD** | `(unique, 0x10000697, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 23 | `0x70bddc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000697, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x70bddf` | **BRANCH** | `` | `(ram, 0x70bde4, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x70bde1` | **INT_ADD** | `(unique, 0x10000693, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x70bde1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000693, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x70bde4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 28 | `0x70bde4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x70bde6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x70bde6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x70bde9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x70bde9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x70bdf5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x70bdff` | **CBRANCH** | `` | `(ram, 0x70be06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x70be01` | **INT_ADD** | `(unique, 0x1000069f, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 36 | `0x70be01` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000069f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x70be04` | **BRANCH** | `` | `(ram, 0x70be0b, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x70be06` | **PTRSUB** | `(unique, 0x1000069b, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x70be06` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000069b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x70be0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x70be0b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x70be0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x70be12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x70be14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x70be14` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x70be1b` | **FLOAT_SUB** | `(unique, 0x10000562, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 47 | `0x70be27` | **FLOAT_SUB** | `(unique, 0x1000059a, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x70be34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f851, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x70be38` | **FLOAT_MULT** | `(unique, 0x10000596, 4)` | `(unique, 0x1000059a, 4), (unique, 0x1000059a, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x70be3c` | **FLOAT_MULT** | `(unique, 0x10000566, 4)` | `(unique, 0x10000562, 4), (unique, 0x10000562, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x70be3e` | **FLOAT_ADD** | `(unique, 0x1000056a, 4)` | `(unique, 0x10000566, 4), (unique, 0x10000596, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x70be48` | **CBRANCH** | `` | `(ram, 0x70be62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x70be50` | **FLOAT_MULT** | `(unique, 0x1000058a, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x70be56` | **FLOAT_MULT** | `(unique, 0x10000582, 4)` | `(unique, 0x1000058a, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x70be5c` | **FLOAT_DIV** | `(unique, 0x1000056e, 4)` | `(unique, 0x1000056a, 4), (unique, 0x10000582, 4)` | Floating-point division |
| | | | | | |
| 56 | `0x70be62` | **MULTIEQUAL** | `(unique, 0x10000572, 4)` | `(unique, 0x1000056a, 4), (unique, 0x1000056e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x70be70` | **BRANCHIND** | `` | `(stack, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 58 | `0x70be77` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000572, 4), (const, 0x46a20000, 4)` | Floating-point less-than |
| | | | | | |
| 59 | `0x70be86` | **COPY** | `(unique, 0x10000057, 4)` | `(const, 0x43100000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x70be8c` | **BRANCH** | `` | `(ram, 0x70beba, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x70be8e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000572, 4), (const, 0x47a20000, 4)` | Floating-point less-than |
| | | | | | |
| 62 | `0x70be9d` | **COPY** | `(unique, 0x1000008b, 4)` | `(const, 0x43900000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x70bea3` | **BRANCH** | `` | `(ram, 0x70beba, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x70bea5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000572, 4), (const, 0x43a20000, 4)` | Floating-point less-than |
| | | | | | |
| 65 | `0x70beb4` | **COPY** | `(unique, 0x1000008f, 4)` | `(const, 0x41900000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x70beba` | **MULTIEQUAL** | `(unique, 0x1000005b, 4)` | `(unique, 0x1000008f, 4), (unique, 0x1000008b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x70beba` | **MULTIEQUAL** | `(unique, 0x100005ae, 1)` | `(unique, 0x52e00, 1), (unique, 0x52e00, 1), (unique, 0x52...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x70bebc` | **CBRANCH** | `` | `(ram, 0x70c44f, 1), (unique, 0x10000631, 1)` | Conditional branch based on boolean condition |
| 69 | `0x70bebc` | **BOOL_NEGATE** | `(unique, 0x10000631, 1)` | `(unique, 0x100005ae, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 70 | `0x70bec6` | **FLOAT_SQRT** | `(unique, 0x1000007f, 4)` | `(unique, 0x10000572, 4)` | Floating-point square root |
| | | | | | |
| 71 | `0x70beca` | **FLOAT_MULT** | `(unique, 0x1000006b, 4)` | `(unique, 0x1000005b, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x70bed2` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000006b, 4), (unique, 0x1000007f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 73 | `0x70bed9` | **CBRANCH** | `` | `(ram, 0x70bee1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x70bed9` | **COPY** | `(unique, 0x10000683, 4)` | `(ram, 0xb7c4e8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x70bf02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 76 | `0x70bf02` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x70bf02` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x70bf02` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x70bf02` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x70bf02` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x70bf02` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x70bf02` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x70bf02` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x70bf02` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x70bf02` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x70bf02` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x70bf02` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x70bf02` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x70bf02` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x70bf02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x70bf07` | **COPY** | `(unique, 0x1000067f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x70bf09` | **INT_ADD** | `(unique, 0x100006a3, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 93 | `0x70bf09` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x70bf09` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x70bf09` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000067f, 4), (unique, 0x10000683, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x70bf09` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x70bf09` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x70bf09` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x70bf09` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (ram, 0xb7c4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x70bf09` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x70bf09` | **MULTIEQUAL** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (ram, 0xc403e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x70bf09` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x70bf09` | **MULTIEQUAL** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (ram, 0xc403ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x70bf09` | **MULTIEQUAL** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (ram, 0xc403f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x70bf09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x70bf09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x70bf09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x70bf09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x70bf09` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x70bf09` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x70bf09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x70bf11` | **CALL** | `(unique, 0x100006a7, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 113 | `0x70bf11` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x70bf11` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x70bf11` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x70bf11` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x70bf11` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x70bf11` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x70bf11` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x70bf11` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x70bf11` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x70bf11` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x70bf11` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x70bf11` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x70bf11` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x70bf11` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x70bf11` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x70bf11` | **COPY** | `(unique, 0x1000063f, 4)` | `(ram, 0xb7c4e8, 4)` | Direct copy/assignment of a value |
| 129 | `0x70bf11` | **COPY** | `(unique, 0x10000647, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 130 | `0x70bf11` | **COPY** | `(unique, 0x1000064b, 4)` | `(ram, 0xc403f0, 4)` | Direct copy/assignment of a value |
| 131 | `0x70bf11` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x70bf16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x1e1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x70bf1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x70bf1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x70bf1f` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x70bf27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x70bf27` | **FLOAT_SUB** | `(unique, 0x100000a3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 138 | `0x70bf27` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x70bf2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x70bf2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x70bf31` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 142 | `0x70bf31` | **FLOAT_SUB** | `(unique, 0x100000af, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 143 | `0x70bf37` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0xc, 4), (const, 0x1e2, 4)` | Unsigned integer less-than (<) |
| 144 | `0x70bf37` | **CBRANCH** | `` | `(ram, 0x70bf5c, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x70bf39` | **CBRANCH** | `` | `(ram, 0x70bfd4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x70bf55` | **BRANCHIND** | `` | `(register, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 147 | `0x70bf62` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x20a, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 148 | `0x70bf62` | **CBRANCH** | `` | `(ram, 0x70bfe8, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x70bf68` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (const, 0x209, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 150 | `0x70bf6e` | **CBRANCH** | `` | `(ram, 0x70bfd4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x70bf86` | **BRANCHIND** | `` | `(register, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 152 | `0x70bf91` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x70bf99` | **FLOAT_MULT** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000a3, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x70bfa7` | **FLOAT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000af, 4)` | Floating-point addition |
| | | | | | |
| 155 | `0x70bfad` | **BRANCH** | `` | `(ram, 0x70c035, 1)` | Unconditional jump to target address |
| | | | | | |
| 156 | `0x70bfb6` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x70bfbe` | **FLOAT_MULT** | `(unique, 0x100000db, 4)` | `(unique, 0x100000af, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x70bfcc` | **FLOAT_MULT** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000a3, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 159 | `0x70bfd2` | **BRANCH** | `` | `(ram, 0x70c031, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x70bfd8` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x70bfe0` | **FLOAT_MULT** | `(unique, 0x100000fb, 4)` | `(unique, 0x100000a3, 4), (const, 0x3f99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x70bfe6` | **BRANCH** | `` | `(ram, 0x70c031, 1)` | Unconditional jump to target address |
| | | | | | |
| 163 | `0x70bfe8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x20b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x70bfee` | **CBRANCH** | `` | `(ram, 0x70c01f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x70bff0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x21b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x70bff6` | **CBRANCH** | `` | `(ram, 0x70c451, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x70bffc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x70bfff` | **CBRANCH** | `` | `(ram, 0x70c035, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x70c005` | **FLOAT_MULT** | `(unique, 0x1000011b, 4)` | `(unique, 0x100000a3, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x70c013` | **FLOAT_MULT** | `(unique, 0x10000127, 4)` | `(unique, 0x100000af, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x70c01d` | **BRANCH** | `` | `(ram, 0x70c035, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0x70c023` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3cf5c28f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x70c02b` | **FLOAT_MULT** | `(unique, 0x100000ef, 4)` | `(unique, 0x100000a3, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x70c035` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x70c035` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000af, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x70c035` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x70c040` | **FLOAT_MULT** | `(unique, 0x10000133, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x70c046` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x70c046` | **FLOAT_SUB** | `(unique, 0x10000137, 4)` | `(unique, 0x10000133, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 180 | `0x70c046` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x70c049` | **INT_ADD** | `(unique, 0x100006ab, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 182 | `0x70c049` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x70c049` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x70c04c` | **FLOAT_MULT** | `(unique, 0x1000013b, 4)` | `(unique, 0x10000137, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x70c052` | **INT_ADD** | `(unique, 0x100006af, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 186 | `0x70c052` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x70c052` | **FLOAT_MULT** | `(unique, 0x1000015f, 4)` | `(unique, 0x1000013b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 188 | `0x70c052` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x70c055` | **FLOAT_SUB** | `(unique, 0x10000163, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000015f, 4)` | Floating-point subtraction |
| | | | | | |
| 190 | `0x70c05d` | **INT_ADD** | `(unique, 0x100006b3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 191 | `0x70c05d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x70c05d` | **FLOAT_MULT** | `(unique, 0x1000014b, 4)` | `(unique, 0x1000013b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 193 | `0x70c05d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x70c060` | **FLOAT_SUB** | `(unique, 0x1000014f, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x1000014b, 4)` | Floating-point subtraction |
| | | | | | |
| 195 | `0x70c06e` | **BRANCHIND** | `` | `(stack, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| 196 | `0x70c06e` | **COPY** | `(unique, 0x10000653, 4)` | `(unique, 0x10000643, 4)` | Direct copy/assignment of a value |
| 197 | `0x70c06e` | **COPY** | `(unique, 0x10000673, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x70c075` | **INT_ADD** | `(unique, 0x100006b7, 4)` | `(stack, 0x4, 4), (const, 0x648, 4)` | Integer addition |
| 199 | `0x70c075` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 200 | `0x70c075` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x70c07b` | **INT_ADD** | `(unique, 0x100006bb, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 202 | `0x70c07b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x70c07b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x70c07e` | **FLOAT_ABS** | `(unique, 0x10000183, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 205 | `0x70c080` | **FLOAT_MULT** | `(unique, 0x10000187, 4)` | `(unique, 0x10000183, 4), (const, 0x40a2f983, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x70c086` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 207 | `0x70c089` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x70c08c` | **FLOAT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000187, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 209 | `0x70c092` | **CBRANCH** | `` | `(ram, 0x70c0c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 210 | `0x70c092` | **COPY** | `(unique, 0x10000687, 4)` | `(ram, 0xc403ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x70c094` | **INT_ADD** | `(unique, 0x100006bf, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 212 | `0x70c094` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x70c094` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x70c097` | **FLOAT_ABS** | `(unique, 0x100001b3, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 215 | `0x70c0a1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b3, 4), (const, 0x3f19999a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 216 | `0x70c0a4` | **CBRANCH** | `` | `(ram, 0x70c0c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x70c0a6` | **FLOAT_MULT** | `(unique, 0x100001ab, 4)` | `(unique, 0x100001b3, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 218 | `0x70c0b2` | **FLOAT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x100001ab, 4), (unique, 0x1000018b, 4)` | Floating-point addition |
| | | | | | |
| 219 | `0x70c0b4` | **FLOAT_MULT** | `(unique, 0x100001a3, 4)` | `(unique, 0x1000019b, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| | | | | | |
| 220 | `0x70c0bc` | **BRANCH** | `` | `(ram, 0x70c143, 1)` | Unconditional jump to target address |
| | | | | | |
| 221 | `0x70c0c3` | **FLOAT_MULT** | `(unique, 0x100001bf, 4)` | `(unique, 0x1000018b, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| | | | | | |
| 222 | `0x70c0d1` | **BRANCH** | `` | `(ram, 0x70c143, 1)` | Unconditional jump to target address |
| | | | | | |
| 223 | `0x70c0dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 224 | `0x70c0dd` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x70c0dd` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x70c0dd` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x70c0dd` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x70c0dd` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x70c0dd` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x70c0dd` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x70c0dd` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x70c0dd` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x70c0dd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000163, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x70c0dd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000014f, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x70c0dd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x70c0dd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x70c0dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x70c0dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb0f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x70c0e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 240 | `0x70c0e7` | **CBRANCH** | `` | `(ram, 0x70c143, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 241 | `0x70c0e7` | **COPY** | `(unique, 0x10000663, 4)` | `(unique, 0x10000647, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x70c0e9` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x70c0f1` | **BRANCH** | `` | `(ram, 0x70c143, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x70c103` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 245 | `0x70c103` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x70c103` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x70c103` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x70c103` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x70c103` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x70c103` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x70c103` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x70c103` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x70c103` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x70c103` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000163, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x70c103` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000014f, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x70c103` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x70c103` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x70c103` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x70c103` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x70c10b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 261 | `0x70c10d` | **CBRANCH** | `` | `(ram, 0x70c143, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 262 | `0x70c10d` | **COPY** | `(unique, 0x10000657, 4)` | `(unique, 0x1000064b, 4)` | Direct copy/assignment of a value |
| 263 | `0x70c10d` | **COPY** | `(unique, 0x10000677, 4)` | `(unique, 0x1000063f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x70c10f` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x42480000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x70c117` | **BRANCH** | `` | `(ram, 0x70c143, 1)` | Unconditional jump to target address |
| 266 | `0x70c117` | **COPY** | `(unique, 0x1000065b, 4)` | `(unique, 0x1000064b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x70c123` | **FLOAT_MULT** | `(unique, 0x100001f8, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 268 | `0x70c131` | **FLOAT_MULT** | `(unique, 0x10000204, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x400ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 269 | `0x70c13b` | **BRANCH** | `` | `(ram, 0x70c143, 1)` | Unconditional jump to target address |
| 270 | `0x70c13b` | **COPY** | `(unique, 0x1000065f, 4)` | `(unique, 0x1000064b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x70c13d` | **COPY** | `(unique, 0x1000064f, 4)` | `(ram, 0xc403e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x70c143` | **INT_ADD** | `(unique, 0x100006c3, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 273 | `0x70c143` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x70c143` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000653, 4), (unique, 0x10000657, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x70c143` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000673, 4), (unique, 0x10000677, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x70c143` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x70c143` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x70c143` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x70c143` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (ram, 0xb7c4e8, 4), (ram, 0xb7c4e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x70c143` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x70c143` | **MULTIEQUAL** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (ram, 0xc403e0, 4), (ram, 0xc403e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x70c143` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x70c143` | **MULTIEQUAL** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (ram, 0xc403ec, 4), (ram, 0xc403ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x70c143` | **MULTIEQUAL** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (ram, 0xc403f0, 4), (ram, 0xc403f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x70c143` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x70c143` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x70c143` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x70c143` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000163, 4), (stack, 0xffffffffffffffdc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x70c143` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000014f, 4), (stack, 0xffffffffffffffe0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x70c143` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x70c143` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x70c143` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x70c143` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x70c143` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x70c146` | **INT_ADD** | `(unique, 0x100006c7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 296 | `0x70c146` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x70c146` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x70c149` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 299 | `0x70c14c` | **INT_ADD** | `(unique, 0x100006cb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 300 | `0x70c14c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x70c14c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x70c153` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x70c15d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 304 | `0x70c162` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x70c16a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x70c172` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x70c17a` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 308 | `0x70c17a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x70c17a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x70c17a` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x70c17a` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x70c17a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x70c17a` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x70c17a` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x70c17a` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x70c17a` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x70c17a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x70c17a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x70c17a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x70c17a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x70c17a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x70c17a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x70c17a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x70c17a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x70c17a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x70c183` | **FLOAT_MULT** | `(unique, 0x10000220, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 327 | `0x70c193` | **FLOAT_MULT** | `(unique, 0x10000268, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 328 | `0x70c19a` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x70c19e` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x70c1a2` | **FLOAT_ADD** | `(unique, 0x10000228, 4)` | `(unique, 0x10000268, 4), (unique, 0x10000220, 4)` | Floating-point addition |
| | | | | | |
| 331 | `0x70c1a4` | **FLOAT_SQRT** | `(unique, 0x10000230, 4)` | `(unique, 0x10000228, 4)` | Floating-point square root |
| | | | | | |
| 332 | `0x70c1a6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000230, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| | | | | | |
| 333 | `0x70c1b1` | **CBRANCH** | `` | `(ram, 0x70c1d9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x70c1b3` | **FLOAT_DIV** | `(unique, 0x10000234, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000230, 4)` | Floating-point division |
| | | | | | |
| 335 | `0x70c1bd` | **FLOAT_MULT** | `(unique, 0x1000023c, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000234, 4)` | Floating-point multiplication |
| | | | | | |
| 336 | `0x70c1bf` | **FLOAT_MULT** | `(unique, 0x10000254, 4)` | `(unique, 0x1000023c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 337 | `0x70c1c9` | **FLOAT_MULT** | `(unique, 0x10000244, 4)` | `(unique, 0x10000234, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point multiplication |
| | | | | | |
| 338 | `0x70c1cd` | **FLOAT_MULT** | `(unique, 0x10000248, 4)` | `(unique, 0x10000244, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 339 | `0x70c1d7` | **BRANCH** | `` | `(ram, 0x70c1db, 1)` | Unconditional jump to target address |
| | | | | | |
| 340 | `0x70c1db` | **INT_ADD** | `(unique, 0x100006cf, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 341 | `0x70c1db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x70c1db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000254, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x70c1db` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000248, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x70c1db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x70c1de` | **INT_ADD** | `(unique, 0x100006d3, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 346 | `0x70c1de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x70c1de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x70c1e1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 349 | `0x70c1ec` | **CBRANCH** | `` | `(ram, 0x70c202, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x70c1f2` | **FLOAT_NEG** | `(unique, 0x10000284, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 351 | `0x70c1fc` | **FLOAT_NEG** | `(unique, 0x1000028c, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 352 | `0x70c202` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000284, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x70c202` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x1000028c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x70c204` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 355 | `0x70c205` | **CBRANCH** | `` | `(ram, 0x70c24c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x70c207` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 357 | `0x70c208` | **CBRANCH** | `` | `(ram, 0x70c26c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x70c20a` | **INT_ADD** | `(unique, 0x100006e3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 359 | `0x70c20a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x70c20a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x70c20d` | **FLOAT_ABS** | `(unique, 0x1000029c, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 362 | `0x70c217` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f11eb85, 4), (unique, 0x1000029c, 4)` | Floating-point less-than |
| | | | | | |
| 363 | `0x70c21a` | **CBRANCH** | `` | `(ram, 0x70c22a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x70c21c` | **INT_ADD** | `(unique, 0x100006e7, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 365 | `0x70c21c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x70c21c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x70c21f` | **INT_ADD** | `(unique, 0x100006eb, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 368 | `0x70c21f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x70c21f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x70c22a` | **INT_ADD** | `(unique, 0x100006ef, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 371 | `0x70c22a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x70c22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x70c22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x70c22a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x70c22d` | **FLOAT_ABS** | `(unique, 0x100002ac, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 376 | `0x70c237` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f11eb85, 4), (unique, 0x100002ac, 4)` | Floating-point less-than |
| | | | | | |
| 377 | `0x70c23a` | **CBRANCH** | `` | `(ram, 0x70c26c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x70c23c` | **INT_ADD** | `(unique, 0x100006f3, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 379 | `0x70c23c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 380 | `0x70c23c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x70c23f` | **INT_ADD** | `(unique, 0x100006f7, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 382 | `0x70c23f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x70c23f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x70c24a` | **BRANCH** | `` | `(ram, 0x70c26c, 1)` | Unconditional jump to target address |
| | | | | | |
| 385 | `0x70c24c` | **INT_ADD** | `(unique, 0x100006d7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 386 | `0x70c24c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x70c24c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x70c24f` | **FLOAT_ABS** | `(unique, 0x100002bc, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 389 | `0x70c259` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f19999a, 4), (unique, 0x100002bc, 4)` | Floating-point less-than |
| | | | | | |
| 390 | `0x70c25c` | **CBRANCH** | `` | `(ram, 0x70c26c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x70c25e` | **INT_ADD** | `(unique, 0x100006db, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 392 | `0x70c25e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x70c25e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x70c261` | **INT_ADD** | `(unique, 0x100006df, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 395 | `0x70c261` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x70c261` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x70c26c` | **INT_ADD** | `(unique, 0x100006fb, 4)` | `(stack, 0x4, 4), (const, 0x42c, 4)` | Integer addition |
| 398 | `0x70c26c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 399 | `0x70c26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x70c26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x70c26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x70c26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x70c26c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x70c272` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 405 | `0x70c274` | **CBRANCH** | `` | `(ram, 0x70c27a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x70c276` | **COPY** | `(register, 0x4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x70c278` | **BRANCH** | `` | `(ram, 0x70c28b, 1)` | Unconditional jump to target address |
| | | | | | |
| 408 | `0x70c27e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 409 | `0x70c27e` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x70c27e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x70c27e` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x70c27e` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x70c27e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x70c27e` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x70c27e` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x70c27e` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x70c27e` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x70c27e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x70c27e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x70c27e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x70c27e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x70c27e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x70c27e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x70c27e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x70c27e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x70c27e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x866, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 427 | `0x70c286` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 428 | `0x70c28b` | **INT_ADD** | `(unique, 0x100006ff, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 429 | `0x70c28b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x70c28b` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x70c28b` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x70c28b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x70c28b` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x70c28b` | **MULTIEQUAL** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (ram, 0xb7c4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x70c28b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x70c28b` | **MULTIEQUAL** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (ram, 0xc403e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x70c28b` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x70c28b` | **MULTIEQUAL** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (ram, 0xc403ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x70c28b` | **MULTIEQUAL** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (ram, 0xc403f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x70c28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x70c28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x70c28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x70c28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x70c28b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x70c28b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x70c28b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x70c28b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x70c28b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x70c28b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x70c28e` | **SUBPIECE** | `(stack, 0xffffffffffffffc5, 3)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 451 | `0x70c28e` | **PIECE** | `(unique, 0x10000703, 4)` | `(stack, 0xffffffffffffffc5, 3), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 452 | `0x70c28e` | **CAST** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000703, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x70c292` | **INT_ADD** | `(unique, 0x10000707, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 454 | `0x70c292` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 455 | `0x70c292` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000707, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x70c295` | **INT_ADD** | `(unique, 0x1000070b, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 457 | `0x70c295` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x70c295` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x70c29a` | **FLOAT_MULT** | `(unique, 0x100005e4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 460 | `0x70c29e` | **FLOAT_MULT** | `(unique, 0x100005ec, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 461 | `0x70c2a0` | **FLOAT_ADD** | `(unique, 0x100005e0, 4)` | `(unique, 0x100005ec, 4), (unique, 0x100005e4, 4)` | Floating-point addition |
| | | | | | |
| 462 | `0x70c2a4` | **FLOAT_MULT** | `(unique, 0x100005c8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 463 | `0x70c2a6` | **FLOAT_ADD** | `(unique, 0x100005cc, 4)` | `(unique, 0x100005c8, 4), (unique, 0x100005e0, 4)` | Floating-point addition |
| | | | | | |
| 464 | `0x70c2a8` | **FLOAT_SQRT** | `(unique, 0x100005d0, 4)` | `(unique, 0x100005cc, 4)` | Floating-point square root |
| | | | | | |
| 465 | `0x70c2b0` | **FLOAT_MULT** | `(unique, 0x100005d4, 4)` | `(unique, 0x100005d0, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 466 | `0x70c2be` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005d4, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 467 | `0x70c2c1` | **CBRANCH** | `` | `(ram, 0x70c38b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x70c2c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 469 | `0x70c2c9` | **CBRANCH** | `` | `(ram, 0x70c38b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x70c2cf` | **INT_ADD** | `(unique, 0x1000070f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 471 | `0x70c2cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x70c2cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000070f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x70c2d2` | **INT_ADD** | `(unique, 0x10000713, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 474 | `0x70c2d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 475 | `0x70c2d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000713, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x70c2e8` | **FLOAT_MULT** | `(unique, 0x100002f0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 477 | `0x70c2fc` | **FLOAT_MULT** | `(unique, 0x10000344, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 478 | `0x70c309` | **FLOAT_MULT** | `(unique, 0x10000328, 4)` | `(unique, 0x100002f0, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point multiplication |
| | | | | | |
| 479 | `0x70c311` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 480 | `0x70c312` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 481 | `0x70c315` | **CBRANCH** | `` | `(ram, 0x70c34f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x70c31b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 483 | `0x70c321` | **FLOAT_MULT** | `(unique, 0x1000030c, 4)` | `(unique, 0x100002f0, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| | | | | | |
| 484 | `0x70c32d` | **FLOAT_MULT** | `(unique, 0x10000364, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000344, 4)` | Floating-point multiplication |
| | | | | | |
| 485 | `0x70c333` | **FLOAT_MULT** | `(unique, 0x1000036c, 4)` | `(unique, 0x10000344, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| | | | | | |
| 486 | `0x70c33f` | **CALL** | `` | `(ram, 0x70ba00, 8), (register, 0x1c, 4), (const, 0x1, 4),...` | Direct function call |
| 487 | `0x70c33f` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x70c33f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x70c33f` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x70c33f` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x70c33f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x70c33f` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x70c33f` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x70c33f` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x70c33f` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x70c33f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x70c33f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x70c33f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x70c33f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x70c33f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x70c33f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x70c33f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x70c33f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x70c33f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 505 | `0x70c34e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 506 | `0x70c34e` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 507 | `0x70c34e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 508 | `0x70c34e` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 509 | `0x70c34e` | **COPY** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4)` | Direct copy/assignment of a value |
| 510 | `0x70c34e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 511 | `0x70c34e` | **COPY** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4)` | Direct copy/assignment of a value |
| 512 | `0x70c34e` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 513 | `0x70c34e` | **COPY** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4)` | Direct copy/assignment of a value |
| 514 | `0x70c34e` | **COPY** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x70c34f` | **FLOAT_NEG** | `(unique, 0x1000032c, 4)` | `(unique, 0x10000328, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 516 | `0x70c351` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 517 | `0x70c35b` | **FLOAT_MULT** | `(unique, 0x10000318, 4)` | `(unique, 0x100002f0, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| | | | | | |
| 518 | `0x70c35f` | **FLOAT_NEG** | `(unique, 0x1000031c, 4)` | `(unique, 0x10000318, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 519 | `0x70c369` | **FLOAT_MULT** | `(unique, 0x10000388, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000344, 4)` | Floating-point multiplication |
| | | | | | |
| 520 | `0x70c36f` | **FLOAT_MULT** | `(unique, 0x10000390, 4)` | `(unique, 0x10000344, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| | | | | | |
| 521 | `0x70c37b` | **CALL** | `` | `(ram, 0x70ba00, 8), (register, 0x1c, 4), (const, 0x1, 4),...` | Direct function call |
| 522 | `0x70c37b` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x70c37b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x70c37b` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x70c37b` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x70c37b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x70c37b` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x70c37b` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x70c37b` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x70c37b` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x70c37b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x70c37b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x70c37b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x70c37b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x70c37b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x70c37b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x70c37b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x70c37b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x70c37b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 540 | `0x70c38a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 541 | `0x70c38a` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 542 | `0x70c38a` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 543 | `0x70c38a` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 544 | `0x70c38a` | **COPY** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4)` | Direct copy/assignment of a value |
| 545 | `0x70c38a` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 546 | `0x70c38a` | **COPY** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4)` | Direct copy/assignment of a value |
| 547 | `0x70c38a` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 548 | `0x70c38a` | **COPY** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4)` | Direct copy/assignment of a value |
| 549 | `0x70c38a` | **COPY** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x70c38b` | **INT_ADD** | `(unique, 0x10000717, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 551 | `0x70c38b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x70c38b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000717, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x70c38e` | **INT_ADD** | `(unique, 0x1000071b, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 554 | `0x70c38e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 555 | `0x70c38e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x70c39b` | **FLOAT_MULT** | `(unique, 0x100003f0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 557 | `0x70c3a5` | **FLOAT_MULT** | `(unique, 0x1000043c, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 558 | `0x70c3af` | **FLOAT_MULT** | `(unique, 0x10000428, 4)` | `(unique, 0x100003f0, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point multiplication |
| | | | | | |
| 559 | `0x70c3b3` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 560 | `0x70c3c3` | **CBRANCH** | `` | `(ram, 0x70c408, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 561 | `0x70c3d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 562 | `0x70c3db` | **FLOAT_MULT** | `(unique, 0x1000040c, 4)` | `(unique, 0x100003f0, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| | | | | | |
| 563 | `0x70c3e7` | **FLOAT_MULT** | `(unique, 0x1000045c, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000043c, 4)` | Floating-point multiplication |
| | | | | | |
| 564 | `0x70c3ed` | **FLOAT_MULT** | `(unique, 0x10000464, 4)` | `(unique, 0x1000043c, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| | | | | | |
| 565 | `0x70c3f8` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x1, 4), (register, 0x14, 4),...` | Direct function call |
| 566 | `0x70c3f8` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x70c3f8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x70c3f8` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x70c3f8` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x70c3f8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x70c3f8` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x70c3f8` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x70c3f8` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x70c3f8` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x70c3f8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x70c3f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x70c3f8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x70c3f8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x70c3f8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x70c3f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x70c3f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x70c3f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x70c3f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x79e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 584 | `0x70c407` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 585 | `0x70c407` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 586 | `0x70c407` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 587 | `0x70c407` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 588 | `0x70c407` | **COPY** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4)` | Direct copy/assignment of a value |
| 589 | `0x70c407` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 590 | `0x70c407` | **COPY** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4)` | Direct copy/assignment of a value |
| 591 | `0x70c407` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 592 | `0x70c407` | **COPY** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4)` | Direct copy/assignment of a value |
| 593 | `0x70c407` | **COPY** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x70c40c` | **FLOAT_NEG** | `(unique, 0x1000042c, 4)` | `(unique, 0x10000428, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 595 | `0x70c41a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 596 | `0x70c420` | **FLOAT_MULT** | `(unique, 0x10000418, 4)` | `(unique, 0x100003f0, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point multiplication |
| | | | | | |
| 597 | `0x70c424` | **FLOAT_NEG** | `(unique, 0x1000041c, 4)` | `(unique, 0x10000418, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 598 | `0x70c42e` | **FLOAT_MULT** | `(unique, 0x10000480, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000043c, 4)` | Floating-point multiplication |
| | | | | | |
| 599 | `0x70c434` | **FLOAT_MULT** | `(unique, 0x10000488, 4)` | `(unique, 0x1000043c, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| | | | | | |
| 600 | `0x70c43f` | **CALL** | `` | `(ram, 0x707390, 8), (const, 0x1, 4), (register, 0x14, 4),...` | Direct function call |
| 601 | `0x70c43f` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x70c43f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x70c43f` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x70c43f` | **INDIRECT** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x70c43f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x70c43f` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x70c43f` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x70c43f` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x70c43f` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x70c43f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x70c43f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x70c43f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x70c43f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x70c43f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x70c43f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x70c43f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x70c43f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x70c43f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x838, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 619 | `0x70c44e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 620 | `0x70c44e` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 621 | `0x70c44e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 622 | `0x70c44e` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 623 | `0x70c44e` | **COPY** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4)` | Direct copy/assignment of a value |
| 624 | `0x70c44e` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 625 | `0x70c44e` | **COPY** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4)` | Direct copy/assignment of a value |
| 626 | `0x70c44e` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 627 | `0x70c44e` | **COPY** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4)` | Direct copy/assignment of a value |
| 628 | `0x70c44e` | **COPY** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 629 | `0x70c458` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 630 | `0x70c458` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 631 | `0x70c458` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 632 | `0x70c458` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 633 | `0x70c458` | **COPY** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4)` | Direct copy/assignment of a value |
| 634 | `0x70c458` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 635 | `0x70c458` | **COPY** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4)` | Direct copy/assignment of a value |
| 636 | `0x70c458` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 637 | `0x70c458` | **COPY** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4)` | Direct copy/assignment of a value |
| 638 | `0x70c458` | **COPY** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4)` | Direct copy/assignment of a value |
| 639 | `0x70c458` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 640 | `0x70c458` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 641 | `0x70c458` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 642 | `0x70c458` | **COPY** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4)` | Direct copy/assignment of a value |
| 643 | `0x70c458` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 644 | `0x70c458` | **COPY** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4)` | Direct copy/assignment of a value |
| 645 | `0x70c458` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 646 | `0x70c458` | **COPY** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4)` | Direct copy/assignment of a value |
| 647 | `0x70c458` | **COPY** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4)` | Direct copy/assignment of a value |
| 648 | `0x70c458` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 649 | `0x70c458` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 650 | `0x70c458` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 651 | `0x70c458` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 652 | `0x70c458` | **COPY** | `(ram, 0xb7c4e8, 4)` | `(ram, 0xb7c4e8, 4)` | Direct copy/assignment of a value |
| 653 | `0x70c458` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 654 | `0x70c458` | **COPY** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4)` | Direct copy/assignment of a value |
| 655 | `0x70c458` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 656 | `0x70c458` | **COPY** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4)` | Direct copy/assignment of a value |
| 657 | `0x70c458` | **COPY** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4)` | Direct copy/assignment of a value |
| 658 | `0x70c458` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_LESS** | Floating-point less-than |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_ABS** | Floating-point absolute value |
| **INT_AND** | Bitwise AND |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_SLESS** | Signed integer less-than (<) |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |