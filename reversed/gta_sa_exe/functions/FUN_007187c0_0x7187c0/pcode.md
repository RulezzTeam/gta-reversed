# P-code Listing: `FUN_007187c0`

> **Function:** `FUN_007187c0` | **Entry:** `0x7187c0` | **Total ops:** 230

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| char * | char | — |
| byte | byte | — |
| int | int | — |
| FILE * | FILE | — |
| byte[4] | byte[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7187ca` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7187cc` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000201, 4)` | Direct function call |
| 2 | `0x7187cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7187cc` | **PTRSUB** | `(unique, 0x10000201, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7187db` | **CALL** | `(unique, 0x100002d9, 4)` | `(ram, 0x538900, 8), (unique, 0x10000221, 4), (unique, 0x1...` | Direct function call |
| 5 | `0x7187db` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7187db` | **PTRSUB** | `(unique, 0x10000215, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x7187db` | **COPY** | `(unique, 0x10000221, 4)` | `(const, 0x87290c, 4)` | Direct copy/assignment of a value |
| 8 | `0x7187db` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7187e3` | **CALL** | `(unique, 0x100002dd, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 10 | `0x7187e3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7187e3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7187eb` | **INT_EQUAL** | `(unique, 0x1000027d, 1)` | `(unique, 0x1000027e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x7187ed` | **CBRANCH** | `` | `(ram, 0x71899c, 1), (unique, 0x1000027d, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7187ed` | **MULTIEQUAL** | `(unique, 0x1000027e, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7187ed` | **MULTIEQUAL** | `(unique, 0x10000282, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7187ed` | **MULTIEQUAL** | `(unique, 0x10000283, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x7187f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000027e, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x7187f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x7187fa` | **CBRANCH** | `` | `(ram, 0x718989, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7187fa` | **COPY** | `(unique, 0x100002d5, 1)` | `(unique, 0x10000282, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x718800` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x718802` | **CBRANCH** | `` | `(ram, 0x718989, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x718802` | **COPY** | `(unique, 0x100002d6, 1)` | `(unique, 0x10000282, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x718808` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x718813` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x1000027e, 4), (unique, 0x1...` | Direct function call |
| 26 | `0x718813` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0x10000283, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x718813` | **COPY** | `(unique, 0x10000219, 4)` | `(const, 0x85c714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x71881b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8728fc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x718820` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x718824` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x718829` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x718829` | **COPY** | `(unique, 0x100002a5, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 33 | `0x718829` | **COPY** | `(unique, 0x100002cd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x71882b` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x71882b` | **CBRANCH** | `` | `(ram, 0x71882d, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 36 | `0x71882b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 37 | `0x71882b` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x71882b` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x71882b` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 40 | `0x71882b` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 41 | `0x71882b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 42 | `0x71882b` | **CBRANCH** | `` | `(ram, 0x71882b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x71882b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x71882b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002a5, 4), (unique, 0x100002a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x71882b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002cd, 4), (unique, 0x100002d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x71882b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x71882b` | **COPY** | `(unique, 0x100002a9, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 48 | `0x71882b` | **COPY** | `(unique, 0x100002d1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x71882d` | **CBRANCH** | `` | `(ram, 0x71884d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 50 | `0x71882d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x718830` | **CALL** | `(unique, 0x100002f1, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 52 | `0x718830` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x718830` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x718835` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x718840` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 56 | `0x718840` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x718840` | **COPY** | `(unique, 0x10000205, 4)` | `(const, 0x859508, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x718848` | **BRANCH** | `` | `(ram, 0x718989, 1)` | Unconditional jump to target address |
| 59 | `0x718848` | **COPY** | `(unique, 0x100002d7, 1)` | `(unique, 0x10000282, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x71884d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8728f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x718852` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x718856` | **COPY** | `(register, 0x4, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x71885b` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 64 | `0x71885b` | **COPY** | `(unique, 0x1000029d, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 65 | `0x71885b` | **COPY** | `(unique, 0x100002c5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x71885d` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x71885d` | **CBRANCH** | `` | `(ram, 0x71885f, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 68 | `0x71885d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 69 | `0x71885d` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x71885d` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x71885d` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 72 | `0x71885d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 73 | `0x71885d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 74 | `0x71885d` | **CBRANCH** | `` | `(ram, 0x71885d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 75 | `0x71885d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x71885d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000029d, 4), (unique, 0x100002a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x71885d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c5, 4), (unique, 0x100002c9, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x71885d` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x71885d` | **COPY** | `(unique, 0x100002a1, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 80 | `0x71885d` | **COPY** | `(unique, 0x100002c9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x71885f` | **CBRANCH** | `` | `(ram, 0x718883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 82 | `0x71885f` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x718862` | **CALL** | `(unique, 0x100002ed, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 84 | `0x718862` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x718862` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x718867` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x718872` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 88 | `0x718872` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x718872` | **COPY** | `(unique, 0x10000209, 4)` | `(const, 0x859508, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x71887e` | **BRANCH** | `` | `(ram, 0x718989, 1)` | Unconditional jump to target address |
| 91 | `0x71887e` | **COPY** | `(unique, 0x100002d8, 1)` | `(stack, 0xffffffffffffffc0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x718883` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8728d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x718888` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x71888c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x718891` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x718891` | **COPY** | `(unique, 0x10000295, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 97 | `0x718891` | **COPY** | `(unique, 0x100002bd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x718893` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 99 | `0x718893` | **CBRANCH** | `` | `(ram, 0x718895, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 100 | `0x718893` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 101 | `0x718893` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x718893` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x718893` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 104 | `0x718893` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 105 | `0x718893` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 106 | `0x718893` | **CBRANCH** | `` | `(ram, 0x718893, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 107 | `0x718893` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x718893` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000295, 4), (unique, 0x10000299, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x718893` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002bd, 4), (unique, 0x100002c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x718893` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x718893` | **COPY** | `(unique, 0x10000299, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 112 | `0x718893` | **COPY** | `(unique, 0x100002c1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x718895` | **CBRANCH** | `` | `(ram, 0x7188c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 114 | `0x718895` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x718898` | **CALL** | `(unique, 0x100002e9, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 116 | `0x718898` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x718898` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x71889d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x7188a8` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 120 | `0x7188a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7188a8` | **COPY** | `(unique, 0x1000020d, 4)` | `(const, 0x859508, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x7188b1` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000282, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 123 | `0x7188b7` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xd2, 4)` | Integer multiplication |
| | | | | | |
| 124 | `0x7188bd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000229, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7188bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 126 | `0x7188bd` | **PTRSUB** | `(unique, 0x10000229, 4)` | `(const, 0x0, 4), (const, 0xc71980, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x7188c3` | **BRANCH** | `` | `(ram, 0x718989, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x7188c8` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8728cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x7188cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x7188d1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x7188d6` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 132 | `0x7188d6` | **COPY** | `(unique, 0x1000028d, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 133 | `0x7188d6` | **COPY** | `(unique, 0x100002b5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x7188d8` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 135 | `0x7188d8` | **CBRANCH** | `` | `(ram, 0x7188da, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7188d8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 137 | `0x7188d8` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x7188d8` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 139 | `0x7188d8` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 140 | `0x7188d8` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 141 | `0x7188d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 142 | `0x7188d8` | **CBRANCH** | `` | `(ram, 0x7188d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 143 | `0x7188d8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7188d8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000028d, 4), (unique, 0x10000291, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7188d8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002b5, 4), (unique, 0x100002b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7188d8` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7188d8` | **COPY** | `(unique, 0x10000291, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 148 | `0x7188d8` | **COPY** | `(unique, 0x100002b9, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x7188da` | **CBRANCH** | `` | `(ram, 0x718949, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 150 | `0x7188da` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x7188dc` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x10000282, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 152 | `0x7188df` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xd2, 4)` | Integer multiplication |
| | | | | | |
| 153 | `0x7188e5` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000225, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 154 | `0x7188e5` | **PTRSUB** | `(unique, 0x10000225, 4)` | `(const, 0x0, 4), (const, 0xc718b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x7188eb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x7188f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7188f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7188f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x7188f1` | **CALL** | `(unique, 0x100002e5, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 160 | `0x7188f1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7188f1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x7188f6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x7188fb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 164 | `0x718900` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x718905` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x71890a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x71890f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x718914` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x718919` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x718924` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 171 | `0x718924` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x718924` | **COPY** | `(unique, 0x1000021d, 4)` | `(const, 0x8728ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x71892e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 174 | `0x718932` | **COPY** | `(register, 0x18, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x718937` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 176 | `0x718937` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x718937` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x718937` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x718939` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x71893c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 181 | `0x71893e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x71893f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 183 | `0x71893f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x718940` | **CBRANCH** | `` | `(ram, 0x718937, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x718942` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 186 | `0x718942` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x718945` | **CBRANCH** | `` | `(ram, 0x7188f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x718949` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8728a0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x71894e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x718952` | **COPY** | `(register, 0x4, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x718957` | **COPY** | `(register, 0x206, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 192 | `0x718957` | **COPY** | `(unique, 0x10000285, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 193 | `0x718957` | **COPY** | `(unique, 0x100002ad, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x718959` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 195 | `0x718959` | **CBRANCH** | `` | `(ram, 0x71895b, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 196 | `0x718959` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 197 | `0x718959` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 198 | `0x718959` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 199 | `0x718959` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 200 | `0x718959` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 201 | `0x718959` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 202 | `0x718959` | **CBRANCH** | `` | `(ram, 0x718959, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 203 | `0x718959` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x718959` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000285, 4), (unique, 0x10000289, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x718959` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002ad, 4), (unique, 0x100002b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x718959` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x718959` | **COPY** | `(unique, 0x10000289, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 208 | `0x718959` | **COPY** | `(unique, 0x100002b1, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x71895b` | **CBRANCH** | `` | `(ram, 0x718989, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 210 | `0x71895b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x71895e` | **CALL** | `(unique, 0x100002e1, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 212 | `0x71895e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x71895e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x718963` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x71896e` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 216 | `0x71896e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x71896e` | **COPY** | `(unique, 0x10000211, 4)` | `(const, 0x859508, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x718977` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000282, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 219 | `0x71897d` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xd2, 4)` | Integer multiplication |
| | | | | | |
| 220 | `0x718983` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000022d, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 221 | `0x718983` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 222 | `0x718983` | **PTRSUB** | `(unique, 0x1000022d, 4)` | `(const, 0x0, 4), (const, 0xc71981, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 223 | `0x718989` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x100002d5, 1), (unique, 0x100002d6, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x718989` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0x10000283, 1), (unique, 0x10000283, 1), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x71898a` | **CALL** | `(unique, 0x100002f5, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 226 | `0x71898a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x71898a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x71899d` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 229 | `0x7189aa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |