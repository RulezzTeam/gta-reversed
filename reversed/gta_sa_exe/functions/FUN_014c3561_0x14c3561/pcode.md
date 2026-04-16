# P-code Listing: `FUN_014c3561`

> **Function:** `FUN_014c3561` | **Entry:** `0x14c3561` | **Total ops:** 140

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100060b4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c356b` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x14c356b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x14c356b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14c356e` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x14c356e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x14c356e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x14c3571` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14c3573` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x14c3573` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x14c3573` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x14c3575` | **CBRANCH** | `` | `(ram, 0x14c357c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14c3577` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 12 | `0x14c3579` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x14c357a` | **BRANCH** | `` | `(ram, 0x14c3573, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x14c3580` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x204, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x14c3586` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x14c3587` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x144, 4)` | Integer addition |
| 17 | `0x14c3587` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 18 | `0x14c358e` | **COPY** | `(unique, 0x10000090, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x14c3591` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x14c3591` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 21 | `0x14c3591` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000090, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x14c3591` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x87300, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x14c3591` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14c3591` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x14c3591` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x14c3594` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x14c3594` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 28 | `0x14c3594` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x14c3594` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x14c3597` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 31 | `0x14c359a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x14c359a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x14c359b` | **CBRANCH** | `` | `(ram, 0x14c3591, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x14c35a1` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0xc, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 35 | `0x14c35a4` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 36 | `0x14c35a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x14c35a4` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 38 | `0x14c35a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| 39 | `0x14c35a4` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x14c35b2` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060b4, 4), (register, 0x1c, 4), (const, 0x8000...` | Indirect (virtual/computed) function call |
| 41 | `0x14c35b2` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x14c35b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x14c35ba` | **CBRANCH** | `` | `(ram, 0x14c35c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x14c35bc` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x14c35bf` | **BRANCH** | `` | `(ram, 0x14c3657, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x14c35c4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x1c00, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x14c35cc` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x1c, 4), (unique, 0x6800, 4)` | Unsigned integer less-than-or-equal (<=) |
| 48 | `0x14c35cc` | **CBRANCH** | `` | `(ram, 0x14c360a, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x14c35ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x14c35ce` | **COPY** | `(unique, 0x10000088, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x14c35d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 52 | `0x14c35d1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000088, 4), (unique, 0x1000008c, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x14c35d1` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x14c35d1` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x14c35d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x14c35d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 57 | `0x14c35d5` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x14c35d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x3fb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x14c35dc` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x14c35e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff0, 4)` | Store value to memory address |
| 61 | `0x14c35e2` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14c35e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x14c35e9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000a...` | Store value to memory address |
| 64 | `0x14c35e9` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x14c35e9` | **CAST** | `(unique, 0x100000ac, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x14c35eb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xfffffbff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x14c35f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 68 | `0x14c35f1` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x14c35f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x14c35f1` | **CAST** | `(unique, 0x100000b0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x14c35f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff0, 4)` | Store value to memory address |
| 72 | `0x14c35f4` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14c35f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x3fa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x14c35fe` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x14c3603` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3fc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x14c3608` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x6600, 4), (unique, 0x6800, 4)` | Unsigned integer less-than-or-equal (<=) |
| 77 | `0x14c3608` | **CBRANCH** | `` | `(ram, 0x14c35d1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x14c3608` | **COPY** | `(unique, 0x1000008c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x14c360a` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x14c360d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x14c3610` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x1f8, 4)` | Integer addition |
| | | | | | |
| 82 | `0x14c3618` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x7d00, 4), (const, 0x1fc, 4)` | Integer addition |
| 83 | `0x14c3618` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 84 | `0x14c3618` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x14c3618` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x14c361b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 87 | `0x14c361b` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14c361b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x14c361e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1c03, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x14c3621` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x7d00, 4), (const, 0x200, 4)` | Integer addition |
| 91 | `0x14c3621` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 92 | `0x14c3621` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14c3621` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x14c3624` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 95 | `0x14c3624` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x14c3624` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1c04, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x14c3627` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 98 | `0x14c3627` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 99 | `0x14c3627` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 100 | `0x14c3627` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x14c3627` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14c3627` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x14c362c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 104 | `0x14c362c` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 105 | `0x14c362c` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 106 | `0x14c362c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 4)` | Store value to memory address |
| 107 | `0x14c362c` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14c362c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x14c3633` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 110 | `0x14c3633` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x14c3633` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x14c3638` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 113 | `0x14c363a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x14c363f` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 115 | `0x14c363f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 116 | `0x14c363f` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x14c363f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x14c3642` | **CBRANCH** | `` | `(ram, 0x14c3647, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x14c3644` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 120 | `0x14c3644` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x14c3644` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 122 | `0x14c3644` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 123 | `0x14c3644` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x14c3644` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x14c3647` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x14c364e` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 127 | `0x14c364e` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 128 | `0x14c364e` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 129 | `0x14c3650` | **INT_NEGATE** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 130 | `0x14c3652` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 131 | `0x14c3652` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x14c3652` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise AND |
| 133 | `0x14c3652` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 134 | `0x14c3652` | **INDIRECT** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x14c3652` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x14c3657` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x14c3657` | **MULTIEQUAL** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4), (ram, 0x100060b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x14c365b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 139 | `0x14c365b` | **COPY** | `(ram, 0x100060b4, 4)` | `(ram, 0x100060b4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LEFT** | Left bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **RETURN** | Return from current function |