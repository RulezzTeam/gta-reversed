# P-code Listing: `thunk_FUN_015692c0`

> **Function:** `thunk_FUN_015692c0` | **Entry:** `0x493000` | **Total ops:** 226

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_00483720` | `0x483720` | — | [method.md](../FUN_00483720_0x483720/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char * | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15692c9` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x15692cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa94d68, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x15692ce` | **CBRANCH** | `` | `(ram, 0x15692e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x15692d0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x15692d2` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3df, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 5 | `0x15692d2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x15692d2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x15692d7` | **CBRANCH** | `` | `(ram, 0x15692e7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x15692d9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000010c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x15692d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x15692d9` | **PTRSUB** | `(unique, 0x1000010c, 4)` | `(const, 0x0, 4), (const, 0xa94de4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x15692df` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7c, 4)` | Integer addition |
| | | | | | |
| 12 | `0x15692e2` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x15692e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x15692e5` | **CBRANCH** | `` | `(ram, 0x15692d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x15692e7` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x15692f1` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x14, 4), (const, 0x7c, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x15692f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 18 | `0x15692f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x15692f4` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x15692f4` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x15692f4` | **PTRSUB** | `(unique, 0x1000009c, 4)` | `(const, 0x0, 4), (const, 0xa94d69, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x15692fa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 23 | `0x15692fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x80, 1)` | Store value to memory address |
| 24 | `0x15692fa` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x15692fa` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x15692fa` | **PTRSUB** | `(unique, 0x100000a4, 4)` | `(const, 0x0, 4), (const, 0xa94d6b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x1569303` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 28 | `0x1569303` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 29 | `0x1569303` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1569303` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1569303` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0xa94d68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x1569309` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a0, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 33 | `0x1569309` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 34 | `0x1569309` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1569309` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1569309` | **PTRSUB** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4), (const, 0xa94d6a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x1569313` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 38 | `0x1569313` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1569313` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1569313` | **PTRSUB** | `(unique, 0x100000a8, 4)` | `(const, 0x0, 4), (const, 0xa94d70, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x1569313` | **INT_MULT** | `(unique, 0x10000110, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 42 | `0x1569313` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a8, 4), (unique, 0x10000110, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x156931d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 44 | `0x156931d` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x156931d` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x156931d` | **PTRSUB** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4), (const, 0xa94d74, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x156931d` | **INT_MULT** | `(unique, 0x10000118, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 48 | `0x156931d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ac, 4), (unique, 0x10000118, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x1569327` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 50 | `0x1569327` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1569327` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1569327` | **PTRSUB** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4), (const, 0xa94d78, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x1569327` | **INT_MULT** | `(unique, 0x10000120, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 54 | `0x1569327` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b0, 4), (unique, 0x10000120, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x1569331` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 56 | `0x1569331` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1569331` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1569331` | **PTRSUB** | `(unique, 0x100000b4, 4)` | `(const, 0x0, 4), (const, 0xa94d7c, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x1569331` | **INT_MULT** | `(unique, 0x10000128, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 60 | `0x1569331` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4), (unique, 0x10000128, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x156933b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 4)` | Store value to memory address |
| 62 | `0x156933b` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x156933b` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x156933b` | **PTRSUB** | `(unique, 0x100000b8, 4)` | `(const, 0x0, 4), (const, 0xa94d80, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x156933b` | **INT_MULT** | `(unique, 0x10000130, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 66 | `0x156933b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b8, 4), (unique, 0x10000130, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x1569345` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 68 | `0x1569345` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1569345` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1569345` | **PTRSUB** | `(unique, 0x100000bc, 4)` | `(const, 0x0, 4), (const, 0xa94d84, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x1569345` | **INT_MULT** | `(unique, 0x10000138, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 72 | `0x1569345` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4), (unique, 0x10000138, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x156934b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x24, 4)` | Store value to memory address |
| 74 | `0x156934b` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x156934b` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x156934b` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(const, 0x0, 4), (const, 0xa94d8c, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x156934b` | **INT_MULT** | `(unique, 0x10000140, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 78 | `0x156934b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c4, 4), (unique, 0x10000140, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x1569351` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x20, 4)` | Store value to memory address |
| 80 | `0x1569351` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1569351` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1569351` | **PTRSUB** | `(unique, 0x100000c0, 4)` | `(const, 0x0, 4), (const, 0xa94d88, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x1569351` | **INT_MULT** | `(unique, 0x10000148, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 84 | `0x1569351` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c0, 4), (unique, 0x10000148, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x1569357` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x1569357` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1569357` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1569357` | **PTRSUB** | `(unique, 0x100000c8, 4)` | `(const, 0x0, 4), (const, 0xa94d90, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x1569357` | **INT_MULT** | `(unique, 0x10000150, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 90 | `0x1569357` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c8, 4), (unique, 0x10000150, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x156935d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 92 | `0x156935d` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x156935d` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x156935d` | **PTRSUB** | `(unique, 0x100000cc, 4)` | `(const, 0x0, 4), (const, 0xa94d94, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x156935d` | **INT_MULT** | `(unique, 0x10000158, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 96 | `0x156935d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000cc, 4), (unique, 0x10000158, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x1569363` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x1569363` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1569363` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1569363` | **PTRSUB** | `(unique, 0x100000d0, 4)` | `(const, 0x0, 4), (const, 0xa94d98, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x1569363` | **INT_MULT** | `(unique, 0x10000160, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 102 | `0x1569363` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d0, 4), (unique, 0x10000160, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x156936a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x156936a` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x156936a` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x156936a` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(const, 0x0, 4), (const, 0xa94d9c, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x156936a` | **INT_MULT** | `(unique, 0x10000168, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 108 | `0x156936a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d4, 4), (unique, 0x10000168, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x1569370` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x1569370` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1569370` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1569370` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(const, 0x0, 4), (const, 0xa94da0, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x1569370` | **INT_MULT** | `(unique, 0x10000170, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 114 | `0x1569370` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d8, 4), (unique, 0x10000170, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x1569376` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 116 | `0x1569376` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1569376` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1569376` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(const, 0x0, 4), (const, 0xa94da4, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x1569376` | **INT_MULT** | `(unique, 0x10000178, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 120 | `0x1569376` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000dc, 4), (unique, 0x10000178, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x156937c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x156937c` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0xa94db0, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x156937c` | **INT_MULT** | `(unique, 0x10000180, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 124 | `0x156937c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ec, 4), (unique, 0x10000180, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x1569382` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x1569384` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0xa94db0, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x1569384` | **INT_MULT** | `(unique, 0x10000188, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 128 | `0x1569384` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f0, 4), (unique, 0x10000188, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x156938a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x156938a` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x156938a` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x156938a` | **PTRSUB** | `(unique, 0x100000e0, 4)` | `(const, 0x0, 4), (const, 0xa94da8, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x156938a` | **INT_MULT** | `(unique, 0x10000190, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 134 | `0x156938a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e0, 4), (unique, 0x10000190, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x1569390` | **CBRANCH** | `` | `(ram, 0x1569398, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x1569393` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 137 | `0x1569393` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1569393` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x1569398` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 140 | `0x1569398` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1569398` | **MULTIEQUAL** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (ram, 0xa94d68, 1)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1569398` | **PTRSUB** | `(unique, 0x100000e4, 4)` | `(const, 0x0, 4), (const, 0xa94dac, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x1569398` | **INT_MULT** | `(unique, 0x10000198, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 144 | `0x1569398` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e4, 4), (unique, 0x10000198, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x156939e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x15693a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 147 | `0x15693a0` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x15693a0` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x15693a2` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0xa94dac, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x15693a2` | **INT_MULT** | `(unique, 0x100001a0, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 151 | `0x15693a2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e8, 4), (unique, 0x100001a0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x15693a8` | **CBRANCH** | `` | `(ram, 0x15693b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x15693ab` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 154 | `0x15693ab` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x15693ab` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x15693b0` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x15693b0` | **MULTIEQUAL** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (ram, 0xa94d68, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x15693b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x15693b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 160 | `0x15693b6` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x15693b6` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x15693b8` | **CBRANCH** | `` | `(ram, 0x15693c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x15693bb` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 164 | `0x15693bb` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x15693bb` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x15693c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x15693c0` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x15693c0` | **MULTIEQUAL** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (ram, 0xa94d68, 1)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x15693c0` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0xa94db4, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x15693c0` | **INT_MULT** | `(unique, 0x100001a8, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 171 | `0x15693c0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f4, 4), (unique, 0x100001a8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x15693c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x15693c8` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0xa94db4, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x15693c8` | **INT_MULT** | `(unique, 0x100001b0, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 175 | `0x15693c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100001b0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x15693ce` | **CBRANCH** | `` | `(ram, 0x15693d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x15693d1` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 178 | `0x15693d1` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x15693d1` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x15693d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 181 | `0x15693d6` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x15693d6` | **MULTIEQUAL** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (ram, 0xa94d68, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x15693d6` | **PTRSUB** | `(unique, 0x100000fc, 4)` | `(const, 0x0, 4), (const, 0xa94db8, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x15693d6` | **INT_MULT** | `(unique, 0x100001b8, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 185 | `0x15693d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000fc, 4), (unique, 0x100001b8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x15693dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x15693de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 188 | `0x15693de` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x15693de` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x15693e0` | **PTRSUB** | `(unique, 0x10000100, 4)` | `(const, 0x0, 4), (const, 0xa94db8, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x15693e0` | **INT_MULT** | `(unique, 0x100001c0, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 192 | `0x15693e0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000100, 4), (unique, 0x100001c0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x15693e6` | **CBRANCH** | `` | `(ram, 0x15693ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x15693e9` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 195 | `0x15693e9` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x15693e9` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x15693ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x15693ee` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x15693ee` | **MULTIEQUAL** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (ram, 0xa94d68, 1)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x15693ee` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(const, 0x0, 4), (const, 0xa94dbc, 4)` | Pointer subtraction or struct field offset access |
| 201 | `0x15693ee` | **INT_MULT** | `(unique, 0x100001c8, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 202 | `0x15693ee` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000104, 4), (unique, 0x100001c8, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x15693f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x15693f6` | **PTRSUB** | `(unique, 0x10000108, 4)` | `(const, 0x0, 4), (const, 0xa94dbc, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x15693f6` | **INT_MULT** | `(unique, 0x100001d0, 4)` | `(register, 0x14, 4), (const, 0x1f, 4)` | Integer multiplication |
| 206 | `0x15693f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000108, 4), (unique, 0x100001d0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x15693fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 208 | `0x15693fc` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x15693fc` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x15693ff` | **CBRANCH** | `` | `(ram, 0x1569407, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x1569402` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 212 | `0x1569402` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1569402` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x1569407` | **INT_ADD** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x1, 2)` | Integer addition |
| 215 | `0x1569407` | **MULTIEQUAL** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (ram, 0xa90830, 2)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x1569407` | **MULTIEQUAL** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (ram, 0xa94d68, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x1569411` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 218 | `0x1569411` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1569411` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x1569413` | **CALL** | `` | `(ram, 0x483720, 8), (register, 0x14, 4), (const, 0x2, 4)` | Direct function call |
| 221 | `0x1569413` | **INDIRECT** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1569413` | **INDIRECT** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x156941e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 224 | `0x156941e` | **COPY** | `(ram, 0xa90830, 2)` | `(ram, 0xa90830, 2)` | Direct copy/assignment of a value |
| 225 | `0x156941e` | **COPY** | `(ram, 0xa94d68, 1)` | `(ram, 0xa94d68, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |