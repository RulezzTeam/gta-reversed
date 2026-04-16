# P-code Listing: `FUN_01096040`

> **Function:** `FUN_01096040` | **Entry:** `0x1096040` | **Total ops:** 198

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01095290` | `0x1095290` | — | [method.md](../FUN_01095290_0x1095290/method.md) | No |
| `?` | `(ram, 0x155783a, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte[808] | byte[808 | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x109604f` | **COPY** | `(stack, 0xfffffffffffffcc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1096059` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x109605d` | **CBRANCH** | `` | `(ram, 0x1096065, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x109605f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x1096063` | **CBRANCH** | `` | `(ram, 0x109606f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1096065` | **COPY** | `(register, 0x0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x109606a` | **BRANCH** | `` | `(ram, 0x10962eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x1096072` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x1096080` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(register, 0x4, 4), (const, 0x130, 4)` | Integer addition |
| 9 | `0x1096080` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x1096080` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1096090` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1095290, 8), (unique, 0x17200, 4)` | Direct function call |
| 12 | `0x1096090` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1096090` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1096090` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1096090` | **INDIRECT** | `(stack, 0xfffffffffffffcd5, 1)` | `(stack, 0xfffffffffffffcd5, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1096090` | **INDIRECT** | `(stack, 0xfffffffffffffcd6, 1)` | `(stack, 0xfffffffffffffcd6, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1096090` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x109609a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x10960a6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffccc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x10960ba` | **CALLIND** | `(register, 0x0, 1)` | `(ram, 0x155783a, 4), (register, 0x0, 4), (const, 0x24000,...` | Indirect (virtual/computed) function call |
| 21 | `0x10960ba` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x10960ba` | **INDIRECT** | `(stack, 0xfffffffffffffcc0, 4)` | `(stack, 0xfffffffffffffcc0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x10960ba` | **INDIRECT** | `(stack, 0xfffffffffffffcc4, 4)` | `(stack, 0xfffffffffffffcc4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x10960ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x10960ba` | **INDIRECT** | `(stack, 0xfffffffffffffcd5, 1)` | `(stack, 0xfffffffffffffcd5, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x10960ba` | **INDIRECT** | `(stack, 0xfffffffffffffcd6, 1)` | `(stack, 0xfffffffffffffcd6, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x10960ba` | **INDIRECT** | `(stack, 0xfffffffffffffcd7, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x10960cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x10960cf` | **CBRANCH** | `` | `(ram, 0x10962e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x10960d5` | **COPY** | `(stack, 0xfffffffffffffcb8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x10960df` | **COPY** | `(unique, 0x10000071, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x10960df` | **COPY** | `(unique, 0x1000013a, 4)` | `(stack, 0xfffffffffffffcb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x10960e6` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x10960e6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb8, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000013e, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x10960e6` | **MULTIEQUAL** | `(unique, 0x10000070, 1)` | `(unique, 0x10000071, 1), (unique, 0x1000006c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x10960ec` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 37 | `0x10960fc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x63, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 38 | `0x10960fc` | **CBRANCH** | `` | `(ram, 0x1096108, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1096114` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(stack, 0xfffffffffffffcc4, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 40 | `0x1096114` | **CBRANCH** | `` | `(ram, 0x10962c2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x109611a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x1096121` | **CBRANCH** | `` | `(ram, 0x1096160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x1096131` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffcd5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x1096133` | **CBRANCH** | `` | `(ram, 0x1096160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x1096143` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffcd6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x1096145` | **CBRANCH** | `` | `(ram, 0x1096160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x1096155` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffcd7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x1096157` | **CBRANCH** | `` | `(ram, 0x1096160, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x1096159` | **COPY** | `(unique, 0x1000006f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x1096160` | **MULTIEQUAL** | `(unique, 0x1000006c, 1)` | `(unique, 0x10000070, 1), (unique, 0x10000070, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x109616f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 52 | `0x109616f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 53 | `0x109616f` | **PTRSUB** | `(unique, 0x10000082, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x109616f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000082, 4), (unique, 0x7b00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x1096176` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 56 | `0x1096176` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 57 | `0x1096176` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 58 | `0x1096176` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1096176` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x109617f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 61 | `0x109617f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 62 | `0x109617f` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x7b00, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x109617f` | **PTRSUB** | `(unique, 0x10000092, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x109617f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000092, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x1096186` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 66 | `0x1096195` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 67 | `0x1096195` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 68 | `0x1096195` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 69 | `0x1096195` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 70 | `0x1096195` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x1096199` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 72 | `0x109619b` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 73 | `0x10961a6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x10961a6` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 75 | `0x10961a6` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 76 | `0x10961a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 77 | `0x10961a6` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x10961a6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x10961b0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 80 | `0x10961b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 81 | `0x10961b0` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x7b00, 4), (const, 0x1, 4)` | Integer addition |
| 82 | `0x10961b0` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x10961b0` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000a2, 4), (unique, 0x1000009e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x10961c0` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 85 | `0x10961cc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 86 | `0x10961cc` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 87 | `0x10961cc` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 88 | `0x10961cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 89 | `0x10961cc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x10961d0` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 91 | `0x10961d3` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 92 | `0x10961de` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x10961de` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 94 | `0x10961de` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 95 | `0x10961de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 1)` | Store value to memory address |
| 96 | `0x10961de` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x10961de` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x10961f1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 99 | `0x10961f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 100 | `0x10961f1` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x7b00, 4), (const, 0x2, 4)` | Integer addition |
| 101 | `0x10961f1` | **PTRSUB** | `(unique, 0x100000b2, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x10961f1` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000ae, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x10961f8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 104 | `0x10961f8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 105 | `0x10961f8` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 106 | `0x10961f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 107 | `0x10961f8` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x10961f8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x109620b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 110 | `0x109620b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 111 | `0x109620b` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x7b00, 4), (const, 0x3, 4)` | Integer addition |
| 112 | `0x109620b` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x109620b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000c2, 4), (unique, 0x100000be, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x1096212` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 115 | `0x1096212` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 116 | `0x1096212` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 117 | `0x1096212` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 118 | `0x1096212` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1096212` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x109621f` | **CBRANCH** | `` | `(ram, 0x1096265, 1), (unique, 0x1000006c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x1096227` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 122 | `0x1096227` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 123 | `0x1096227` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x1096227` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x7b00, 4), (const, 0x5, 4)` | Integer addition |
| 125 | `0x1096227` | **PTRSUB** | `(unique, 0x100000d2, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x1096227` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000ce, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x109622f` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1194, 4)` | Integer multiplication |
| | | | | | |
| 128 | `0x109623b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 129 | `0x109623b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 130 | `0x109623b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x109623b` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x7b00, 4), (const, 0x6, 4)` | Integer addition |
| 132 | `0x109623b` | **PTRSUB** | `(unique, 0x100000e2, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x109623b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000e2, 4), (unique, 0x100000de, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x1096243` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4b, 4)` | Integer multiplication |
| | | | | | |
| 135 | `0x1096246` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 136 | `0x109624e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 137 | `0x109624e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 138 | `0x109624e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x109624e` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x7b00, 4), (const, 0x7, 4)` | Integer addition |
| 140 | `0x109624e` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x109624e` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000ee, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x1096256` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xffffff6a, 4)` | Integer addition |
| 143 | `0x1096256` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 144 | `0x1096263` | **BRANCH** | `` | `(ram, 0x109629f, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x109626b` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 146 | `0x109626b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 147 | `0x109626b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 148 | `0x109626b` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x7b00, 4), (const, 0x5, 4)` | Integer addition |
| 149 | `0x109626b` | **PTRSUB** | `(unique, 0x10000102, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x109626b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000102, 4), (unique, 0x100000fe, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x1096273` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 152 | `0x109627c` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 153 | `0x109627c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 154 | `0x109627c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 155 | `0x109627c` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x7b00, 4), (const, 0x6, 4)` | Integer addition |
| 156 | `0x109627c` | **PTRSUB** | `(unique, 0x10000112, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x109627c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000112, 4), (unique, 0x1000010e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x1096284` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 159 | `0x1096287` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 160 | `0x109628f` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 161 | `0x109628f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 162 | `0x109628f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x109628f` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x7b00, 4), (const, 0x7, 4)` | Integer addition |
| 164 | `0x109628f` | **PTRSUB** | `(unique, 0x10000122, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 165 | `0x109628f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000122, 4), (unique, 0x1000011e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x1096297` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 167 | `0x109629f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb4, 4)` | `(unique, 0x7d00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x10962ae` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 169 | `0x10962ae` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 170 | `0x10962ae` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 171 | `0x10962ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| 172 | `0x10962ae` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x10962ae` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x10962b8` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 175 | `0x10962be` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| 176 | `0x10962be` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x10962cf` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 178 | `0x10962cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 179 | `0x10962cf` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x7b00, 4), (const, 0x2, 4)` | Integer addition |
| 180 | `0x10962cf` | **PTRSUB** | `(unique, 0x10000132, 4)` | `(register, 0x10, 4), (const, 0xfffffcd0, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x10962cf` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000132, 4), (unique, 0x1000012e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x10962d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xaa, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x10962dc` | **CBRANCH** | `` | `(ram, 0x10960e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 184 | `0x10962dc` | **COPY** | `(unique, 0x1000013e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x10962e2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x10962e4` | **BRANCH** | `` | `(ram, 0x10962eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x10962e6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x10962eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x10962eb` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4), (ram, 0x155783a...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x10962eb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 191 | `0x10962eb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x10962ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 193 | `0x10962ee` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 194 | `0x10962ee` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 195 | `0x10962ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 196 | `0x10962ee` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 197 | `0x10962ee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |