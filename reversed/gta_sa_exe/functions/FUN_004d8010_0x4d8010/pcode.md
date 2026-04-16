# P-code Listing: `FUN_004d8010`

> **Function:** `FUN_004d8010` | **Entry:** `0x4d8010` | **Total ops:** 96

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8016` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f000000, 4), (ram, 0xc8132c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1 | `0x4d8021` | **CBRANCH** | `` | `(ram, 0x4d8035, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4d802b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x16, 1)` | Store value to memory address |
| 3 | `0x4d802b` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4d802b` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4d802b` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4d802b` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4d802b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4d802b` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x4d802e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0xfffffff4, 4)` | Store value to memory address |
| 10 | `0x4d802e` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4d802e` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4d802e` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4d802e` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4d802e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4d802e` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x4d8034` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x4d8034` | **COPY** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4)` | Direct copy/assignment of a value |
| 18 | `0x4d8034` | **COPY** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4)` | Direct copy/assignment of a value |
| 19 | `0x4d8034` | **COPY** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4)` | Direct copy/assignment of a value |
| 20 | `0x4d8034` | **COPY** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4)` | Direct copy/assignment of a value |
| 21 | `0x4d8034` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 22 | `0x4d8034` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4d803c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0xb6dcc0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 24 | `0x4d803c` | **CBRANCH** | `` | `(ram, 0x4d8050, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4d8044` | **INT_MULT** | `(register, 0x8, 4)` | `(ram, 0xb6dc94, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 26 | `0x4d8047` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4d8047` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000034, 4)` | Load value from memory address |
| 28 | `0x4d8047` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0xb6ebb0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x4d8047` | **CAST** | `(unique, 0x10000034, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4d804e` | **BRANCH** | `` | `(ram, 0x4d8069, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x4d8057` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb6dcbc, 4)` | Signed integer less-than (<) |
| 32 | `0x4d8057` | **CBRANCH** | `` | `(ram, 0x4d806f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4d8061` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x18, 4)` | Integer multiplication |
| 34 | `0x4d8061` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000028, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 35 | `0x4d8061` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| 36 | `0x4d8061` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0xb6dcd8, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x4d8061` | **CAST** | `(unique, 0x10000030, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4d8069` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 39 | `0x4d8069` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x4d806d` | **CBRANCH** | `` | `(ram, 0x4d807d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x4d8074` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x4d8076` | **CBRANCH** | `` | `(ram, 0x4d809c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x4d8078` | **COPY** | `(register, 0x0, 2)` | `(const, 0xe, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4d807d` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x4d8081` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 46 | `0x4d8084` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 47 | `0x4d8087` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4d8087` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x4d8087` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0x8ad670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x4d808d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 51 | `0x4d808d` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4d808d` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4d808d` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4d808d` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4d808d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4d808d` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x4d808f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4d808f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 59 | `0x4d808f` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0x8ad674, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x4d808f` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4d8099` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 62 | `0x4d8099` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4d8099` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4d8099` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4d8099` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4d8099` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4d8099` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x4d809b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 69 | `0x4d809b` | **COPY** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4)` | Direct copy/assignment of a value |
| 70 | `0x4d809b` | **COPY** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4)` | Direct copy/assignment of a value |
| 71 | `0x4d809b` | **COPY** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4)` | Direct copy/assignment of a value |
| 72 | `0x4d809b` | **COPY** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4)` | Direct copy/assignment of a value |
| 73 | `0x4d809b` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 74 | `0x4d809b` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x4d80a4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x17, 1)` | Store value to memory address |
| 76 | `0x4d80a4` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4d80a4` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4d80a4` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4d80a4` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4d80a4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4d80a4` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x4d80a7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0xffffff9c, 4)` | Store value to memory address |
| 83 | `0x4d80a7` | **INDIRECT** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4d80a7` | **INDIRECT** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4d80a7` | **INDIRECT** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4d80a7` | **INDIRECT** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4d80a7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4d80a7` | **INDIRECT** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x4d80ad` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 90 | `0x4d80ad` | **COPY** | `(ram, 0xb6dc6c, 4)` | `(ram, 0xb6dc6c, 4)` | Direct copy/assignment of a value |
| 91 | `0x4d80ad` | **COPY** | `(ram, 0xb6dc94, 4)` | `(ram, 0xb6dc94, 4)` | Direct copy/assignment of a value |
| 92 | `0x4d80ad` | **COPY** | `(ram, 0xb6dcbc, 4)` | `(ram, 0xb6dcbc, 4)` | Direct copy/assignment of a value |
| 93 | `0x4d80ad` | **COPY** | `(ram, 0xb6dcc0, 4)` | `(ram, 0xb6dcc0, 4)` | Direct copy/assignment of a value |
| 94 | `0x4d80ad` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 95 | `0x4d80ad` | **COPY** | `(ram, 0xc8132c, 4)` | `(ram, 0xc8132c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |