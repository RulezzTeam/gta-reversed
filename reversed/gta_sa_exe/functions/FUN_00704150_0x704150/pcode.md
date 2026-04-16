# P-code Listing: `FUN_00704150`

> **Function:** `FUN_00704150` | **Entry:** `0x704150` | **Total ops:** 248

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00409aaa` | `0x700cc0` | — | [method.md](../thunk_FUN_00409aaa_0x700cc0/method.md) | No |
| `FUN_00700d70` | `0x700d70` | — | [method.md](../FUN_00700d70_0x700d70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0056e090` | `0x56e090` | — | [method.md](../FUN_0056e090_0x56e090/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00700ec0` | `0x700ec0` | — | [method.md](../FUN_00700ec0_0x700ec0/method.md) | No |
| `FUN_00700e00` | `0x700e00` | — | [method.md](../FUN_00700e00_0x700e00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| undefined2 | undefined2 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc6bfc8` | `DAT_00c6bfc8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c6bfc8/code.c) | [references.md](../../data/globals/DAT_00c6bfc8/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x704158` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc6bfc8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x70415e` | **CALL** | `` | `(ram, 0x700cc0, 8)` | Direct function call |
| 2 | `0x70415e` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x70415e` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x70415e` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x70415e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x70415e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x70415e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x70415e` | **INDIRECT** | `(ram, 0xc402dc, 4)` | `(ram, 0xc402dc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x70415e` | **INDIRECT** | `(ram, 0xc402e4, 4)` | `(ram, 0xc402e4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x70415e` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x70415e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x704163` | **CALL** | `` | `(ram, 0x700d70, 8)` | Direct function call |
| 13 | `0x704163` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x704163` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x704163` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x704163` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x704163` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x704163` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x704163` | **INDIRECT** | `(ram, 0xc402dc, 4)` | `(ram, 0xc402dc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x704163` | **INDIRECT** | `(ram, 0xc402e4, 4)` | `(ram, 0xc402e4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x704163` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x704163` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x70416e` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x704170` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x704172` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 26 | `0x704172` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x704172` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x704172` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x704172` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x704172` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x704172` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x704172` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x704172` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x704172` | **INDIRECT** | `(ram, 0xc402dc, 4)` | `(ram, 0xc402dc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x704172` | **INDIRECT** | `(ram, 0xc402e4, 4)` | `(ram, 0xc402e4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x704172` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x704172` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x704172` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x704172` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x704172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x704175` | **INT2FLOAT** | `(unique, 0x1000019c, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 42 | `0x704183` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(unique, 0x1000019c, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x704189` | **INT2FLOAT** | `(unique, 0x100001b0, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 44 | `0x704195` | **FLOAT_MULT** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001b0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x70419d` | **FLOAT_MULT** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000019c, 4), (const, 0x3f2aaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x7041a7` | **FLOAT_MULT** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001b0, 4), (const, 0x3f2aaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x7041b1` | **CALL** | `(unique, 0x10000208, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4), (stack, 0xfff...` | Direct function call |
| 48 | `0x7041b1` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7041b1` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7041b1` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7041b1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7041b1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7041b1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7041b1` | **INDIRECT** | `(ram, 0xc402dc, 4)` | `(ram, 0xc402dc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7041b1` | **INDIRECT** | `(ram, 0xc402e4, 4)` | `(ram, 0xc402e4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7041b1` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7041b1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7041b1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001ac, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7041b1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000198, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7041b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001b4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7041b1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001a0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7041b1` | **COPY** | `(unique, 0x100001fe, 2)` | `(ram, 0xb7c4ca, 2)` | Direct copy/assignment of a value |
| 63 | `0x7041b1` | **COPY** | `(unique, 0x10000200, 2)` | `(ram, 0xb7c4cc, 2)` | Direct copy/assignment of a value |
| 64 | `0x7041b1` | **COPY** | `(unique, 0x10000202, 2)` | `(ram, 0xb7c4ce, 2)` | Direct copy/assignment of a value |
| 65 | `0x7041b1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7041b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x7041b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x7041bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x7041bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x7041bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 71 | `0x7041c3` | **FLOAT_MULT** | `(unique, 0x10000097, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x7041c7` | **FLOAT_MULT** | `(unique, 0x100000ab, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x7041c9` | **FLOAT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x100000ab, 4), (unique, 0x10000097, 4)` | Floating-point addition |
| | | | | | |
| 74 | `0x7041cd` | **FLOAT_MULT** | `(unique, 0x10000063, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x7041cf` | **FLOAT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x10000063, 4), (unique, 0x1000008f, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x7041d1` | **FLOAT_SQRT** | `(unique, 0x1000006f, 4)` | `(unique, 0x10000067, 4)` | Floating-point square root |
| | | | | | |
| 77 | `0x7041e5` | **FLOAT_MULT** | `(unique, 0x100001c0, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x7041ed` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006f, 4), (const, 0x3d75c28f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 79 | `0x7041f0` | **CBRANCH** | `` | `(ram, 0x704217, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7041f2` | **FLOAT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001c0, 4), (ram, 0xc402e4, 4)` | Floating-point addition |
| | | | | | |
| 81 | `0x704206` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x43200000, 4), (unique, 0x100001c8, 4)` | Floating-point less-than |
| | | | | | |
| 82 | `0x704209` | **CBRANCH** | `` | `(ram, 0x70423a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x70420b` | **COPY** | `(ram, 0xc402e4, 4)` | `(const, 0x43200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x704215` | **BRANCH** | `` | `(ram, 0x70423a, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x704217` | **FLOAT_SUB** | `(unique, 0x100001c4, 4)` | `(ram, 0xc402e4, 4), (unique, 0x100001c0, 4)` | Floating-point subtraction |
| | | | | | |
| 86 | `0x704223` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001c4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 87 | `0x70422e` | **CBRANCH** | `` | `(ram, 0x70423a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x704230` | **COPY** | `(ram, 0xc402e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x70423a` | **MULTIEQUAL** | `(ram, 0xc402e4, 4)` | `(unique, 0x100001c8, 4), (ram, 0xc402e4, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x70423f` | **FLOAT_MULT** | `(unique, 0x100000d7, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x70425c` | **FLOAT_MULT** | `(unique, 0x100000eb, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x704275` | **FLOAT_MULT** | `(unique, 0x100000ff, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x70427b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x704287` | **FLOAT_MULT** | `(unique, 0x1000010b, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x704291` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| 96 | `0x704291` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x704291` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x704291` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x704291` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x704291` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x704291` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x704291` | **MULTIEQUAL** | `(ram, 0xc402dc, 4)` | `(ram, 0xc402dc, 4), (ram, 0xc402dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x704291` | **MULTIEQUAL** | `(ram, 0xc402e4, 4)` | `(ram, 0xc402e4, 4), (ram, 0xc402e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x704291` | **MULTIEQUAL** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (ram, 0xc6bfc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x704291` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x704291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x704291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x704291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x704291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x704291` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x7042a1` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42100000, 4)` | P-code operation |
| 112 | `0x7042a1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x7042ab` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xc402dc, 4)` | P-code operation |
| 114 | `0x7042ab` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 115 | `0x7042b4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 116 | `0x7042b4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x7042c0` | **CALLOTHER** | `(unique, 0x1000020c, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 118 | `0x7042c0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000020c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7042c2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000d7, 4)` | P-code operation |
| | | | | | |
| 120 | `0x7042c6` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xc402e4, 4)` | P-code operation |
| 121 | `0x7042c6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 122 | `0x7042cc` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x7042ce` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffd8, 4)` | P-code operation |
| 124 | `0x7042ce` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 125 | `0x7042d2` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x100000eb, 4)` | P-code operation |
| 126 | `0x7042d2` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 127 | `0x7042d6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 128 | `0x7042da` | **CALLOTHER** | `(unique, 0x10000216, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 129 | `0x7042da` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000216, 10)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7042dc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000ff, 4)` | P-code operation |
| | | | | | |
| 131 | `0x7042e0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xc402e4, 4)` | P-code operation |
| 132 | `0x7042e0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 133 | `0x7042e6` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x7042e8` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffdc, 4)` | P-code operation |
| 135 | `0x7042e8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 136 | `0x7042ec` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x1000010b, 4)` | P-code operation |
| 137 | `0x7042ec` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 138 | `0x7042f0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 139 | `0x7042f3` | **CALL** | `` | `(ram, 0x700ec0, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| 140 | `0x7042f3` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7042f3` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7042f3` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7042f3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7042f3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7042f3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7042f3` | **INDIRECT** | `(ram, 0xc402dc, 4)` | `(ram, 0xc402dc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7042f3` | **INDIRECT** | `(ram, 0xc402e4, 4)` | `(ram, 0xc402e4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7042f3` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7042f3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7042f3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7042f3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7042f3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7042f3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x7042fb` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 155 | `0x704303` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 156 | `0x704303` | **CBRANCH** | `` | `(ram, 0x704291, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x70430b` | **FLOAT_MULT** | `(unique, 0x1000013f, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x704311` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x70431d` | **FLOAT_MULT** | `(unique, 0x1000014b, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x704327` | **BRANCH** | `` | `(ram, 0x704330, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x704330` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe8, 4)` | P-code operation |
| 162 | `0x704330` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x704330` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x704330` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x704330` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x704330` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x704330` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x704330` | **MULTIEQUAL** | `(ram, 0xc402dc, 4)` | `(ram, 0xc402dc, 4), (ram, 0xc402dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x704330` | **MULTIEQUAL** | `(ram, 0xc402e4, 4)` | `(ram, 0xc402e4, 4), (ram, 0xc402e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x704330` | **MULTIEQUAL** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (ram, 0xc6bfc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x704330` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x704330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x704330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x704330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x704330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x704330` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x704340` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x42100000, 4)` | P-code operation |
| 178 | `0x704340` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 179 | `0x70434a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xc402dc, 4)` | P-code operation |
| 180 | `0x70434a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 181 | `0x704353` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 182 | `0x704355` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 183 | `0x704355` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x704361` | **CALLOTHER** | `(unique, 0x10000220, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 185 | `0x704361` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000220, 10)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x704363` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000013f, 4)` | P-code operation |
| | | | | | |
| 187 | `0x704367` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xc402e4, 4)` | P-code operation |
| 188 | `0x704367` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 189 | `0x70436d` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x70436f` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffd8, 4)` | P-code operation |
| 191 | `0x70436f` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 192 | `0x704373` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x100000eb, 4)` | P-code operation |
| 193 | `0x704373` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 194 | `0x704377` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 195 | `0x70437b` | **CALLOTHER** | `(unique, 0x1000022a, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 196 | `0x70437b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000022a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x70437d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000014b, 4)` | P-code operation |
| | | | | | |
| 198 | `0x704381` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xc402e4, 4)` | P-code operation |
| 199 | `0x704381` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 200 | `0x704387` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 201 | `0x704389` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffdc, 4)` | P-code operation |
| 202 | `0x704389` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 203 | `0x70438d` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x1000010b, 4)` | P-code operation |
| 204 | `0x70438d` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 205 | `0x704391` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 206 | `0x704394` | **CALL** | `` | `(ram, 0x700ec0, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| 207 | `0x704394` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x704394` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x704394` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x704394` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x704394` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x704394` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x704394` | **INDIRECT** | `(ram, 0xc402dc, 4)` | `(ram, 0xc402dc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x704394` | **INDIRECT** | `(ram, 0xc402e4, 4)` | `(ram, 0xc402e4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x704394` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x704394` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x704394` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x704394` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x704394` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x704394` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x70439c` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 222 | `0x7043a4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 223 | `0x7043a4` | **CBRANCH** | `` | `(ram, 0x704330, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x7043ad` | **FLOAT_MULT** | `(unique, 0x100001e6, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3e2aaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x7043b6` | **FLOAT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x100001e6, 4), (ram, 0xc402dc, 4)` | Floating-point addition |
| | | | | | |
| 226 | `0x7043c5` | **CALL** | `` | `(ram, 0x700e00, 8)` | Direct function call |
| 227 | `0x7043c5` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 228 | `0x7043c5` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7043c5` | **COPY** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2)` | Direct copy/assignment of a value |
| 230 | `0x7043c5` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7043c5` | **COPY** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2)` | Direct copy/assignment of a value |
| 232 | `0x7043c5` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7043c5` | **COPY** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2)` | Direct copy/assignment of a value |
| 234 | `0x7043c5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7043c5` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 236 | `0x7043c5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7043c5` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 238 | `0x7043c5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7043c5` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 240 | `0x7043c5` | **INDIRECT** | `(ram, 0xc402dc, 4)` | `(unique, 0x100001ea, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7043c5` | **COPY** | `(ram, 0xc402dc, 4)` | `(ram, 0xc402dc, 4)` | Direct copy/assignment of a value |
| 242 | `0x7043c5` | **INDIRECT** | `(ram, 0xc402e4, 4)` | `(ram, 0xc402e4, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7043c5` | **COPY** | `(ram, 0xc402e4, 4)` | `(ram, 0xc402e4, 4)` | Direct copy/assignment of a value |
| 244 | `0x7043c5` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7043c5` | **COPY** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4)` | Direct copy/assignment of a value |
| 246 | `0x7043c5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7043c5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |