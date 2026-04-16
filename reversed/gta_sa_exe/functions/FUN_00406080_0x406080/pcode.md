# P-code Listing: `FUN_00406080`

> **Function:** `FUN_00406080` | **Entry:** `0x406080` | **Total ops:** 343

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00405c00` | `0x405c00` | — | [method.md](../FUN_00405c00_0x405c00/method.md) | No |
| `FUN_005b2ed0` | `0x5b2ed0` | — | [method.md](../FUN_005b2ed0_0x5b2ed0/method.md) | No |
| `FUN_00552cd0` | `0x552cd0` | — | [method.md](../FUN_00552cd0_0x552cd0/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `FUN_00538090` | `0x538090` | — | [method.md](../FUN_00538090_0x538090/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `thunk_FUN_01563730` | `0x404c90` | — | [method.md](../thunk_FUN_01563730_0x404c90/method.md) | No |
| `FUN_00537990` | `0x537990` | — | [method.md](../FUN_00537990_0x537990/method.md) | No |
| `FUN_00536fe0` | `0x536fe0` | — | [method.md](../FUN_00536fe0_0x536fe0/method.md) | No |
| `FUN_00538690` | `0x538690` | — | [method.md](../FUN_00538690_0x538690/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float * | float | — |
| char * | char | — |
| bool | bool | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e3fb0` | `DAT_008e3fb0` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e3fb0/code.c) | [references.md](../../data/globals/DAT_008e3fb0/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x406086` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x406086` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x406091` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 3 | `0x406091` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 4 | `0x406091` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 5 | `0x406091` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x406098` | **CBRANCH** | `` | `(ram, 0x4060a2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x40609c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4060a0` | **BRANCH** | `` | `(ram, 0x4060b1, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x4060a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x8e3fb0, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x4060a6` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x4060a9` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 12 | `0x4060a9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4060b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| 14 | `0x4060b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x4060b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4060b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x4060b9` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 18 | `0x4060bc` | **CBRANCH** | `` | `(ram, 0x4060cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4060be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4060be` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x4060c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4060c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x4060c6` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 24 | `0x4060c9` | **CBRANCH** | `` | `(ram, 0x406185, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4060da` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4060df, 4)` | Direct copy/assignment of a value |
| 26 | `0x4060da` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x405c00, 8)` | Direct function call |
| 27 | `0x4060da` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4060da` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x4060e4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x4060e6` | **CBRANCH** | `` | `(ram, 0x406177, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4060ec` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x100002e9, 4), (const, 0x31, 4)` | Integer addition |
| 32 | `0x4060ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x4060ec` | **CAST** | `(unique, 0x100002e9, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 34 | `0x4060ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4060ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x4060f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x4060f4` | **CBRANCH** | `` | `(ram, 0x406122, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4060f6` | **FLOAT_SUB** | `(unique, 0x100000a1, 4)` | `(unique, 0xa900, 4), (const, 0x43af0000, 4)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x4060fc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4), (uniqu...` | Store value to memory address |
| 40 | `0x4060fc` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x4060ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x4060ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x406102` | **FLOAT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0xa900, 4), (const, 0x43af0000, 4)` | Floating-point addition |
| | | | | | |
| 44 | `0x406108` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 45 | `0x406108` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x406108` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x40610b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x40610b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x40610e` | **FLOAT_SUB** | `(unique, 0x100000bd, 4)` | `(unique, 0xa900, 4), (const, 0x43af0000, 4)` | Floating-point subtraction |
| | | | | | |
| 50 | `0x406114` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 51 | `0x406114` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x406114` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x406117` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x406117` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x40611a` | **FLOAT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0xa900, 4), (const, 0x43af0000, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x406120` | **BRANCH** | `` | `(ram, 0x40614c, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x406122` | **FLOAT_SUB** | `(unique, 0x1000009d, 4)` | `(unique, 0xa900, 4), (const, 0x43480000, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x406128` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4), (uniqu...` | Store value to memory address |
| 59 | `0x406128` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x40612b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x40612b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x40612e` | **FLOAT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0xa900, 4), (const, 0x43480000, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x406134` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 64 | `0x406134` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x406134` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x406137` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x406137` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x40613a` | **FLOAT_SUB** | `(unique, 0x100000f1, 4)` | `(unique, 0xa900, 4), (const, 0x43480000, 4)` | Floating-point subtraction |
| | | | | | |
| 69 | `0x406140` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 70 | `0x406140` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x406140` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x406143` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x406143` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x406146` | **FLOAT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0xa900, 4), (const, 0x43480000, 4)` | Floating-point addition |
| | | | | | |
| 75 | `0x40614c` | **MULTIEQUAL** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000d1, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x40614c` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x406150` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 78 | `0x406150` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x406150` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x406153` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x406158` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x40615f` | **COPY** | `(unique, 0x10000259, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 83 | `0x40615f` | **COPY** | `(unique, 0x10000261, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x406160` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x406160` | **CBRANCH** | `` | `(ram, 0x406162, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 86 | `0x406160` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 87 | `0x406160` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 88 | `0x406160` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 89 | `0x406160` | **BRANCH** | `` | `(ram, 0x406160, 1)` | Unconditional jump to target address |
| 90 | `0x406160` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x406160` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000259, 4), (unique, 0x1000025d, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x406160` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000261, 4), (unique, 0x10000265, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x406160` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x406160` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x406160` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x406160` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x406160` | **COPY** | `(unique, 0x1000025d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 98 | `0x406160` | **COPY** | `(unique, 0x10000265, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x406162` | **CALL** | `` | `(ram, 0x5b2ed0, 8), (stack, 0x4, 4)` | Direct function call |
| 100 | `0x406162` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x406162` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x406172` | **CALL** | `` | `(ram, 0x552cd0, 8)` | Direct function call |
| 103 | `0x406172` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x406172` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x406177` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x406177` | **COPY** | `(register, 0x0, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x406179` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(unique, 0x100002f1, 4), (const, 0x2d, 4)` | Integer addition |
| 108 | `0x406179` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 109 | `0x406179` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x406179` | **CAST** | `(unique, 0x100002f1, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 111 | `0x406179` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x406184` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 113 | `0x406184` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x406185` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x10000271, 4), (const, 0x2a, 4)` | Integer addition |
| 115 | `0x406185` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x406185` | **CAST** | `(unique, 0x10000271, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 117 | `0x406185` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x406189` | **COPY** | `(unique, 0x100001c9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x40618b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x40618f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x406193` | **CBRANCH** | `` | `(ram, 0x4061a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x406195` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 123 | `0x406198` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 124 | `0x406198` | **PTRSUB** | `(unique, 0x100001f1, 4)` | `(const, 0x0, 4), (const, 0x8e3f08, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x406198` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f1, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x4061a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x4061af` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4061b4, 4)` | Direct copy/assignment of a value |
| 128 | `0x4061af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (stack, 0x8, 4), (unique, 0x100001ed,...` | Direct function call |
| 129 | `0x4061af` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4061af` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4061af` | **COPY** | `(unique, 0x100001ed, 4)` | `(const, 0x858a2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x4061b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x4061b9` | **CBRANCH** | `` | `(ram, 0x40628c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 134 | `0x4061b9` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 135 | `0x4061c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4061c3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000299, 4)` | Load value from memory address |
| 137 | `0x4061c3` | **CAST** | `(unique, 0x10000299, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x4061ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x4061cd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 140 | `0x4061cd` | **CBRANCH** | `` | `(ram, 0x40623f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x4061cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x4061cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000029d, 4)` | Load value from memory address |
| 143 | `0x4061cf` | **CAST** | `(unique, 0x1000029d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4061d2` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x4061d4` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x4061d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x4061d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 148 | `0x4061d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a1, 4), (register, 0x...` | Store value to memory address |
| 149 | `0x4061d9` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4061d9` | **CAST** | `(unique, 0x100002a1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x4061dc` | **CBRANCH** | `` | `(ram, 0x40623b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x4061e0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x4061e0` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x4061e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x4061e8` | **CALL** | `(unique, 0x100002a5, 4)` | `(ram, 0x538090, 8)` | Direct function call |
| 156 | `0x4061e8` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4061e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4061e8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x4061f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x4061f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x4061f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x4061fc` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x100002a9, 4), (const, 0x2e, 4)` | Integer addition |
| 163 | `0x4061fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 1)` | Store value to memory address |
| 164 | `0x4061fc` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4061fc` | **CAST** | `(unique, 0x100002a9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 166 | `0x4061fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x4061ff` | **CBRANCH** | `` | `(ram, 0x406210, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x406205` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 169 | `0x406205` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 170 | `0x406205` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 171 | `0x406205` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x406208` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 173 | `0x406208` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x406208` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x40620b` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 176 | `0x40620b` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x40620b` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 178 | `0x40620b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 179 | `0x40620b` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x40620b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x40620e` | **BRANCH** | `` | `(ram, 0x406217, 1)` | Unconditional jump to target address |
| | | | | | |
| 182 | `0x406210` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 183 | `0x406210` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x406210` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x406217` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 186 | `0x406217` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x40621b` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 188 | `0x40621b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x40621b` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 190 | `0x40621b` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x40621b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x40621b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x406224` | **CALL** | `` | `(ram, 0x404c90, 8)` | Direct function call |
| 194 | `0x406224` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x406224` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x406229` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002bd, 4)` | Load value from memory address |
| 197 | `0x406229` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 198 | `0x406229` | **CAST** | `(unique, 0x100002bd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x40622f` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 200 | `0x406233` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (unique, 0x100002c1, 4)` | Unsigned integer less-than (<) |
| 201 | `0x406233` | **CAST** | `(unique, 0x100002c1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x406235` | **CBRANCH** | `` | `(ram, 0x4061e0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x40623f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 204 | `0x40623f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002c5, 4)` | Load value from memory address |
| 205 | `0x40623f` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x40623f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x40623f` | **CAST** | `(unique, 0x100002c5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x406246` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 209 | `0x406246` | **CBRANCH** | `` | `(ram, 0x406348, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x406250` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 211 | `0x406250` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100002c9, 4)` | Load value from memory address |
| 212 | `0x406250` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 213 | `0x406250` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002cd, 4), (unique, 0xa3...` | Store value to memory address |
| 214 | `0x406250` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x406250` | **CAST** | `(unique, 0x100002c9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 216 | `0x406250` | **CAST** | `(unique, 0x100002cd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x406253` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x406255` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 219 | `0x406258` | **CBRANCH** | `` | `(ram, 0x406348, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x406260` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x406260` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x406260` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x406267` | **CALL** | `` | `(ram, 0x537990, 8)` | Direct function call |
| 224 | `0x406267` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x406267` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x40626c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 227 | `0x40626c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002d1, 4)` | Load value from memory address |
| 228 | `0x40626c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 229 | `0x40626c` | **CAST** | `(unique, 0x100002d1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x406273` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 231 | `0x406277` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0x100002d5, 4)` | Unsigned integer less-than (<) |
| 232 | `0x406277` | **CAST** | `(unique, 0x100002d5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x406279` | **CBRANCH** | `` | `(ram, 0x406260, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x40627f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x406281` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x100002d9, 4), (const, 0x2d, 4)` | Integer addition |
| 236 | `0x406281` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 237 | `0x406281` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x406281` | **CAST** | `(unique, 0x100002d9, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 239 | `0x406281` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x40628b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 241 | `0x40628b` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x406296` | **CALL** | `(unique, 0x10000279, 4)` | `(ram, 0x536fe0, 8)` | Direct function call |
| 243 | `0x406296` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x406296` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x406296` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x40629e` | **INT_NOTEQUAL** | `(unique, 0x100001d3, 1)` | `(unique, 0x100001d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 247 | `0x4062a0` | **CBRANCH** | `` | `(ram, 0x406348, 1), (unique, 0x100001d3, 1)` | Conditional branch based on boolean condition |
| 248 | `0x4062a0` | **MULTIEQUAL** | `(unique, 0x100001d4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x4062a0` | **MULTIEQUAL** | `(unique, 0x100001d8, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x4062a0` | **MULTIEQUAL** | `(unique, 0x100001e4, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x4062a0` | **MULTIEQUAL** | `(unique, 0x100001e8, 1)` | `(unique, 0x100001c9, 1), (unique, 0x100001c6, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 252 | `0x4062a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001d4, 4)` | Load value from memory address |
| | | | | | |
| 253 | `0x4062a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 254 | `0x4062aa` | **CBRANCH** | `` | `(ram, 0x40632e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x4062b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 256 | `0x4062b3` | **CBRANCH** | `` | `(ram, 0x40632e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x4062b7` | **CBRANCH** | `` | `(ram, 0x4062d7, 1), (unique, 0x100001e8, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x4062b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x69, 1)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x4062bc` | **CBRANCH** | `` | `(ram, 0x40632e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x4062be` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 261 | `0x4062be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x4062be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x4062c2` | **CBRANCH** | `` | `(ram, 0x40632e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x4062c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 265 | `0x4062c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x4062c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x73, 1)` | Integer equality comparison (==) |
| | | | | | |
| 267 | `0x4062c8` | **CBRANCH** | `` | `(ram, 0x40632e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x4062ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 269 | `0x4062ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x4062ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x74, 1)` | Integer equality comparison (==) |
| | | | | | |
| 271 | `0x4062ce` | **CBRANCH** | `` | `(ram, 0x40632e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x4062d0` | **COPY** | `(unique, 0x100001c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x4062d5` | **BRANCH** | `` | `(ram, 0x40632e, 1)` | Unconditional jump to target address |
| | | | | | |
| 274 | `0x4062d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x4062da` | **CBRANCH** | `` | `(ram, 0x4062ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x4062dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 277 | `0x4062dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x4062dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 279 | `0x4062e0` | **CBRANCH** | `` | `(ram, 0x4062ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x4062e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 281 | `0x4062e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x4062e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| | | | | | |
| 283 | `0x4062e6` | **CBRANCH** | `` | `(ram, 0x4062ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x4062e8` | **COPY** | `(unique, 0x100001c7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x4062ea` | **BRANCH** | `` | `(ram, 0x40632e, 1)` | Unconditional jump to target address |
| | | | | | |
| 286 | `0x4062f2` | **CALL** | `(unique, 0x1000027d, 4)` | `(ram, 0x538690, 8)` | Direct function call |
| 287 | `0x4062f2` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(unique, 0x100001d8, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4062f2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001e4, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4062f2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x4062f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x4062f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x4062ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 293 | `0x406302` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(unique, 0x10000281, 4), (const, 0x2e, 4)` | Integer addition |
| 294 | `0x406302` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 1)` | Store value to memory address |
| 295 | `0x406302` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x406302` | **CAST** | `(unique, 0x10000281, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 297 | `0x406302` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x406305` | **CBRANCH** | `` | `(ram, 0x406316, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x40630b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 300 | `0x40630b` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 301 | `0x40630b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 302 | `0x40630b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x40630e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 304 | `0x40630e` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x4c6, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x40630e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x406311` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 307 | `0x406311` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x406311` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 309 | `0x406311` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 310 | `0x406311` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x406311` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x406314` | **BRANCH** | `` | `(ram, 0x40631d, 1)` | Unconditional jump to target address |
| | | | | | |
| 313 | `0x406316` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 314 | `0x406316` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x4f4, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x406316` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x40631d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 317 | `0x40631d` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 318 | `0x406321` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 319 | `0x406321` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x406321` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 321 | `0x406321` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x406321` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x406321` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 324 | `0x406326` | **CALL** | `` | `(ram, 0x404c90, 8)` | Direct function call |
| 325 | `0x406326` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x406326` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x40632e` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(unique, 0x100001d8, 4), (unique, 0x100001d8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x40632e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001e4, 4), (unique, 0x100001e4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x40632e` | **MULTIEQUAL** | `(unique, 0x100001c6, 1)` | `(unique, 0x100001e8, 1), (unique, 0x100001e8, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x406338` | **CALL** | `(unique, 0x10000295, 4)` | `(ram, 0x536fe0, 8)` | Direct function call |
| 331 | `0x406338` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x406338` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x406338` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x406348` | **MULTIEQUAL** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (ram, 0x8e3fb0, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 335 | `0x406349` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x40634c` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x100002e1, 4), (const, 0x2d, 4)` | Integer addition |
| 337 | `0x40634c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 338 | `0x40634c` | **INDIRECT** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x40634c` | **CAST** | `(unique, 0x100002e1, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| 340 | `0x40634c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x406354` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 342 | `0x406354` | **COPY** | `(ram, 0x8e3fb0, 4)` | `(ram, 0x8e3fb0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_LESS** | Unsigned integer less-than (<) |