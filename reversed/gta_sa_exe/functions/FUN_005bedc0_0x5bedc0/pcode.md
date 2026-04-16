_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005bedc0`

> **Function:** `FUN_005bedc0` | **Entry:** `0x5bedc0` | **Total ops:** 1496

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_004d3a20` | `0x4d3a20` | — | [method.md](../FUN_004d3a20_0x4d3a20/method.md) | No |
| `FUN_005bd360` | `0x5bd360` | — | [method.md](../FUN_005bd360_0x5bd360/method.md) | No |
| `FUN_005bd3b0` | `0x5bd3b0` | — | [method.md](../FUN_005bd3b0_0x5bd3b0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_0040204b` | `0x40204b` | — | [method.md](../FUN_0040204b_0x40204b/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| byte * | byte | — |
| short | short | — |
| undefined4 * | undefined4 | — |
| FILE * | FILE | — |
| char * | char | — |
| bool | bool | — |
| undefined2[2] | undefined2[2 | — |
| undefined1[4] | undefined1[4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bedca` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xc170d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5bede0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x21, 4)` | Store value to memory address |
| 2 | `0x5bede0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x5bede0` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5bede0` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5bede0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x5bede3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x3fc00000...` | Store value to memory address |
| 7 | `0x5bede3` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x5bede9` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5bedeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x5bedf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x42c8000...` | Store value to memory address |
| 11 | `0x5bedf0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5bedf0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5bedf0` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5bedf0` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5bedf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5bedf3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x42c80000...` | Store value to memory address |
| 17 | `0x5bedf3` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x5bedf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 19 | `0x5bedf5` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5bedf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x5bedf8` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(unique, 0x1000043a, 4), (unique, 0x1000035e, 4)` | Integer addition |
| 22 | `0x5bedf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x7, 1)` | Store value to memory address |
| 23 | `0x5bedf8` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5bedf8` | **INT_ADD** | `(unique, 0x1000035e, 4)` | `(register, 0x8, 4), (const, 0x4c, 4)` | Integer addition |
| 25 | `0x5bedf8` | **CAST** | `(unique, 0x1000043a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 26 | `0x5bedf8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5bedfc` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(unique, 0x10000442, 4), (unique, 0x10000362, 4)` | Integer addition |
| 28 | `0x5bedfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x5bedfc` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5bedfc` | **INT_ADD** | `(unique, 0x10000362, 4)` | `(register, 0x8, 4), (const, 0x51, 4)` | Integer addition |
| 31 | `0x5bedfc` | **CAST** | `(unique, 0x10000442, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 32 | `0x5bedfc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5bee01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x5bee01` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5bee01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x5bee08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x5bee08` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5bee08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x5bee0f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 40 | `0x5bee10` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x5bee16` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 42 | `0x5bee16` | **CBRANCH** | `` | `(ram, 0x5bedf0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5bee1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x5bee1a` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5bee1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5bee1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x42c8000...` | Store value to memory address |
| 47 | `0x5bee1d` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5bee1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5bee20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x42c8000...` | Store value to memory address |
| 50 | `0x5bee20` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5bee20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x5bee23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000044a, 4), (const, 0x0, 2)` | Store value to memory address |
| 53 | `0x5bee23` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5bee23` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5bee23` | **CAST** | `(unique, 0x1000044a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5bee2a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5bee36` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000044e, 4), (const, 0xc177bc, 4)` | Signed integer less-than (<) |
| 58 | `0x5bee36` | **CBRANCH** | `` | `(ram, 0x5bede0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5bee36` | **CAST** | `(unique, 0x1000044e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5bee44` | **COPY** | `(ram, 0xc177d4, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x5bee56` | **COPY** | `(ram, 0xc177e0, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5bee68` | **COPY** | `(ram, 0xc177ec, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5bee7a` | **COPY** | `(ram, 0xc177f8, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x5bee8e` | **COPY** | `(ram, 0xc17804, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x5beec0` | **COPY** | `(ram, 0xc17810, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x5beec6` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x5beeec` | **COPY** | `(ram, 0xc177d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5beef1` | **COPY** | `(ram, 0xc177d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x5beef7` | **COPY** | `(ram, 0xc177dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x5beefc` | **COPY** | `(ram, 0xc177e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x5bef02` | **COPY** | `(ram, 0xc177e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5bef07` | **COPY** | `(ram, 0xc177f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5bef0d` | **COPY** | `(ram, 0xc177f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x5bef12` | **COPY** | `(ram, 0xc177fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5bef18` | **COPY** | `(ram, 0xc17800, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x5bef1d` | **COPY** | `(ram, 0xc17808, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x5bef23` | **COPY** | `(ram, 0xc1780c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x5bef28` | **COPY** | `(ram, 0xc17814, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x5bef2e` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x5bef32` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x5bef36` | **COPY** | `(ram, 0xc17818, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x5bef3b` | **COPY** | `(ram, 0xc1781c, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x5bef41` | **COPY** | `(ram, 0xc17820, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5bef47` | **CALL** | `(unique, 0x10000452, 4)` | `(ram, 0x538900, 8), (unique, 0x1000030a, 4), (unique, 0x1...` | Direct function call |
| 85 | `0x5bef47` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5bef47` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5bef47` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5bef47` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5bef47` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5bef47` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5bef47` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5bef47` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5bef47` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5bef47` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5bef47` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5bef47` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5bef47` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5bef47` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5bef47` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5bef47` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5bef47` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5bef47` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5bef47` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5bef47` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5bef47` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5bef47` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5bef47` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5bef47` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5bef47` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5bef47` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5bef47` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5bef47` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5bef47` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5bef47` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5bef47` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5bef47` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5bef47` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5bef47` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5bef47` | **PTRSUB** | `(unique, 0x100002de, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x5bef47` | **COPY** | `(unique, 0x1000030a, 4)` | `(const, 0x86aab4, 4)` | Direct copy/assignment of a value |
| 121 | `0x5bef47` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x5bef4e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x5bef50` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x5bef57` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x5bef5b` | **COPY** | `(unique, 0x100002d7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x5bef5f` | **COPY** | `(unique, 0x100002dd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x5bef63` | **CALL** | `(unique, 0x10000456, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 128 | `0x5bef63` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5bef63` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5bef63` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5bef63` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5bef63` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5bef63` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5bef63` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5bef63` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5bef63` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5bef63` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5bef63` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5bef63` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5bef63` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5bef63` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5bef63` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5bef63` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5bef63` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5bef63` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5bef63` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5bef63` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5bef63` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5bef63` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5bef63` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5bef63` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5bef63` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5bef63` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5bef63` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5bef63` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5bef63` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5bef63` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5bef63` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5bef63` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000436, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5bef63` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5bef63` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5bef63` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5bef63` | **COPY** | `(unique, 0x10000436, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 164 | `0x5bef63` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x5bef6d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x5bef6f` | **CBRANCH** | `` | `(ram, 0x5bf2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x5bef75` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x5bef79` | **COPY** | `(unique, 0x1000042e, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x5bef80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 170 | `0x5bef80` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000042e, 4), (unique, 0x10000432, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5bef80` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5bef80` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x5bef80` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (unique, 0x10000416, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (ram, 0xc177d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (ram, 0xc177d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (ram, 0xc177d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (ram, 0xc177dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (ram, 0xc177e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (ram, 0xc177e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (ram, 0xc177e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (ram, 0xc177ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (ram, 0xc177f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (ram, 0xc177f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (ram, 0xc177f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (ram, 0xc177fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (ram, 0xc17800, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (ram, 0xc17804, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (ram, 0xc17808, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (ram, 0xc1780c, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (ram, 0xc17810, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (ram, 0xc17814, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (ram, 0xc17818, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (ram, 0xc1781c, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5bef80` | **MULTIEQUAL** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (ram, 0xc17820, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5bef80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x5bef80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5bef80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x5bef80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5bef80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x5bef80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5bef80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5bef80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5bef80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5bef80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5bef80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5bef80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x5bef80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x5bef80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5bef80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x5bef80` | **MULTIEQUAL** | `(unique, 0x100002d2, 1)` | `(unique, 0x100002d7, 1), (unique, 0x100002d4, 1)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x5bef80` | **MULTIEQUAL** | `(unique, 0x100002d8, 1)` | `(unique, 0x100002dd, 1), (unique, 0x100002da, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x5bef82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x5bef84` | **CBRANCH** | `` | `(ram, 0x5bf2c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 215 | `0x5bef84` | **COPY** | `(unique, 0x1000041a, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x5bef8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 217 | `0x5bef8c` | **CBRANCH** | `` | `(ram, 0x5bf2c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x5bef9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 219 | `0x5bef9a` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5bef9a` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5bef9a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5bef9a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5bef9a` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5bef9a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5bef9a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5bef9a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5bef9a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5bef9a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5bef9a` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5bef9a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5bef9a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5bef9a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5bef9a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5bef9a` | **COPY** | `(unique, 0x10000306, 4)` | `(const, 0x86aaa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x5befa2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x5befa4` | **CBRANCH** | `` | `(ram, 0x5bf2da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x5befb0` | **CBRANCH** | `` | `(ram, 0x5beffa, 1), (unique, 0x100002d2, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x5befb8` | **CBRANCH** | `` | `(ram, 0x5beffa, 1), (unique, 0x100002d8, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x5befc2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 260 | `0x5befc2` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5befc2` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5befc2` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5befc2` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5befc2` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5befc2` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5befc2` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5befc2` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5befc2` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5befc2` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5befc2` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5befc2` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5befc2` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5befc2` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5befc2` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5befc2` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5befc2` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5befc2` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5befc2` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5befc2` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5befc2` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5befc2` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5befc2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5befc2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5befc2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5befc2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5befc2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5befc2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5befc2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5befc2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5befc2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5befc2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5befc2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5befc2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5befc2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5befc2` | **COPY** | `(unique, 0x10000302, 4)` | `(const, 0x86aa98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x5befca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x5befcc` | **CBRANCH** | `` | `(ram, 0x5befd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x5befce` | **COPY** | `(unique, 0x100002d6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x5befd3` | **BRANCH** | `` | `(ram, 0x5bf2c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 300 | `0x5befe0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 301 | `0x5befe0` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5befe0` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5befe0` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5befe0` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5befe0` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5befe0` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5befe0` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5befe0` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5befe0` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5befe0` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5befe0` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5befe0` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5befe0` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5befe0` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5befe0` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5befe0` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5befe0` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5befe0` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5befe0` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5befe0` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5befe0` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5befe0` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5befe0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5befe0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5befe0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5befe0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5befe0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5befe0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5befe0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5befe0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5befe0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5befe0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5befe0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5befe0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5befe0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5befe0` | **COPY** | `(unique, 0x100002fe, 4)` | `(const, 0x86aa88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x5befe8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 338 | `0x5befea` | **CBRANCH** | `` | `(ram, 0x5bf2c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x5beff0` | **COPY** | `(unique, 0x100002dc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x5beff5` | **BRANCH** | `` | `(ram, 0x5bf2c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 341 | `0x5bf002` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 342 | `0x5bf002` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5bf002` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5bf002` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5bf002` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5bf002` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5bf002` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5bf002` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5bf002` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5bf002` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5bf002` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5bf002` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5bf002` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5bf002` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5bf002` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5bf002` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5bf002` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5bf002` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5bf002` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5bf002` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5bf002` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5bf002` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5bf002` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5bf002` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5bf002` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5bf002` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5bf002` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5bf002` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5bf002` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5bf002` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5bf002` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5bf002` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5bf002` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5bf002` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5bf002` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5bf002` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5bf002` | **COPY** | `(unique, 0x100002fa, 4)` | `(const, 0x86aa7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x5bf00a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 379 | `0x5bf00c` | **CBRANCH** | `` | `(ram, 0x5bf030, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 380 | `0x5bf014` | **CBRANCH** | `` | `(ram, 0x5bf021, 1), (unique, 0x100002d2, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x5bf016` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x22, 4)` | Integer addition |
| | | | | | |
| 382 | `0x5bf01b` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x88, 4)` | Integer addition |
| | | | | | |
| 383 | `0x5bf021` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 384 | `0x5bf021` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x5bf021` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 386 | `0x5bf023` | **COPY** | `(unique, 0x100002d5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x5bf027` | **COPY** | `(unique, 0x100002db, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x5bf02b` | **BRANCH** | `` | `(ram, 0x5bf2c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 389 | `0x5bf036` | **CBRANCH** | `` | `(ram, 0x5bf07e, 1), (unique, 0x100002d8, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 390 | `0x5bf038` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 391 | `0x5bf03d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 392 | `0x5bf042` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 393 | `0x5bf047` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 394 | `0x5bf052` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 395 | `0x5bf052` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5bf052` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5bf052` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5bf052` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5bf052` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5bf052` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5bf052` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5bf052` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5bf052` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5bf052` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5bf052` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5bf052` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5bf052` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5bf052` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5bf052` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5bf052` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5bf052` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5bf052` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5bf052` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5bf052` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5bf052` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5bf052` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5bf052` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5bf052` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5bf052` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5bf052` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5bf052` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5bf052` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5bf052` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5bf052` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5bf052` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5bf052` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5bf052` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5bf052` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5bf052` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5bf052` | **COPY** | `(unique, 0x100002f6, 4)` | `(const, 0x86aa70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x5bf05e` | **PTRSUB** | `(unique, 0x10000342, 4)` | `(const, 0x0, 4), (const, 0xc177d0, 4)` | Pointer subtraction or struct field offset access |
| 432 | `0x5bf05e` | **INT_MULT** | `(unique, 0x10000396, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer multiplication |
| 433 | `0x5bf05e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000342, 4), (unique, 0x10000396, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 434 | `0x5bf069` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 435 | `0x5bf069` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5bf069` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5bf069` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5bf069` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5bf069` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5bf069` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5bf069` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5bf069` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5bf069` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5bf069` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5bf069` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5bf069` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5bf069` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5bf069` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5bf069` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5bf069` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5bf069` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5bf069` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5bf069` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5bf069` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5bf069` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5bf069` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 457 | `0x5bf06f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 458 | `0x5bf06f` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5bf06f` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5bf06f` | **PTRSUB** | `(unique, 0x10000346, 4)` | `(const, 0x0, 4), (const, 0xc177d4, 4)` | Pointer subtraction or struct field offset access |
| 481 | `0x5bf06f` | **INT_MULT** | `(unique, 0x1000039e, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer multiplication |
| 482 | `0x5bf06f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000346, 4), (unique, 0x1000039e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x5bf075` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 484 | `0x5bf075` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5bf075` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5bf075` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5bf075` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5bf075` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5bf075` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5bf075` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5bf075` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5bf075` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5bf075` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5bf075` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5bf075` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5bf075` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5bf075` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5bf075` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5bf075` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5bf075` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5bf075` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5bf075` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5bf075` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5bf075` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5bf075` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5bf075` | **PTRSUB** | `(unique, 0x1000034a, 4)` | `(const, 0x0, 4), (const, 0xc177d8, 4)` | Pointer subtraction or struct field offset access |
| 507 | `0x5bf075` | **INT_MULT** | `(unique, 0x100003a6, 4)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer multiplication |
| 508 | `0x5bf075` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000034a, 4), (unique, 0x100003a6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x5bf078` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 510 | `0x5bf079` | **BRANCH** | `` | `(ram, 0x5bf2c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 511 | `0x5bf07e` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 512 | `0x5bf08b` | **BRANCHIND** | `` | `(register, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 513 | `0x5bf092` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 514 | `0x5bf097` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 515 | `0x5bf0a2` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 516 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5bf0a2` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5bf0a2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5bf0a2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5bf0a2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5bf0a2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5bf0a2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5bf0a2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5bf0a2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5bf0a2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5bf0a2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5bf0a2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5bf0a2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5bf0a2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5bf0a2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5bf0a2` | **COPY** | `(unique, 0x100002e2, 4)` | `(const, 0x869860, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 552 | `0x5bf0af` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 553 | `0x5bf0b3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb4ea28, 4)` | Signed integer less-than (<) |
| 554 | `0x5bf0b3` | **CBRANCH** | `` | `(ram, 0x5bf2c3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 555 | `0x5bf0c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (ram, 0xb4ea28, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (ram, 0xc177d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (ram, 0xc177d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (ram, 0xc177d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (ram, 0xc177dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (ram, 0xc177e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (ram, 0xc177e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (ram, 0xc177e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (ram, 0xc177ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (ram, 0xc177f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (ram, 0xc177f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (ram, 0xc177f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (ram, 0xc177fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (ram, 0xc17800, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (ram, 0xc17804, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (ram, 0xc17808, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (ram, 0xc1780c, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (ram, 0xc17810, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (ram, 0xc17814, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (ram, 0xc17818, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (ram, 0xc1781c, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x5bf0c0` | **MULTIEQUAL** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (ram, 0xc17820, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x5bf0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x5bf0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x5bf0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x5bf0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x5bf0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x5bf0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x5bf0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x5bf0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x5bf0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x5bf0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x5bf0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x5bf0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x5bf0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 591 | `0x5bf0c1` | **CALL** | `(unique, 0x10000492, 4)` | `(ram, 0x4d3a20, 8), (register, 0x1c, 4)` | Direct function call |
| 592 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5bf0c1` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5bf0c1` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5bf0c1` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5bf0c1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5bf0c1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5bf0c1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5bf0c1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5bf0c1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5bf0c1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5bf0c1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5bf0c1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5bf0c1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5bf0c1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5bf0c1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5bf0c1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000492, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x5bf0cb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 629 | `0x5bf0d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 630 | `0x5bf0d0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x5bf0d0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 632 | `0x5bf0d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 633 | `0x5bf0d4` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 634 | `0x5bf0d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 635 | `0x5bf0d6` | **CBRANCH** | `` | `(ram, 0x5bf0f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 636 | `0x5bf0d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 637 | `0x5bf0da` | **CBRANCH** | `` | `(ram, 0x5bf0f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 638 | `0x5bf0dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 639 | `0x5bf0dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 640 | `0x5bf0e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 641 | `0x5bf0e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 642 | `0x5bf0e1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 643 | `0x5bf0e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 644 | `0x5bf0e4` | **CBRANCH** | `` | `(ram, 0x5bf0f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 645 | `0x5bf0e6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 646 | `0x5bf0e9` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 647 | `0x5bf0ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 648 | `0x5bf0ee` | **CBRANCH** | `` | `(ram, 0x5bf0d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x5bf0f0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 650 | `0x5bf0f2` | **BRANCH** | `` | `(ram, 0x5bf0f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 651 | `0x5bf0f4` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 652 | `0x5bf0f4` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 653 | `0x5bf0f4` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 654 | `0x5bf0f6` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 655 | `0x5bf0f6` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 656 | `0x5bf0f6` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 657 | `0x5bf0f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 658 | `0x5bf0f9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 659 | `0x5bf0fb` | **CBRANCH** | `` | `(ram, 0x5bf10c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 660 | `0x5bf102` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 661 | `0x5bf105` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0xb4ea28, 4)` | Signed integer less-than (<) |
| 662 | `0x5bf105` | **CBRANCH** | `` | `(ram, 0x5bf0c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 663 | `0x5bf10c` | **INT_ADD** | `(unique, 0x1000049a, 4)` | `(unique, 0x10000496, 4), (register, 0x14, 4)` | Integer addition |
| 664 | `0x5bf10c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 4)` | Store value to memory address |
| 665 | `0x5bf10c` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5bf10c` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5bf10c` | **PTRSUB** | `(unique, 0x1000030e, 4)` | `(const, 0x0, 4), (const, 0xc170d0, 4)` | Pointer subtraction or struct field offset access |
| 688 | `0x5bf10c` | **CAST** | `(unique, 0x10000496, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| 689 | `0x5bf10c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x5bf112` | **BRANCH** | `` | `(ram, 0x5bf2c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 691 | `0x5bf117` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 692 | `0x5bf11c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 693 | `0x5bf127` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 694 | `0x5bf127` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5bf127` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5bf127` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5bf127` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5bf127` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5bf127` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5bf127` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5bf127` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5bf127` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5bf127` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5bf127` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5bf127` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5bf127` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5bf127` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5bf127` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5bf127` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5bf127` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5bf127` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5bf127` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5bf127` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5bf127` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5bf127` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5bf127` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5bf127` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5bf127` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5bf127` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5bf127` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5bf127` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5bf127` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5bf127` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5bf127` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5bf127` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5bf127` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5bf127` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5bf127` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5bf127` | **COPY** | `(unique, 0x100002f2, 4)` | `(const, 0x86aa68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 730 | `0x5bf130` | **INT_ADD** | `(unique, 0x1000048e, 4)` | `(unique, 0x1000048a, 4), (register, 0x14, 4)` | Integer addition |
| 731 | `0x5bf130` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 732 | `0x5bf130` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5bf130` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5bf130` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5bf130` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5bf130` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5bf130` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5bf130` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5bf130` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5bf130` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5bf130` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5bf130` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5bf130` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5bf130` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5bf130` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5bf130` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5bf130` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5bf130` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5bf130` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5bf130` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5bf130` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5bf130` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5bf130` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5bf130` | **PTRSUB** | `(unique, 0x10000312, 4)` | `(const, 0x0, 4), (const, 0xc170d4, 4)` | Pointer subtraction or struct field offset access |
| 755 | `0x5bf130` | **CAST** | `(unique, 0x1000048a, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| 756 | `0x5bf130` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000048e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 757 | `0x5bf136` | **BRANCH** | `` | `(ram, 0x5bf2c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 758 | `0x5bf13b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 759 | `0x5bf140` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 760 | `0x5bf145` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 761 | `0x5bf14a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 762 | `0x5bf14f` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 763 | `0x5bf157` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 764 | `0x5bf15c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 765 | `0x5bf161` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 766 | `0x5bf166` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 767 | `0x5bf171` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 768 | `0x5bf179` | **CALL** | `` | `(ram, 0x8220ad, 8), (register, 0x18, 4), (unique, 0x10000...` | Direct function call |
| 769 | `0x5bf179` | **INDIRECT** | `(ram, 0xb4ea28, 4)` | `(ram, 0xb4ea28, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5bf179` | **INDIRECT** | `(ram, 0xc177d0, 4)` | `(ram, 0xc177d0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5bf179` | **INDIRECT** | `(ram, 0xc177d4, 4)` | `(ram, 0xc177d4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5bf179` | **INDIRECT** | `(ram, 0xc177d8, 4)` | `(ram, 0xc177d8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5bf179` | **INDIRECT** | `(ram, 0xc177dc, 4)` | `(ram, 0xc177dc, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5bf179` | **INDIRECT** | `(ram, 0xc177e0, 4)` | `(ram, 0xc177e0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5bf179` | **INDIRECT** | `(ram, 0xc177e4, 4)` | `(ram, 0xc177e4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5bf179` | **INDIRECT** | `(ram, 0xc177e8, 4)` | `(ram, 0xc177e8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5bf179` | **INDIRECT** | `(ram, 0xc177ec, 4)` | `(ram, 0xc177ec, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5bf179` | **INDIRECT** | `(ram, 0xc177f0, 4)` | `(ram, 0xc177f0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x5bf179` | **INDIRECT** | `(ram, 0xc177f4, 4)` | `(ram, 0xc177f4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5bf179` | **INDIRECT** | `(ram, 0xc177f8, 4)` | `(ram, 0xc177f8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5bf179` | **INDIRECT** | `(ram, 0xc177fc, 4)` | `(ram, 0xc177fc, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5bf179` | **INDIRECT** | `(ram, 0xc17800, 4)` | `(ram, 0xc17800, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x5bf179` | **INDIRECT** | `(ram, 0xc17804, 4)` | `(ram, 0xc17804, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5bf179` | **INDIRECT** | `(ram, 0xc17808, 4)` | `(ram, 0xc17808, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x5bf179` | **INDIRECT** | `(ram, 0xc1780c, 4)` | `(ram, 0xc1780c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5bf179` | **INDIRECT** | `(ram, 0xc17810, 4)` | `(ram, 0xc17810, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5bf179` | **INDIRECT** | `(ram, 0xc17814, 4)` | `(ram, 0xc17814, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5bf179` | **INDIRECT** | `(ram, 0xc17818, 4)` | `(ram, 0xc17818, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5bf179` | **INDIRECT** | `(ram, 0xc1781c, 4)` | `(ram, 0xc1781c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5bf179` | **INDIRECT** | `(ram, 0xc17820, 4)` | `(ram, 0xc17820, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x5bf179` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5bf179` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x5bf179` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5bf179` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5bf179` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5bf179` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5bf179` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5bf179` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5bf179` | **INDIRECT** | `(stack, 0xffffffffffffffac, 2)` | `(stack, 0xffffffffffffffac, 2), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5bf179` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5bf179` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5bf179` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5bf179` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5bf179` | **COPY** | `(unique, 0x100002ee, 4)` | `(const, 0x86aa4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 805 | `0x5bf189` | **BRANCHIND** | `` | `(register, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |

---

[Next part →](pcode_2.md)