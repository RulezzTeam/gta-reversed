_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0040c6b0`

> **Function:** `FUN_0040c6b0` | **Entry:** `0x40c6b0` | **Total ops:** 783

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ec810` | `0x7ec810` | — | [method.md](../FUN_007ec810_0x7ec810/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00731a00` | `0x731a00` | — | [method.md](../FUN_00731a00_0x731a00/method.md) | No |
| `FUN_004d3fb0` | `0x4d3fb0` | — | [method.md](../FUN_004d3fb0_0x4d3fb0/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_007ed590` | `0x7ed590` | — | [method.md](../FUN_007ed590_0x7ed590/method.md) | No |
| `FUN_007cf240` | `0x7cf240` | — | [method.md](../FUN_007cf240_0x7cf240/method.md) | No |
| `FUN_007ceef0` | `0x7ceef0` | — | [method.md](../FUN_007ceef0_0x7ceef0/method.md) | No |
| `FUN_007ece20` | `0x7ece20` | — | [method.md](../FUN_007ece20_0x7ece20/method.md) | No |
| `FUN_005371f0` | `0x5371f0` | — | [method.md](../FUN_005371f0_0x5371f0/method.md) | No |
| `FUN_007cf130` | `0x7cf130` | — | [method.md](../FUN_007cf130_0x7cf130/method.md) | No |
| `FUN_005372d0` | `0x5372d0` | — | [method.md](../FUN_005372d0_0x5372d0/method.md) | No |
| `FUN_00731a70` | `0x731a70` | — | [method.md](../FUN_00731a70_0x731a70/method.md) | No |
| `FUN_004d3ff0` | `0x4d3ff0` | — | [method.md](../FUN_004d3ff0_0x4d3ff0/method.md) | No |
| `thunk_FUN_015662f0` | `0x408000` | — | [method.md](../thunk_FUN_015662f0_0x408000/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0156c9b0` | `0x408340` | — | [method.md](../thunk_FUN_0156c9b0_0x408340/method.md) | No |
| `thunk_FUN_015664b0` | `0x409a90` | — | [method.md](../thunk_FUN_015664b0_0x409a90/method.md) | No |
| `FUN_00731930` | `0x731930` | — | [method.md](../FUN_00731930_0x731930/method.md) | No |
| `FUN_00731dd0` | `0x731dd0` | — | [method.md](../FUN_00731dd0_0x731dd0/method.md) | No |
| `thunk_FUN_015613a0` | `0x4106d0` | — | [method.md](../thunk_FUN_015613a0_0x4106d0/method.md) | No |
| `FUN_00406080` | `0x406080` | — | [method.md](../FUN_00406080_0x406080/method.md) | No |
| `thunk_FUN_0156f750` | `0x4529f0` | — | [method.md](../thunk_FUN_0156f750_0x4529f0/method.md) | No |
| `thunk_FUN_004019b9` | `0x407ad0` | — | [method.md](../thunk_FUN_004019b9_0x407ad0/method.md) | No |
| `FUN_004d47f0` | `0x4d47f0` | — | [method.md](../FUN_004d47f0_0x4d47f0/method.md) | No |
| `FUN_004d3cc0` | `0x4d3cc0` | — | [method.md](../FUN_004d3cc0_0x4d3cc0/method.md) | No |
| `thunk_FUN_0156f510` | `0x45a8f0` | — | [method.md](../thunk_FUN_0156f510_0x45a8f0/method.md) | No |
| `thunk_FUN_01565ec0` | `0x470840` | — | [method.md](../thunk_FUN_01565ec0_0x470840/method.md) | No |
| `thunk_FUN_015674c0` | `0x407480` | — | [method.md](../thunk_FUN_015674c0_0x407480/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int * | int | — |
| undefined4 | undefined4 | — |
| bool | bool | — |
| int[5] | int[5 | — |
| byte | byte | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | `DAT_00c8800c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c8800c/code.c) | [references.md](../../data/globals/DAT_00c8800c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40c6bf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x40c6c9` | **INT_MULT** | `(register, 0xc, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x40c6cc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000408, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x40c6cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000484, 4)` | Load value from memory address |
| 4 | `0x40c6cc` | **PTRSUB** | `(unique, 0x10000408, 4)` | `(const, 0x0, 4), (const, 0x8e4ccc, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x40c6cc` | **CAST** | `(unique, 0x10000484, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x40c6d4` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 7 | `0x40c6e0` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x40c6e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec810, 8), (unique, 0x100003dc, 4), (const, 0x0,...` | Direct function call |
| 9 | `0x40c6e8` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x40c6e8` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x40c6e8` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x40c6e8` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x40c6e8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x40c6e8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000480, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x40c6e8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x40c6e8` | **PTRSUB** | `(unique, 0x100003dc, 4)` | `(const, 0x0, 4), (const, 0x8e48ac, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x40c6e8` | **COPY** | `(unique, 0x10000480, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x40c6f8` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 19 | `0x40c6f8` | **CBRANCH** | `` | `(ram, 0x40c89c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x40c6fe` | **LOAD** | `(unique, 0x10000490, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 21 | `0x40c6fe` | **PTRSUB** | `(unique, 0x10000420, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x40c6fe` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000420, 4), (stack, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x40c6fe` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x40c705` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x40c70a` | **INT_ADD** | `(unique, 0x10000494, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 26 | `0x40c70a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x40c70a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x40c70a` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x40c70a` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x40c70a` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x40c70a` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x40c70a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x40c70a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x40c70a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x40c70a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x40c70d` | **INT_ADD** | `(unique, 0x1000049c, 4)` | `(unique, 0x10000498, 4), (const, 0xa, 4)` | Integer addition |
| 37 | `0x40c70d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x40c70d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x40c70d` | **CAST** | `(unique, 0x10000498, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 40 | `0x40c70d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x40c71b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x40c71b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x40c71e` | **INT_ADD** | `(unique, 0x100004a0, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 44 | `0x40c71e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 45 | `0x40c71e` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 46 | `0x40c71e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 47 | `0x40c71e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x40c722` | **CBRANCH** | `` | `(ram, 0x40c728, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x40c724` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x40c726` | **BRANCH** | `` | `(ram, 0x40c730, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x40c728` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x40c72d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 53 | `0x40c72d` | **INT_ADD** | `(unique, 0x100004a4, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 54 | `0x40c72d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x40c730` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 56 | `0x40c730` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x40c730` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x40c733` | **CBRANCH** | `` | `(ram, 0x40c999, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x40c73d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x40c740` | **CBRANCH** | `` | `(ram, 0x40c753, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x40c742` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 62 | `0x40c745` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000424, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x40c745` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x40c745` | **PTRSUB** | `(unique, 0x10000424, 4)` | `(const, 0x0, 4), (const, 0xb5d4b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x40c74b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x40c74d` | **CBRANCH** | `` | `(ram, 0x40c999, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x40c754` | **CALL** | `` | `(ram, 0x731a00, 8), (register, 0x4, 4)` | Direct function call |
| 68 | `0x40c754` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x40c754` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x40c754` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x40c754` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x40c754` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x40c754` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x40c754` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x40c760` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x40c763` | **CBRANCH** | `` | `(ram, 0x40c76e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x40c766` | **CALL** | `` | `(ram, 0x4d3fb0, 8), (register, 0x0, 4)` | Direct function call |
| 78 | `0x40c766` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x40c766` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x40c766` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x40c766` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x40c766` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x40c766` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x40c766` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x40c76e` | **INT_ADD** | `(unique, 0x100004ac, 4)` | `(unique, 0x100004a8, 4), (const, 0xa, 4)` | Integer addition |
| 86 | `0x40c76e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x40c76e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 88 | `0x40c76e` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x40c76e` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x40c76e` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x40c76e` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x40c76e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x40c76e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x40c76e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x40c76e` | **CAST** | `(unique, 0x100004a8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 96 | `0x40c76e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x40c773` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x0, 4)` | Direct function call |
| 98 | `0x40c773` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x40c773` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x40c773` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x40c773` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x40c773` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x40c773` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x40c773` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x40c778` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 106 | `0x40c780` | **INT_ADD** | `(unique, 0x100004b0, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 107 | `0x40c780` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x40c780` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 109 | `0x40c780` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x40c780` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x40c780` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x40c780` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x40c780` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x40c780` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x40c780` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x40c780` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x40c783` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x40c786` | **CBRANCH** | `` | `(ram, 0x40c805, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x40c788` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x40c78e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x40c796` | **CALL** | `` | `(ram, 0x7ed590, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 122 | `0x40c796` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x40c796` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x40c796` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x40c796` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x40c796` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x40c796` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x40c796` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x40c7a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x40c7a5` | **CBRANCH** | `` | `(ram, 0x40c7c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x40c7ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7cf240, 8), (unique, 0x100003d4, 4), (register, 0...` | Direct function call |
| 132 | `0x40c7ad` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x40c7ad` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x40c7ad` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x40c7ad` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x40c7ad` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x40c7ad` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x40c7ad` | **PTRSUB** | `(unique, 0x100003d4, 4)` | `(const, 0x0, 4), (const, 0x8ded50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x40c7bc` | **CALL** | `` | `(ram, 0x7ceef0, 8), (unique, 0x100003d8, 4), (register, 0...` | Direct function call |
| 140 | `0x40c7bc` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x40c7bc` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x40c7bc` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x40c7bc` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x40c7bc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x40c7bc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x40c7bc` | **PTRSUB** | `(unique, 0x100003d8, 4)` | `(const, 0x0, 4), (const, 0x8ded50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x40c7c4` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x40c7c4` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x40c7c4` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x40c7c4` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x40c7c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x40c7c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x40c7c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x40c7c4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x40c7ca` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 156 | `0x40c7ca` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x40c7ca` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x40c7ca` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x40c7ca` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x40c7ca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x40c7ca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x40c7cf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x40c7df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec810, 8), (unique, 0x100003e0, 4), (const, 0x0,...` | Direct function call |
| 164 | `0x40c7df` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x40c7df` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x40c7df` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x40c7df` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x40c7df` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x40c7df` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x40c7df` | **PTRSUB** | `(unique, 0x100003e0, 4)` | `(const, 0x0, 4), (const, 0x8e48ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0x40c7e6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5371f0, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| 172 | `0x40c7e6` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x40c7e6` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x40c7e6` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x40c7e6` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x40c7e6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x40c7e6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x40c7f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x40c7f8` | **CBRANCH** | `` | `(ram, 0x40c81b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x40c7fb` | **CALL** | `` | `(ram, 0x7cf130, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 181 | `0x40c7fb` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x40c7fb` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x40c7fb` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x40c7fb` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x40c7fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x40c7fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x40c803` | **BRANCH** | `` | `(ram, 0x40c81b, 1)` | Unconditional jump to target address |
| | | | | | |
| 188 | `0x40c805` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 189 | `0x40c80a` | **INT_ADD** | `(unique, 0x100004b4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 190 | `0x40c80a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x40c80a` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 192 | `0x40c80a` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x40c80a` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x40c80a` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x40c80a` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x40c80a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x40c80a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x40c80a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x40c80f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5372d0, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| 200 | `0x40c80f` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x40c80f` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x40c80f` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x40c80f` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x40c80f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x40c80f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x40c81b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000410, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x40c81b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 208 | `0x40c81b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 209 | `0x40c81b` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x40c81b` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x40c81b` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x40c81b` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x40c81b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x40c81b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x40c81b` | **MULTIEQUAL** | `(stack, 0x4, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x40c81b` | **PTRSUB** | `(unique, 0x10000410, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x40c822` | **CBRANCH** | `` | `(ram, 0x40c864, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x40c824` | **INT_ADD** | `(unique, 0x100004bc, 4)` | `(unique, 0x100004b8, 4), (const, 0xa, 4)` | Integer addition |
| 219 | `0x40c824` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x40c824` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 221 | `0x40c824` | **CAST** | `(unique, 0x100004b8, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 222 | `0x40c824` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x40c829` | **CALL** | `` | `(ram, 0x731a70, 8), (register, 0x4, 4)` | Direct function call |
| 224 | `0x40c829` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x40c829` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x40c829` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x40c829` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x40c829` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x40c829` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x40c835` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 231 | `0x40c838` | **CBRANCH** | `` | `(ram, 0x40c843, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 232 | `0x40c83b` | **CALL** | `` | `(ram, 0x4d3ff0, 8), (register, 0x0, 4)` | Direct function call |
| 233 | `0x40c83b` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x40c83b` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x40c83b` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x40c83b` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x40c83b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x40c83b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x40c843` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x40c843` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x40c843` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x40c843` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x40c843` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x40c843` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x40c847` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 246 | `0x40c849` | **CBRANCH** | `` | `(ram, 0x40c870, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x40c84b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 248 | `0x40c850` | **INT_ADD** | `(unique, 0x100004c0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 249 | `0x40c850` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x40c850` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 251 | `0x40c850` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x40c850` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x40c850` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x40c850` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x40c850` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x40c850` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x40c850` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x40c853` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x40c855` | **CBRANCH** | `` | `(ram, 0x40c864, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x40c858` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x408000, 8), (stack, 0x8, 4)` | Direct function call |
| 261 | `0x40c858` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x40c858` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x40c858` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x40c858` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x40c858` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x40c858` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x40c864` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x40c864` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x40c864` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x40c864` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x40c864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x40c864` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x40c864` | **MULTIEQUAL** | `(stack, 0x4, 1)` | `(stack, 0x4, 1), (stack, 0x4, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 274 | `0x40c868` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x40c86a` | **CBRANCH** | `` | `(ram, 0x40cabc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 276 | `0x40c86a` | **COPY** | `(unique, 0x1000047c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x40c870` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x40c870` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x40c870` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x40c870` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x40c870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x40c870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 283 | `0x40c871` | **CALL** | `` | `(ram, 0x4089a0, 8), (stack, 0x8, 4)` | Direct function call |
| 284 | `0x40c871` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x40c871` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x40c871` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x40c871` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x40c871` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x40c871` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x40c876` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003e4, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 291 | `0x40c876` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 292 | `0x40c876` | **PTRSUB** | `(unique, 0x100003e4, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 293 | `0x40c87f` | **CALL** | `` | `(ram, 0x4087e0, 8), (stack, 0x8, 4), (unique, 0x17000, 1)` | Direct function call |
| 294 | `0x40c87f` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x40c87f` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x40c87f` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x40c87f` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x40c87f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x40c87f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 300 | `0x40c884` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 301 | `0x40c88a` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 302 | `0x40c88a` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x40c88a` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x40c88a` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x40c88a` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x40c88a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x40c88a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x40c895` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x40c89b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 310 | `0x40c89b` | **COPY** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1)` | Direct copy/assignment of a value |
| 311 | `0x40c89b` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 312 | `0x40c89b` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 313 | `0x40c89b` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x40c8a2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (const, 0x61a8, 4)` | Signed integer less-than (<) |
| 315 | `0x40c8a2` | **CBRANCH** | `` | `(ram, 0x40c974, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x40c8ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x40c8ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xc8800c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x40c8b0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xffffb1e0, 4)` | Integer addition |
| 319 | `0x40c8b0` | **INT_ADD** | `(unique, 0x10000488, 4)` | `(unique, 0x7a00, 4), (stack, 0x8, 4)` | Integer addition |
| 320 | `0x40c8b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 321 | `0x40c8b0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000488, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x40c8b7` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 323 | `0x40c8b9` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0xffffb1e0, 4)` | Integer addition |
| | | | | | |
| 324 | `0x40c8bf` | **CBRANCH** | `` | `(ram, 0x40c8c5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x40c8c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x40c8c3` | **BRANCH** | `` | `(ram, 0x40c8ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 327 | `0x40c8c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc8800c, 4)` | Load value from memory address |
| | | | | | |
| 328 | `0x40c8cb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6800, 4), (const, 0xc, 4)` | Integer multiplication |
| 329 | `0x40c8cb` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 330 | `0x40c8ce` | **INT_ADD** | `(unique, 0x1000048c, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| 331 | `0x40c8ce` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 332 | `0x40c8ce` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 333 | `0x40c8ce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x40c8ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x40c8d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 336 | `0x40c8d5` | **CBRANCH** | `` | `(ram, 0x40c8e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x40c8d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x408340, 8), (register, 0x0, 4)` | Direct function call |
| 338 | `0x40c8d8` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x40c8d8` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x40c8d8` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x40c8d8` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x40c8d8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x40c8d8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x40c8e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 345 | `0x40c8e2` | **CBRANCH** | `` | `(ram, 0x40c948, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x40c8e4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003f8, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 347 | `0x40c8e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 348 | `0x40c8e4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xe, 1)` | Bitwise AND |
| 349 | `0x40c8e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 350 | `0x40c8e4` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x40c8e4` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x40c8e4` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x40c8e4` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x40c8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x40c8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x40c8e4` | **PTRSUB** | `(unique, 0x100003f8, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 357 | `0x40c8eb` | **CBRANCH** | `` | `(ram, 0x40c918, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x40c8ee` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x409a90, 8), (unique, 0x6800, 4)` | Direct function call |
| 359 | `0x40c8ee` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x40c8ee` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x40c8ee` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x40c8ee` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x40c8ee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x40c8ee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x40c8f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 366 | `0x40c8f8` | **CBRANCH** | `` | `(ram, 0x40c918, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x40c8fb` | **CALL** | `` | `(ram, 0x4089a0, 8), (stack, 0x8, 4)` | Direct function call |
| 368 | `0x40c8fb` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x40c8fb` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x40c8fb` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x40c8fb` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x40c8fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x40c8fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x40c900` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 375 | `0x40c906` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 376 | `0x40c906` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x40c906` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x40c906` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x40c906` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x40c906` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x40c906` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x505, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x40c911` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 383 | `0x40c917` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 384 | `0x40c917` | **COPY** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1)` | Direct copy/assignment of a value |
| 385 | `0x40c917` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 386 | `0x40c917` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 387 | `0x40c917` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x40c918` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x40c918` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x40c918` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x40c918` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x40c918` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x40c918` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 394 | `0x40c91d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4a58, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 395 | `0x40c921` | **CBRANCH** | `` | `(ram, 0x40c938, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x40c923` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x731930, 8)` | Direct function call |
| 397 | `0x40c923` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x40c923` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x40c923` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x40c923` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x40c923` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x40c923` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x547, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 403 | `0x40c92b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 404 | `0x40c92d` | **CBRANCH** | `` | `(ram, 0x40c948, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x40c92f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000041c, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 406 | `0x40c92f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 1)` | Store value to memory address |
| 407 | `0x40c92f` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x40c92f` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x40c92f` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x40c92f` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x40c92f` | **PTRSUB** | `(unique, 0x1000041c, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 412 | `0x40c936` | **BRANCH** | `` | `(ram, 0x40c940, 1)` | Unconditional jump to target address |
| | | | | | |
| 413 | `0x40c938` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x731dd0, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 414 | `0x40c938` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x40c938` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x40c938` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x40c938` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x40c938` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x40c938` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 420 | `0x40c940` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 421 | `0x40c940` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x40c940` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x40c940` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x40c940` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x40c940` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x40c940` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x40c940` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 428 | `0x40c942` | **CBRANCH** | `` | `(ram, 0x40cab8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x40c948` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x40c948` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x40c948` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x40c948` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x40c948` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x40c948` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 435 | `0x40c949` | **CALL** | `` | `(ram, 0x4089a0, 8), (stack, 0x8, 4)` | Direct function call |
| 436 | `0x40c949` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x40c949` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x40c949` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x40c949` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x40c949` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x40c949` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 442 | `0x40c94e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003fc, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 443 | `0x40c94e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 444 | `0x40c94e` | **PTRSUB** | `(unique, 0x100003fc, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 445 | `0x40c957` | **CALL** | `` | `(ram, 0x4087e0, 8), (stack, 0x8, 4), (unique, 0x17000, 1)` | Direct function call |
| 446 | `0x40c957` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x40c957` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x40c957` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x40c957` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x40c957` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x40c957` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 452 | `0x40c95c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 453 | `0x40c962` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 454 | `0x40c962` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x40c962` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x40c962` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x40c962` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x40c962` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x40c962` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 460 | `0x40c96d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x40c973` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 462 | `0x40c973` | **COPY** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1)` | Direct copy/assignment of a value |
| 463 | `0x40c973` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 464 | `0x40c973` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 465 | `0x40c973` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x40c97a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (const, 0x62a7, 4)` | Signed integer less-than (<) |
| 467 | `0x40c97a` | **CBRANCH** | `` | `(ram, 0x40c9c5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x40c982` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0xffff9e58, 4)` | Integer addition |
| | | | | | |
| 469 | `0x40c989` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4106d0, 8), (unique, 0x6800, 4), (stack, 0x4, 4),...` | Direct function call |
| 470 | `0x40c989` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x40c989` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x40c989` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x40c989` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x40c989` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x40c989` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x40c991` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 477 | `0x40c993` | **CBRANCH** | `` | `(ram, 0x40cab8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x40c999` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x40c999` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x40c999` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x40c999` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x40c999` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x40c999` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 484 | `0x40c99a` | **CALL** | `` | `(ram, 0x4089a0, 8), (stack, 0x8, 4)` | Direct function call |
| 485 | `0x40c99a` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x40c99a` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x40c99a` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x40c99a` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x40c99a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x40c99a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x40c99f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003f4, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 492 | `0x40c99f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 493 | `0x40c99f` | **PTRSUB** | `(unique, 0x100003f4, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 494 | `0x40c9a8` | **CALL** | `` | `(ram, 0x4087e0, 8), (stack, 0x8, 4), (unique, 0x17000, 1)` | Direct function call |
| 495 | `0x40c9a8` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x40c9a8` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x40c9a8` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x40c9a8` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x40c9a8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x40c9a8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 501 | `0x40c9ad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 502 | `0x40c9b3` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 503 | `0x40c9b3` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x40c9b3` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x40c9b3` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x40c9b3` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x40c9b3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x40c9b3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 509 | `0x40c9be` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 510 | `0x40c9c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 511 | `0x40c9c4` | **COPY** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1)` | Direct copy/assignment of a value |
| 512 | `0x40c9c4` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 513 | `0x40c9c4` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 514 | `0x40c9c4` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x40c9cb` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (const, 0x63a7, 4)` | Signed integer less-than (<) |
| 516 | `0x40c9cb` | **CBRANCH** | `` | `(ram, 0x40ca16, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 517 | `0x40c9d3` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0xffff9d59, 4)` | Integer addition |
| | | | | | |
| 518 | `0x40c9da` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x406080, 8), (unique, 0x6800, 4), (stack, 0x4, 4),...` | Direct function call |
| 519 | `0x40c9da` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x40c9da` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x40c9da` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x40c9da` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x40c9da` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x40c9da` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x619, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x40c9e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 526 | `0x40c9e4` | **CBRANCH** | `` | `(ram, 0x40cab8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x40c9eb` | **CALL** | `` | `(ram, 0x4089a0, 8), (stack, 0x8, 4)` | Direct function call |
| 528 | `0x40c9eb` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x40c9eb` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x40c9eb` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x40c9eb` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x40c9eb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x40c9eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x40c9f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000400, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 535 | `0x40c9f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 536 | `0x40c9f0` | **PTRSUB** | `(unique, 0x10000400, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 537 | `0x40c9f9` | **CALL** | `` | `(ram, 0x4087e0, 8), (stack, 0x8, 4), (unique, 0x17000, 1)` | Direct function call |
| 538 | `0x40c9f9` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x40c9f9` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x40c9f9` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x40c9f9` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x40c9f9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x40c9f9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 544 | `0x40c9fe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 545 | `0x40ca04` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 546 | `0x40ca04` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x40ca04` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x40ca04` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x40ca04` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x40ca04` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x40ca04` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x40ca0f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 553 | `0x40ca15` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 554 | `0x40ca15` | **COPY** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1)` | Direct copy/assignment of a value |
| 555 | `0x40ca15` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 556 | `0x40ca15` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 557 | `0x40ca15` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 558 | `0x40ca1c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (const, 0x63e7, 4)` | Signed integer less-than (<) |
| 559 | `0x40ca1c` | **CBRANCH** | `` | `(ram, 0x40ca35, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x40ca1e` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0xffff9c59, 4)` | Integer addition |
| | | | | | |
| 561 | `0x40ca2b` | **CALL** | `` | `(ram, 0x4529f0, 8), (register, 0x0, 4), (unique, 0x6800, 4)` | Direct function call |
| 562 | `0x40ca2b` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x40ca2b` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x40ca2b` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x40ca2b` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x40ca2b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x40ca2b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 568 | `0x40ca30` | **BRANCH** | `` | `(ram, 0x40cab8, 1)` | Unconditional jump to target address |
| | | | | | |
| 569 | `0x40ca3b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (const, 0x649b, 4)` | Signed integer less-than (<) |
| 570 | `0x40ca3b` | **CBRANCH** | `` | `(ram, 0x40ca8b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 571 | `0x40ca3d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000404, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 572 | `0x40ca3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 573 | `0x40ca3d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xe, 1)` | Bitwise AND |
| 574 | `0x40ca3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 575 | `0x40ca3d` | **PTRSUB** | `(unique, 0x10000404, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 576 | `0x40ca44` | **CBRANCH** | `` | `(ram, 0x40ca77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x40ca46` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0xffff9c19, 4)` | Integer addition |
| | | | | | |
| 578 | `0x40ca4d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x407ad0, 8), (unique, 0x6800, 4)` | Direct function call |
| 579 | `0x40ca4d` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x40ca4d` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x40ca4d` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x40ca4d` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x40ca4d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x40ca4d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 585 | `0x40ca55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 586 | `0x40ca57` | **CBRANCH** | `` | `(ram, 0x40ca77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 587 | `0x40ca5a` | **CALL** | `` | `(ram, 0x4089a0, 8), (stack, 0x8, 4)` | Direct function call |
| 588 | `0x40ca5a` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x40ca5a` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x40ca5a` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x40ca5a` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x40ca5a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x40ca5a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 594 | `0x40ca5f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 595 | `0x40ca65` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 596 | `0x40ca65` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x40ca65` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x40ca65` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x40ca65` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x40ca65` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x40ca65` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 602 | `0x40ca70` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 603 | `0x40ca76` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 604 | `0x40ca76` | **COPY** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1)` | Direct copy/assignment of a value |
| 605 | `0x40ca76` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 606 | `0x40ca76` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 607 | `0x40ca76` | **COPY** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 608 | `0x40ca77` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x40ca77` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x40ca77` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x40ca77` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x40ca77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x40ca77` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 614 | `0x40ca7c` | **CALL** | `` | `(ram, 0x4d47f0, 8), (register, 0x0, 4), (const, 0x1, 4), ...` | Direct function call |
| 615 | `0x40ca7c` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x40ca7c` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x40ca7c` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x40ca7c` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x40ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x40ca7c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 621 | `0x40ca84` | **CALL** | `` | `(ram, 0x4d3cc0, 8)` | Direct function call |
| 622 | `0x40ca84` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x40ca84` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x40ca84` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x40ca84` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x40ca84` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x40ca84` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 628 | `0x40ca89` | **BRANCH** | `` | `(ram, 0x40cab8, 1)` | Unconditional jump to target address |
| | | | | | |
| 629 | `0x40ca91` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (const, 0x6676, 4)` | Signed integer less-than (<) |
| 630 | `0x40ca91` | **CBRANCH** | `` | `(ram, 0x40caa6, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 631 | `0x40ca94` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0xffff9b65, 4)` | Integer addition |
| | | | | | |
| 632 | `0x40ca9c` | **CALL** | `` | `(ram, 0x45a8f0, 8), (register, 0x0, 4), (unique, 0x6800, ...` | Direct function call |
| 633 | `0x40ca9c` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x40ca9c` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x40ca9c` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x40ca9c` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x40ca9c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x40ca9c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 639 | `0x40caa4` | **BRANCH** | `` | `(ram, 0x40cab8, 1)` | Unconditional jump to target address |
| | | | | | |
| 640 | `0x40caa6` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x8, 4), (const, 0xffff998a, 4)` | Integer addition |
| | | | | | |
| 641 | `0x40cab3` | **CALL** | `` | `(ram, 0x470840, 8), (register, 0x0, 4), (unique, 0x6800, 4)` | Direct function call |
| 642 | `0x40cab3` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x40cab3` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x40cab3` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x40cab3` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x40cab3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x40cab3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 648 | `0x40cabc` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000047c, 4), (stack, 0x4, 4), (stack, 0x4, 4)...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x40cabc` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x40cabc` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x40cabc` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x40cabc` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4), (ram, 0xc8800c, 4...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x40cabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x40cabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x40cabc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 656 | `0x40cac2` | **CALL** | `` | `(ram, 0x7ece20, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 657 | `0x40cac2` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x40cac2` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x40cac2` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x40cac2` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x40cac2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x40cac2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 663 | `0x40cad0` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x8, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 664 | `0x40cad0` | **CBRANCH** | `` | `(ram, 0x40cb29, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x40cad2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 666 | `0x40cad7` | **INT_ADD** | `(unique, 0x100004c4, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 667 | `0x40cad7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 668 | `0x40cad7` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 669 | `0x40cad7` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x40cad7` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x40cad7` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x40cad7` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x40cad7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x40cad7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x40cad7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x40cada` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 677 | `0x40cadc` | **CBRANCH** | `` | `(ram, 0x40cb63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 678 | `0x40cae2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 679 | `0x40cae7` | **INT_ADD** | `(unique, 0x100004c8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 680 | `0x40cae7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 681 | `0x40cae7` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 682 | `0x40cae7` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x40cae7` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x40cae7` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x40cae7` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x40cae7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x40cae7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x40cae7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 689 | `0x40caea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 690 | `0x40caec` | **CBRANCH** | `` | `(ram, 0x40cb63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 691 | `0x40caee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 692 | `0x40caf3` | **INT_ADD** | `(unique, 0x100004cc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 693 | `0x40caf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 694 | `0x40caf3` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 695 | `0x40caf3` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x40caf3` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x40caf3` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x40caf3` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x40caf3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x40caf3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x40caf3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x40caf6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 703 | `0x40caf8` | **CBRANCH** | `` | `(ram, 0x40cb10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 704 | `0x40cafa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003e8, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 705 | `0x40cafa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 706 | `0x40cafa` | **PTRSUB** | `(unique, 0x100003e8, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 707 | `0x40cb00` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x24, 1)` | Bitwise AND |
| | | | | | |
| 708 | `0x40cb03` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 709 | `0x40cb05` | **INT_2COMP** | `(unique, 0x10000391, 1)` | `(register, 0x200, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 710 | `0x40cb0d` | **INT_ADD** | `(unique, 0x100004d0, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 711 | `0x40cb0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 712 | `0x40cb0d` | **INDIRECT** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x40cb0d` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x40cb0d` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x40cb0d` | **INDIRECT** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x40cb0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 717 | `0x40cb10` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100003ec, 4), (register, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 718 | `0x40cb10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 719 | `0x40cb10` | **MULTIEQUAL** | `(ram, 0x8e4a58, 1)` | `(ram, 0x8e4a58, 1), (ram, 0x8e4a58, 1)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x40cb10` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x40cb10` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x40cb10` | **MULTIEQUAL** | `(ram, 0xc8800c, 4)` | `(ram, 0xc8800c, 4), (ram, 0xc8800c, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x40cb10` | **PTRSUB** | `(unique, 0x100003ec, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 724 | `0x40cb2f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x61a7, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 725 | `0x40cb2f` | **CBRANCH** | `` | `(ram, 0x40cb49, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 726 | `0x40cb37` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x8, 4), (const, 0x63e7, 4)` | Signed integer less-than (<) |
| 727 | `0x40cb37` | **CBRANCH** | `` | `(ram, 0x40cb41, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_2.md)