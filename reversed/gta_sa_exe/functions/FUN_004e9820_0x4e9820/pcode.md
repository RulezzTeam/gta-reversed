_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004e9820`

> **Function:** `FUN_004e9820` | **Entry:** `0x4e9820` | **Total ops:** 866

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_004e9cab` | `0x406aad` | — | [method.md](../thunk_FUN_004e9cab_0x406aad/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e9825` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1 | `0x4e9825` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001b7, 4)` | Load value from memory address |
| 2 | `0x4e9825` | **CAST** | `(unique, 0x100001b7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4e982d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4e9830` | **CBRANCH** | `` | `(ram, 0x4e9840, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4e9832` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x4e9835` | **CBRANCH** | `` | `(ram, 0x4e9840, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4e9837` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4e983a` | **CBRANCH** | `` | `(ram, 0x4e9c9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4e9845` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x4e9847` | **CBRANCH** | `` | `(ram, 0x4e9852, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4e984e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4e9850` | **CBRANCH** | `` | `(ram, 0x4e985a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4e9856` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x4e9858` | **CBRANCH** | `` | `(ram, 0x4e9861, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4e985a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x68, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4e985a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001bb, 4), (const, 0x3, 4)` | Store value to memory address |
| 17 | `0x4e985a` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4e985a` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4e985a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4e985a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4e985a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4e985a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4e985a` | **CAST** | `(unique, 0x100001bb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4e9861` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4e9861` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x4e9861` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100001bf, 1)` | Sign-extend integer to a larger bit-width |
| 27 | `0x4e9861` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4e9861` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4e9861` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4e9861` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4e9861` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4e9861` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4e9861` | **CAST** | `(unique, 0x100001bf, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4e9868` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 35 | `0x4e986b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer addition |
| 36 | `0x4e986b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4e986b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c0, 4), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x4e986b` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4e986b` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4e986b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4e986b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4e986b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4e986b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4e986b` | **CAST** | `(unique, 0x100001c0, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4e9872` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4e9872` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x4e9872` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100001c4, 1)` | Sign-extend integer to a larger bit-width |
| 48 | `0x4e9872` | **CAST** | `(unique, 0x100001c4, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4e9879` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 50 | `0x4e987c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 51 | `0x4e987c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4e987c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c5, 4), (const, 0xfff...` | Store value to memory address |
| 53 | `0x4e987c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4e987c` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4e987c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4e987c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4e987c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4e987c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4e987c` | **CAST** | `(unique, 0x100001c5, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4e9883` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4e9883` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x4e9883` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x100001c9, 1)` | Sign-extend integer to a larger bit-width |
| 63 | `0x4e9883` | **CAST** | `(unique, 0x100001c9, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4e988a` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 65 | `0x4e988d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x118, 4)` | Integer addition |
| 66 | `0x4e988d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x4e988d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ca, 4), (const, 0xfff...` | Store value to memory address |
| 68 | `0x4e988d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4e988d` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4e988d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4e988d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4e988d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4e988d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4e988d` | **CAST** | `(unique, 0x100001ca, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4e9894` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4e9894` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x4e9894` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100001ce, 1)` | Sign-extend integer to a larger bit-width |
| 78 | `0x4e9894` | **CAST** | `(unique, 0x100001ce, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4e989b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 80 | `0x4e989e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x124, 4)` | Integer addition |
| 81 | `0x4e989e` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4e989e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x6, 1)` | Store value to memory address |
| 83 | `0x4e989e` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4e989e` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4e989e` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4e989e` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4e989e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4e989e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x4e98a6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4e98a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x4e98a6` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100001cf, 1)` | Sign-extend integer to a larger bit-width |
| 92 | `0x4e98a6` | **CAST** | `(unique, 0x100001cf, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4e98ad` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 94 | `0x4e98b0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x104, 4)` | Integer addition |
| 95 | `0x4e98b0` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4e98b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d0, 4), (const, 0x0, 4)` | Store value to memory address |
| 97 | `0x4e98b0` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4e98b0` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4e98b0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4e98b0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4e98b0` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4e98b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4e98b0` | **CAST** | `(unique, 0x100001d0, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4e98b7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x4e98b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x4e98b7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x100001d4, 1)` | Sign-extend integer to a larger bit-width |
| 107 | `0x4e98b7` | **CAST** | `(unique, 0x100001d4, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4e98be` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 109 | `0x4e98c1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x114, 4)` | Integer addition |
| 110 | `0x4e98c1` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4e98c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001d5, 4), (const, 0xfff...` | Store value to memory address |
| 112 | `0x4e98c1` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4e98c1` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4e98c1` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4e98c1` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4e98c1` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4e98c1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x4e98c1` | **CAST** | `(unique, 0x100001d5, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x4e98c8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x4e98c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x4e98c8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100001d9, 1)` | Sign-extend integer to a larger bit-width |
| 122 | `0x4e98c8` | **CAST** | `(unique, 0x100001d9, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x4e98cf` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 124 | `0x4e98d2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer addition |
| 125 | `0x4e98d2` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4e98d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001da, 4), (const, 0xfff...` | Store value to memory address |
| 127 | `0x4e98d2` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4e98d2` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4e98d2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4e98d2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4e98d2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4e98d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4e98d2` | **CAST** | `(unique, 0x100001da, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4e98d9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x4e98d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x4e98d9` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100001de, 1)` | Sign-extend integer to a larger bit-width |
| 137 | `0x4e98d9` | **CAST** | `(unique, 0x100001de, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x4e98e0` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 139 | `0x4e98e3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x125, 4)` | Integer addition |
| 140 | `0x4e98e3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x4e98e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x6, 1)` | Store value to memory address |
| 142 | `0x4e98e3` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4e98e3` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4e98e3` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4e98e3` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4e98e3` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4e98e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x4e98eb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 149 | `0x4e98eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x4e98eb` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x100001df, 1)` | Sign-extend integer to a larger bit-width |
| 151 | `0x4e98eb` | **CAST** | `(unique, 0x100001df, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x4e98f2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 153 | `0x4e98f5` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 154 | `0x4e98f8` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x4e98f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e0, 4), (const, 0x0, 4)` | Store value to memory address |
| 156 | `0x4e98f8` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4e98f8` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4e98f8` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4e98f8` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4e98f8` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4e98f8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4e98f8` | **CAST** | `(unique, 0x100001e0, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x4e98fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x4e98fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 165 | `0x4e98fb` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100001e4, 1)` | Sign-extend integer to a larger bit-width |
| 166 | `0x4e98fb` | **CAST** | `(unique, 0x100001e4, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x4e9902` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 168 | `0x4e9905` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x114, 4)` | Integer addition |
| 169 | `0x4e9905` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x4e9905` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001e5, 4), (const, 0xfff...` | Store value to memory address |
| 171 | `0x4e9905` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x4e9905` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x4e9905` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4e9905` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4e9905` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x4e9905` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x4e9905` | **CAST** | `(unique, 0x100001e5, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4e990c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 179 | `0x4e990c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 180 | `0x4e990c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100001e9, 1)` | Sign-extend integer to a larger bit-width |
| 181 | `0x4e990c` | **CAST** | `(unique, 0x100001e9, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x4e9913` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 183 | `0x4e9916` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x120, 4)` | Integer addition |
| 184 | `0x4e9916` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x4e9916` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001ea, 4), (const, 0xfff...` | Store value to memory address |
| 186 | `0x4e9916` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4e9916` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4e9916` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4e9916` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4e9916` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4e9916` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4e9916` | **CAST** | `(unique, 0x100001ea, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x4e991d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 194 | `0x4e991d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 195 | `0x4e991d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x100001ee, 1)` | Sign-extend integer to a larger bit-width |
| 196 | `0x4e991d` | **CAST** | `(unique, 0x100001ee, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x4e9924` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 198 | `0x4e9927` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x126, 4)` | Integer addition |
| 199 | `0x4e9927` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 200 | `0x4e9927` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x6, 1)` | Store value to memory address |
| 201 | `0x4e9927` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4e9927` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4e9927` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4e9927` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4e9927` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4e9927` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x4e992f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x4e992f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x4e992f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100001ef, 1)` | Sign-extend integer to a larger bit-width |
| 210 | `0x4e992f` | **CAST** | `(unique, 0x100001ef, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x4e993c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 212 | `0x4e993f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x110, 4)` | Integer addition |
| 213 | `0x4e993f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x4e993f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f0, 4), (ram, 0xb7cb8...` | Store value to memory address |
| 215 | `0x4e993f` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4e993f` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4e993f` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4e993f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4e993f` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4e993f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4e993f` | **CAST** | `(unique, 0x100001f0, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x4e9946` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 223 | `0x4e9946` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 224 | `0x4e9946` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x100001f4, 1)` | Sign-extend integer to a larger bit-width |
| 225 | `0x4e9946` | **CAST** | `(unique, 0x100001f4, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x4e9952` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 227 | `0x4e9955` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x127, 4)` | Integer addition |
| 228 | `0x4e9955` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 229 | `0x4e9955` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (ram, 0xb70154, 1)` | Store value to memory address |
| 230 | `0x4e9955` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4e9955` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4e9955` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4e9955` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4e9955` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4e9955` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x4e995c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 237 | `0x4e995c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 238 | `0x4e995c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100001f5, 1)` | Sign-extend integer to a larger bit-width |
| 239 | `0x4e995c` | **CAST** | `(unique, 0x100001f5, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x4e9969` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 241 | `0x4e996c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 242 | `0x4e996c` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 243 | `0x4e996c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (ram, 0xb70153, 1)` | Store value to memory address |
| 244 | `0x4e996c` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4e996c` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4e996c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4e996c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4e996c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4e996c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x4e9973` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 251 | `0x4e9973` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 252 | `0x4e9979` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 253 | `0x4e997e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 254 | `0x4e9981` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x10c, 4)` | Integer addition |
| 255 | `0x4e9981` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 256 | `0x4e9981` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001f6, 4)` | Load value from memory address |
| 257 | `0x4e9981` | **CAST** | `(unique, 0x100001f6, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x4e9988` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 259 | `0x4e998a` | **CBRANCH** | `` | `(ram, 0x4e999f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x4e998c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 261 | `0x4e998e` | **CBRANCH** | `` | `(ram, 0x4e999f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x4e9990` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 263 | `0x4e9992` | **CBRANCH** | `` | `(ram, 0x4e999f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x4e9999` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xb7cb7c, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 265 | `0x4e999b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 266 | `0x4e999b` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x100001b3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 267 | `0x4e999b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100001fa, 4)` | Load value from memory address |
| 268 | `0x4e999b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Integer addition |
| 269 | `0x4e999b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001fe, 4), (unique, 0xa3...` | Store value to memory address |
| 270 | `0x4e999b` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4e999b` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4e999b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4e999b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4e999b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4e999b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4e999b` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(unique, 0x7200, 4), (const, 0x18, 4)` | Integer addition |
| 277 | `0x4e999b` | **CAST** | `(unique, 0x100001fa, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 278 | `0x4e999b` | **CAST** | `(unique, 0x100001fe, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x4e999f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 280 | `0x4e999f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 281 | `0x4e999f` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1), (ram, 0xb70153, 1...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x4e999f` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1), (ram, 0xb70154, 1...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x4e999f` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x4e999f` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x4e999f` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x4e999f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x4e99a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 288 | `0x4e99a7` | **CBRANCH** | `` | `(ram, 0x4e99b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x4e99a9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x33c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 290 | `0x4e99a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002b0, 4), (const, 0x0, 4)` | Store value to memory address |
| 291 | `0x4e99a9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4e99a9` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4e99a9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4e99a9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4e99a9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4e99a9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4e99a9` | **CAST** | `(unique, 0x100002b0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x4e99af` | **BRANCH** | `` | `(ram, 0x4e9c9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 299 | `0x4e99b4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x4e99b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000202, 4)` | Load value from memory address |
| 301 | `0x4e99b4` | **CAST** | `(unique, 0x10000202, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x4e99ba` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 303 | `0x4e99ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000206, 4)` | Load value from memory address |
| 304 | `0x4e99ba` | **CAST** | `(unique, 0x10000206, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x4e99c0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x1000020a, 1)` | Sign-extend integer to a larger bit-width |
| 306 | `0x4e99c0` | **CAST** | `(unique, 0x1000020a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x4e99c3` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 308 | `0x4e99c6` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 309 | `0x4e99c8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffff9c, 4)` | Integer addition |
| | | | | | |
| 310 | `0x4e99cb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer addition |
| 311 | `0x4e99cb` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 312 | `0x4e99cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000020b, 4), (register, 0x...` | Store value to memory address |
| 313 | `0x4e99cb` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4e99cb` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4e99cb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4e99cb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4e99cb` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4e99cb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4e99cb` | **CAST** | `(unique, 0x1000020b, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x4e99d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 321 | `0x4e99d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 322 | `0x4e99e2` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 323 | `0x4e99e9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 324 | `0x4e99e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 325 | `0x4e99e9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000029d, 1)` | Sign-extend integer to a larger bit-width |
| 326 | `0x4e99e9` | **CAST** | `(unique, 0x1000029d, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x4e99f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 328 | `0x4e99f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000029e, 4)` | Load value from memory address |
| 329 | `0x4e99f0` | **CAST** | `(unique, 0x1000029e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x4e99f6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 331 | `0x4e99f9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x114, 4)` | Integer addition |
| 332 | `0x4e99f9` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 333 | `0x4e99f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a2, 4), (unique, 0x17...` | Store value to memory address |
| 334 | `0x4e99f9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4e99f9` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4e99f9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4e99f9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4e99f9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4e99f9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4e99f9` | **CAST** | `(unique, 0x100002a2, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x4e9a00` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 342 | `0x4e9a00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 343 | `0x4e9a00` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x100002a6, 1)` | Sign-extend integer to a larger bit-width |
| 344 | `0x4e9a00` | **CAST** | `(unique, 0x100002a6, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x4e9a07` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xd8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 346 | `0x4e9a07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002a7, 4)` | Load value from memory address |
| 347 | `0x4e9a07` | **CAST** | `(unique, 0x100002a7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x4e9a0d` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 349 | `0x4e9a10` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x118, 4)` | Integer addition |
| 350 | `0x4e9a10` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 351 | `0x4e9a10` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ab, 4), (unique, 0x17...` | Store value to memory address |
| 352 | `0x4e9a10` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4e9a10` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4e9a10` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4e9a10` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x4e9a10` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x4e9a10` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x4e9a10` | **CAST** | `(unique, 0x100002ab, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x4e9a17` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 360 | `0x4e9a17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 361 | `0x4e9a17` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x100002af, 1)` | Sign-extend integer to a larger bit-width |
| 362 | `0x4e9a17` | **CAST** | `(unique, 0x100002af, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x4e9a1e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 364 | `0x4e9a1e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 365 | `0x4e9a24` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 366 | `0x4e9a27` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x124, 4)` | Integer addition |
| 367 | `0x4e9a27` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 368 | `0x4e9a27` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 369 | `0x4e9a27` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x4e9a27` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4e9a27` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x4e9a27` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4e9a27` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x4e9a27` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x4e9a2e` | **BRANCH** | `` | `(ram, 0x4e9c9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 376 | `0x4e9a33` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 377 | `0x4e9a33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 378 | `0x4e9a39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb, 1)` | Integer equality comparison (==) |
| | | | | | |
| 379 | `0x4e9a3b` | **CBRANCH** | `` | `(ram, 0x4e9a53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x4e9a3d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 381 | `0x4e9a3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 382 | `0x4e9a3d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000024a, 1)` | Sign-extend integer to a larger bit-width |
| 383 | `0x4e9a3d` | **CAST** | `(unique, 0x1000024a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x4e9a44` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 385 | `0x4e9a44` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001af, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 386 | `0x4e9a44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000024b, 4)` | Load value from memory address |
| 387 | `0x4e9a44` | **PTRSUB** | `(unique, 0x100001af, 4)` | `(const, 0x0, 4), (const, 0x8cad50, 4)` | Pointer subtraction or struct field offset access |
| 388 | `0x4e9a44` | **CAST** | `(unique, 0x1000024b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x4e9a4b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x2e8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 390 | `0x4e9a4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000024f, 4), (unique, 0x17...` | Store value to memory address |
| 391 | `0x4e9a4b` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4e9a4b` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4e9a4b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4e9a4b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4e9a4b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x4e9a4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4e9a4b` | **CAST** | `(unique, 0x1000024f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x4e9a51` | **BRANCH** | `` | `(ram, 0x4e9a64, 1)` | Unconditional jump to target address |
| | | | | | |
| 399 | `0x4e9a53` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x10000245, 1)` | Sign-extend integer to a larger bit-width |
| 400 | `0x4e9a53` | **CAST** | `(unique, 0x10000245, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x4e9a56` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 402 | `0x4e9a59` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x104, 4)` | Integer addition |
| 403 | `0x4e9a59` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 404 | `0x4e9a59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000246, 4), (const, 0x249...` | Store value to memory address |
| 405 | `0x4e9a59` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4e9a59` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4e9a59` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4e9a59` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4e9a59` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4e9a59` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4e9a59` | **CAST** | `(unique, 0x10000246, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x4e9a64` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 413 | `0x4e9a64` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 414 | `0x4e9a64` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000253, 1)` | Sign-extend integer to a larger bit-width |
| 415 | `0x4e9a64` | **MULTIEQUAL** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (ram, 0xb70153, 1)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x4e9a64` | **MULTIEQUAL** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (ram, 0xb70154, 1)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x4e9a64` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x4e9a64` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x4e9a64` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x4e9a64` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x4e9a64` | **CAST** | `(unique, 0x10000253, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x4e9a6b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 423 | `0x4e9a6e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 424 | `0x4e9a71` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 425 | `0x4e9a71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000254, 4), (const, 0x138...` | Store value to memory address |
| 426 | `0x4e9a71` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4e9a71` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4e9a71` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4e9a71` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4e9a71` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4e9a71` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4e9a71` | **CAST** | `(unique, 0x10000254, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x4e9a78` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 434 | `0x4e9a78` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 435 | `0x4e9a78` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x10000258, 1)` | Sign-extend integer to a larger bit-width |
| 436 | `0x4e9a78` | **CAST** | `(unique, 0x10000258, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x4e9a7f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 438 | `0x4e9a7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000259, 4)` | Load value from memory address |
| 439 | `0x4e9a7f` | **CAST** | `(unique, 0x10000259, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x4e9a85` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 441 | `0x4e9a88` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 442 | `0x4e9a88` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 443 | `0x4e9a88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000025d, 4), (unique, 0x17...` | Store value to memory address |
| 444 | `0x4e9a88` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4e9a88` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4e9a88` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4e9a88` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4e9a88` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4e9a88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4e9a88` | **CAST** | `(unique, 0x1000025d, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x4e9a8f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xd8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 452 | `0x4e9a8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000261, 4)` | Load value from memory address |
| 453 | `0x4e9a8f` | **CAST** | `(unique, 0x10000261, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x4e9a95` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 455 | `0x4e9a95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000265, 4)` | Load value from memory address |
| 456 | `0x4e9a95` | **CAST** | `(unique, 0x10000265, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x4e9a9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 458 | `0x4e9a9d` | **CBRANCH** | `` | `(ram, 0x4e9b2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x4e9aa3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 460 | `0x4e9aa3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 461 | `0x4e9aa3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000283, 1)` | Sign-extend integer to a larger bit-width |
| 462 | `0x4e9aa3` | **CAST** | `(unique, 0x10000283, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x4e9aaa` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 464 | `0x4e9aad` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x118, 4)` | Integer addition |
| 465 | `0x4e9aad` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 466 | `0x4e9aad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000284, 4), (unique, 0x17...` | Store value to memory address |
| 467 | `0x4e9aad` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4e9aad` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4e9aad` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4e9aad` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4e9aad` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4e9aad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4e9aad` | **CAST** | `(unique, 0x10000284, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x4e9ab4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 475 | `0x4e9ab4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 476 | `0x4e9ab4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x10000288, 1)` | Sign-extend integer to a larger bit-width |
| 477 | `0x4e9ab4` | **CAST** | `(unique, 0x10000288, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x4e9abb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 479 | `0x4e9abb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 480 | `0x4e9ac1` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 481 | `0x4e9ac4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x124, 4)` | Integer addition |
| 482 | `0x4e9ac4` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 483 | `0x4e9ac4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 484 | `0x4e9ac4` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4e9ac4` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4e9ac4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4e9ac4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4e9ac4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4e9ac4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x4e9acb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 491 | `0x4e9acb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 492 | `0x4e9acb` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x10000289, 1)` | Sign-extend integer to a larger bit-width |
| 493 | `0x4e9acb` | **CAST** | `(unique, 0x10000289, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x4e9ad2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 495 | `0x4e9ad2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000028a, 4)` | Load value from memory address |
| 496 | `0x4e9ad2` | **CAST** | `(unique, 0x1000028a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x4e9ad8` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 498 | `0x4e9adb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 499 | `0x4e9adb` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 500 | `0x4e9adb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000028e, 4), (unique, 0x17...` | Store value to memory address |
| 501 | `0x4e9adb` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4e9adb` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4e9adb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4e9adb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4e9adb` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4e9adb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4e9adb` | **CAST** | `(unique, 0x1000028e, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x4e9ae2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 509 | `0x4e9ae2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 510 | `0x4e9ae2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000292, 1)` | Sign-extend integer to a larger bit-width |
| 511 | `0x4e9ae2` | **CAST** | `(unique, 0x10000292, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x4e9ae9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 513 | `0x4e9ae9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 514 | `0x4e9aef` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 515 | `0x4e9af2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x125, 4)` | Integer addition |
| 516 | `0x4e9af2` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 517 | `0x4e9af2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 518 | `0x4e9af2` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4e9af2` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4e9af2` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4e9af2` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4e9af2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4e9af2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 524 | `0x4e9af9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 525 | `0x4e9af9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 526 | `0x4e9af9` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x10000293, 1)` | Sign-extend integer to a larger bit-width |
| 527 | `0x4e9af9` | **CAST** | `(unique, 0x10000293, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x4e9b00` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xcc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 529 | `0x4e9b00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000294, 4)` | Load value from memory address |
| 530 | `0x4e9b00` | **CAST** | `(unique, 0x10000294, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x4e9b06` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 532 | `0x4e9b09` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x120, 4)` | Integer addition |
| 533 | `0x4e9b09` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 534 | `0x4e9b09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000298, 4), (unique, 0x17...` | Store value to memory address |
| 535 | `0x4e9b09` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x4e9b09` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4e9b09` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x4e9b09` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4e9b09` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4e9b09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4e9b09` | **CAST** | `(unique, 0x10000298, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x4e9b10` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 543 | `0x4e9b10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 544 | `0x4e9b10` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x1000029c, 1)` | Sign-extend integer to a larger bit-width |
| 545 | `0x4e9b10` | **CAST** | `(unique, 0x1000029c, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x4e9b17` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 547 | `0x4e9b17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 548 | `0x4e9b1d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 549 | `0x4e9b20` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 550 | `0x4e9b20` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 551 | `0x4e9b20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 552 | `0x4e9b20` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x4e9b20` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x4e9b20` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x4e9b20` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4e9b20` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4e9b20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x4e9b27` | **BRANCH** | `` | `(ram, 0x4e9c9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 559 | `0x4e9b2c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 560 | `0x4e9b2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 561 | `0x4e9b2c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x10000269, 1)` | Sign-extend integer to a larger bit-width |
| 562 | `0x4e9b2c` | **CAST** | `(unique, 0x10000269, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x4e9b33` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 564 | `0x4e9b36` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x118, 4)` | Integer addition |
| 565 | `0x4e9b36` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 566 | `0x4e9b36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000026a, 4), (unique, 0x17...` | Store value to memory address |
| 567 | `0x4e9b36` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4e9b36` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4e9b36` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4e9b36` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4e9b36` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4e9b36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4e9b36` | **CAST** | `(unique, 0x1000026a, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x4e9b3d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 575 | `0x4e9b3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 576 | `0x4e9b3d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x1000026e, 1)` | Sign-extend integer to a larger bit-width |
| 577 | `0x4e9b3d` | **CAST** | `(unique, 0x1000026e, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x4e9b44` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 579 | `0x4e9b44` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 580 | `0x4e9b4a` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 581 | `0x4e9b4d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x124, 4)` | Integer addition |
| 582 | `0x4e9b4d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 583 | `0x4e9b4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 584 | `0x4e9b4d` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x4e9b4d` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4e9b4d` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4e9b4d` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4e9b4d` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4e9b4d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 590 | `0x4e9b54` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 591 | `0x4e9b54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 592 | `0x4e9b54` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x1000026f, 1)` | Sign-extend integer to a larger bit-width |
| 593 | `0x4e9b54` | **CAST** | `(unique, 0x1000026f, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x4e9b5b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 595 | `0x4e9b5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000270, 4)` | Load value from memory address |
| 596 | `0x4e9b5b` | **CAST** | `(unique, 0x10000270, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x4e9b61` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 598 | `0x4e9b64` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 599 | `0x4e9b64` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 600 | `0x4e9b64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000274, 4), (unique, 0x17...` | Store value to memory address |
| 601 | `0x4e9b64` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4e9b64` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4e9b64` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4e9b64` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4e9b64` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4e9b64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4e9b64` | **CAST** | `(unique, 0x10000274, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x4e9b6b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 609 | `0x4e9b6b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 610 | `0x4e9b6b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000278, 1)` | Sign-extend integer to a larger bit-width |
| 611 | `0x4e9b6b` | **CAST** | `(unique, 0x10000278, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x4e9b72` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 613 | `0x4e9b72` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 614 | `0x4e9b78` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 615 | `0x4e9b7b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x125, 4)` | Integer addition |
| 616 | `0x4e9b7b` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 617 | `0x4e9b7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 618 | `0x4e9b7b` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4e9b7b` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4e9b7b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4e9b7b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4e9b7b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4e9b7b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 624 | `0x4e9b82` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 625 | `0x4e9b82` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 626 | `0x4e9b82` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x10000279, 1)` | Sign-extend integer to a larger bit-width |
| 627 | `0x4e9b82` | **CAST** | `(unique, 0x10000279, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x4e9b89` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 629 | `0x4e9b89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000027a, 4)` | Load value from memory address |
| 630 | `0x4e9b89` | **CAST** | `(unique, 0x1000027a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x4e9b8f` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 632 | `0x4e9b92` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x120, 4)` | Integer addition |
| 633 | `0x4e9b92` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 634 | `0x4e9b92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000027e, 4), (unique, 0x17...` | Store value to memory address |
| 635 | `0x4e9b92` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4e9b92` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4e9b92` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4e9b92` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4e9b92` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4e9b92` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4e9b92` | **CAST** | `(unique, 0x1000027e, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x4e9b99` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 643 | `0x4e9b99` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 644 | `0x4e9b99` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x10000282, 1)` | Sign-extend integer to a larger bit-width |
| 645 | `0x4e9b99` | **CAST** | `(unique, 0x10000282, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 646 | `0x4e9ba0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 647 | `0x4e9ba0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 648 | `0x4e9ba6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 649 | `0x4e9ba9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 650 | `0x4e9ba9` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 651 | `0x4e9ba9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 652 | `0x4e9ba9` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4e9ba9` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4e9ba9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4e9ba9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4e9ba9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4e9ba9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 658 | `0x4e9bb0` | **BRANCH** | `` | `(ram, 0x4e9c9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 659 | `0x4e9bb5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 660 | `0x4e9bb5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 661 | `0x4e9bb5` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000020f, 1)` | Sign-extend integer to a larger bit-width |
| 662 | `0x4e9bb5` | **CAST** | `(unique, 0x1000020f, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x4e9bbc` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 664 | `0x4e9bbf` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer addition |
| 665 | `0x4e9bbf` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 666 | `0x4e9bbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000210, 4), (const, 0x138...` | Store value to memory address |
| 667 | `0x4e9bbf` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4e9bbf` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4e9bbf` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4e9bbf` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4e9bbf` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4e9bbf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4e9bbf` | **CAST** | `(unique, 0x10000210, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x4e9bca` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 675 | `0x4e9bca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 676 | `0x4e9bca` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x10000214, 1)` | Sign-extend integer to a larger bit-width |
| 677 | `0x4e9bca` | **CAST** | `(unique, 0x10000214, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x4e9bd1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 679 | `0x4e9bd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000215, 4)` | Load value from memory address |
| 680 | `0x4e9bd1` | **CAST** | `(unique, 0x10000215, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x4e9bd7` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 682 | `0x4e9bda` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x114, 4)` | Integer addition |
| 683 | `0x4e9bda` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 684 | `0x4e9bda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000219, 4), (unique, 0x17...` | Store value to memory address |
| 685 | `0x4e9bda` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x4e9bda` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4e9bda` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4e9bda` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4e9bda` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4e9bda` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4e9bda` | **CAST** | `(unique, 0x10000219, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x4e9be1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xd8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 693 | `0x4e9be1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000021d, 4)` | Load value from memory address |
| 694 | `0x4e9be1` | **CAST** | `(unique, 0x1000021d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 695 | `0x4e9be7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 696 | `0x4e9be7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000221, 4)` | Load value from memory address |
| 697 | `0x4e9be7` | **CAST** | `(unique, 0x10000221, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x4e9bed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 699 | `0x4e9bef` | **CBRANCH** | `` | `(ram, 0x4e9c49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 700 | `0x4e9bf1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 701 | `0x4e9bf1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 702 | `0x4e9bf1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000235, 1)` | Sign-extend integer to a larger bit-width |
| 703 | `0x4e9bf1` | **CAST** | `(unique, 0x10000235, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x4e9bf8` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 705 | `0x4e9bfb` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x118, 4)` | Integer addition |
| 706 | `0x4e9bfb` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 707 | `0x4e9bfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000236, 4), (unique, 0x17...` | Store value to memory address |
| 708 | `0x4e9bfb` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x4e9bfb` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4e9bfb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4e9bfb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4e9bfb` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4e9bfb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4e9bfb` | **CAST** | `(unique, 0x10000236, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 715 | `0x4e9c02` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 716 | `0x4e9c02` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 717 | `0x4e9c02` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x1000023a, 1)` | Sign-extend integer to a larger bit-width |
| 718 | `0x4e9c02` | **CAST** | `(unique, 0x1000023a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x4e9c09` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 720 | `0x4e9c09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 721 | `0x4e9c0f` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 722 | `0x4e9c12` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x124, 4)` | Integer addition |
| 723 | `0x4e9c12` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 724 | `0x4e9c12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 725 | `0x4e9c12` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x4e9c12` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x4e9c12` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4e9c12` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x4e9c12` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x4e9c12` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 731 | `0x4e9c19` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 732 | `0x4e9c19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 733 | `0x4e9c19` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x1000023b, 1)` | Sign-extend integer to a larger bit-width |
| 734 | `0x4e9c19` | **CAST** | `(unique, 0x1000023b, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 735 | `0x4e9c20` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 736 | `0x4e9c20` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023c, 4)` | Load value from memory address |
| 737 | `0x4e9c20` | **CAST** | `(unique, 0x1000023c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 738 | `0x4e9c26` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 739 | `0x4e9c29` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 740 | `0x4e9c29` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 741 | `0x4e9c29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000240, 4), (unique, 0x17...` | Store value to memory address |
| 742 | `0x4e9c29` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4e9c29` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4e9c29` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4e9c29` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4e9c29` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x4e9c29` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4e9c29` | **CAST** | `(unique, 0x10000240, 4)` | `(unique, 0x7d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x4e9c30` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 750 | `0x4e9c30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 751 | `0x4e9c30` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000244, 1)` | Sign-extend integer to a larger bit-width |
| 752 | `0x4e9c30` | **CAST** | `(unique, 0x10000244, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 753 | `0x4e9c37` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xf1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 754 | `0x4e9c37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 755 | `0x4e9c3d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer multiplication |
| | | | | | |
| 756 | `0x4e9c40` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x125, 4)` | Integer addition |
| 757 | `0x4e9c40` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x4, 4), (unique, 0x7a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 758 | `0x4e9c40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 759 | `0x4e9c40` | **INDIRECT** | `(ram, 0xb70153, 1)` | `(ram, 0xb70153, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4e9c40` | **INDIRECT** | `(ram, 0xb70154, 1)` | `(ram, 0xb70154, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x4e9c40` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4e9c40` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x4e9c40` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4e9c40` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 765 | `0x4e9c47` | **BRANCH** | `` | `(ram, 0x4e9c9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 766 | `0x4e9c49` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xe9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 767 | `0x4e9c49` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 768 | `0x4e9c49` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x10000225, 1)` | Sign-extend integer to a larger bit-width |
| 769 | `0x4e9c49` | **CAST** | `(unique, 0x10000225, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 770 | `0x4e9c50` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2c, 4)` | Integer multiplication |

---

[Next part →](pcode_2.md)