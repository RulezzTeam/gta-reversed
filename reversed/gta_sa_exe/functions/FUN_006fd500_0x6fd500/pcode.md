# P-code Listing: `FUN_006fd500`

> **Function:** `FUN_006fd500` | **Entry:** `0x6fd500` | **Total ops:** 127

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_007f3ac0` | `0x7f3ac0` | — | [method.md](../FUN_007f3ac0_0x7f3ac0/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |
| `FUN_007fb2d0` | `0x7fb2d0` | — | [method.md](../FUN_007fb2d0_0x7fb2d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc3ef5c` | `DAT_00c3ef5c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c3ef5c/code.c) | [references.md](../../data/globals/DAT_00c3ef5c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fd507` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x1000008d, 4)` | Direct function call |
| 1 | `0x6fd507` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6fd507` | **INDIRECT** | `(ram, 0xc3ef60, 4)` | `(ram, 0xc3ef60, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6fd507` | **INDIRECT** | `(ram, 0xc3ef64, 4)` | `(ram, 0xc3ef64, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6fd507` | **INDIRECT** | `(ram, 0xc3ef68, 4)` | `(ram, 0xc3ef68, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6fd507` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6fd507` | **COPY** | `(unique, 0x1000008d, 4)` | `(const, 0x86982c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6fd50e` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| 8 | `0x6fd50e` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6fd50e` | **INDIRECT** | `(ram, 0xc3ef60, 4)` | `(ram, 0xc3ef60, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6fd50e` | **INDIRECT** | `(ram, 0xc3ef64, 4)` | `(ram, 0xc3ef64, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6fd50e` | **INDIRECT** | `(ram, 0xc3ef68, 4)` | `(ram, 0xc3ef68, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6fd50e` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x6fd514` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x0, 4)` | Direct function call |
| 14 | `0x6fd514` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6fd514` | **INDIRECT** | `(ram, 0xc3ef60, 4)` | `(ram, 0xc3ef60, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6fd514` | **INDIRECT** | `(ram, 0xc3ef64, 4)` | `(ram, 0xc3ef64, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6fd514` | **INDIRECT** | `(ram, 0xc3ef68, 4)` | `(ram, 0xc3ef68, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6fd514` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x6fd520` | **CALL** | `(unique, 0x100000a5, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x1000009d, 4), (const, 0x0, 4)` | Direct function call |
| 20 | `0x6fd520` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6fd520` | **INDIRECT** | `(ram, 0xc3ef60, 4)` | `(ram, 0xc3ef60, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6fd520` | **INDIRECT** | `(ram, 0xc3ef64, 4)` | `(ram, 0xc3ef64, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6fd520` | **INDIRECT** | `(ram, 0xc3ef68, 4)` | `(ram, 0xc3ef68, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6fd520` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6fd520` | **COPY** | `(unique, 0x1000009d, 4)` | `(const, 0x872560, 4)` | Direct copy/assignment of a value |
| 26 | `0x6fd520` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6fd525` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a9, 4), (const, 0x1, 1)` | Store value to memory address |
| 28 | `0x6fd525` | **INDIRECT** | `(ram, 0xc3ef60, 4)` | `(ram, 0xc3ef60, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6fd525` | **INDIRECT** | `(ram, 0xc3ef64, 4)` | `(ram, 0xc3ef64, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6fd525` | **INDIRECT** | `(ram, 0xc3ef68, 4)` | `(ram, 0xc3ef68, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6fd525` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6fd525` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6fd525` | **CAST** | `(unique, 0x100000a9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6fd52d` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000ad, 4), (const, 0x51, 4)` | Integer addition |
| 35 | `0x6fd52d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x33, 1)` | Store value to memory address |
| 36 | `0x6fd52d` | **INDIRECT** | `(ram, 0xc3ef60, 4)` | `(ram, 0xc3ef60, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6fd52d` | **INDIRECT** | `(ram, 0xc3ef64, 4)` | `(ram, 0xc3ef64, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6fd52d` | **INDIRECT** | `(ram, 0xc3ef68, 4)` | `(ram, 0xc3ef68, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6fd52d` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6fd52d` | **CAST** | `(unique, 0x100000ad, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 41 | `0x6fd52d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6fd53a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000099, 4), (const, 0x0, 4)` | Direct function call |
| 43 | `0x6fd53a` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6fd53a` | **INDIRECT** | `(ram, 0xc3ef60, 4)` | `(ram, 0xc3ef60, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6fd53a` | **INDIRECT** | `(ram, 0xc3ef64, 4)` | `(ram, 0xc3ef64, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6fd53a` | **INDIRECT** | `(ram, 0xc3ef68, 4)` | `(ram, 0xc3ef68, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6fd53a` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6fd53a` | **COPY** | `(unique, 0x10000099, 4)` | `(const, 0x872554, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x6fd53f` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 50 | `0x6fd53f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 51 | `0x6fd53f` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6fd53f` | **INDIRECT** | `(ram, 0xc3ef64, 4)` | `(ram, 0xc3ef64, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6fd53f` | **INDIRECT** | `(ram, 0xc3ef68, 4)` | `(ram, 0xc3ef68, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6fd53f` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6fd53f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6fd545` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x0, 4), (const, 0x51, 4)` | Integer addition |
| 57 | `0x6fd545` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x33, 1)` | Store value to memory address |
| 58 | `0x6fd545` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6fd545` | **INDIRECT** | `(ram, 0xc3ef64, 4)` | `(ram, 0xc3ef64, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6fd545` | **INDIRECT** | `(ram, 0xc3ef68, 4)` | `(ram, 0xc3ef68, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6fd545` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6fd545` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6fd552` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000095, 4), (const, 0x0, 4)` | Direct function call |
| 64 | `0x6fd552` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6fd552` | **INDIRECT** | `(ram, 0xc3ef60, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6fd552` | **INDIRECT** | `(ram, 0xc3ef64, 4)` | `(ram, 0xc3ef64, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6fd552` | **INDIRECT** | `(ram, 0xc3ef68, 4)` | `(ram, 0xc3ef68, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6fd552` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6fd552` | **COPY** | `(unique, 0x10000095, 4)` | `(const, 0x872548, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x6fd557` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 71 | `0x6fd557` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 72 | `0x6fd557` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6fd557` | **INDIRECT** | `(ram, 0xc3ef60, 4)` | `(ram, 0xc3ef60, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6fd557` | **INDIRECT** | `(ram, 0xc3ef68, 4)` | `(ram, 0xc3ef68, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6fd557` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6fd557` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x6fd55d` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x0, 4), (const, 0x51, 4)` | Integer addition |
| 78 | `0x6fd55d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x33, 1)` | Store value to memory address |
| 79 | `0x6fd55d` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6fd55d` | **INDIRECT** | `(ram, 0xc3ef60, 4)` | `(ram, 0xc3ef60, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6fd55d` | **INDIRECT** | `(ram, 0xc3ef68, 4)` | `(ram, 0xc3ef68, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6fd55d` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6fd55d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6fd56a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000091, 4), (const, 0x0, 4)` | Direct function call |
| 85 | `0x6fd56a` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6fd56a` | **INDIRECT** | `(ram, 0xc3ef60, 4)` | `(ram, 0xc3ef60, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6fd56a` | **INDIRECT** | `(ram, 0xc3ef64, 4)` | `(register, 0x0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6fd56a` | **INDIRECT** | `(ram, 0xc3ef68, 4)` | `(ram, 0xc3ef68, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6fd56a` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6fd56a` | **COPY** | `(unique, 0x10000091, 4)` | `(const, 0x87253c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x6fd56f` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 92 | `0x6fd56f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 93 | `0x6fd56f` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6fd56f` | **INDIRECT** | `(ram, 0xc3ef60, 4)` | `(ram, 0xc3ef60, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6fd56f` | **INDIRECT** | `(ram, 0xc3ef64, 4)` | `(ram, 0xc3ef64, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6fd56f` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6fd56f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x6fd573` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x0, 4), (const, 0x51, 4)` | Integer addition |
| 99 | `0x6fd573` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x33, 1)` | Store value to memory address |
| 100 | `0x6fd573` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6fd573` | **INDIRECT** | `(ram, 0xc3ef60, 4)` | `(ram, 0xc3ef60, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6fd573` | **INDIRECT** | `(ram, 0xc3ef64, 4)` | `(ram, 0xc3ef64, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6fd573` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6fd573` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x6fd57b` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 106 | `0x6fd57b` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6fd57b` | **INDIRECT** | `(ram, 0xc3ef60, 4)` | `(ram, 0xc3ef60, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6fd57b` | **INDIRECT** | `(ram, 0xc3ef64, 4)` | `(ram, 0xc3ef64, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6fd57b` | **INDIRECT** | `(ram, 0xc3ef68, 4)` | `(register, 0x0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6fd57b` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x6fd585` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc3ef5c, 4)` | Load value from memory address |
| | | | | | |
| 112 | `0x6fd58c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb2d0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 113 | `0x6fd58c` | **INDIRECT** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6fd58c` | **INDIRECT** | `(ram, 0xc3ef60, 4)` | `(ram, 0xc3ef60, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6fd58c` | **INDIRECT** | `(ram, 0xc3ef64, 4)` | `(ram, 0xc3ef64, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6fd58c` | **INDIRECT** | `(ram, 0xc3ef68, 4)` | `(ram, 0xc3ef68, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6fd58c` | **INDIRECT** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x6fd594` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x6fd597` | **COPY** | `(ram, 0xc3ef78, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x6fd59c` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x6fd5a0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 122 | `0x6fd5a0` | **COPY** | `(ram, 0xc3ef5c, 4)` | `(ram, 0xc3ef5c, 4)` | Direct copy/assignment of a value |
| 123 | `0x6fd5a0` | **COPY** | `(ram, 0xc3ef60, 4)` | `(ram, 0xc3ef60, 4)` | Direct copy/assignment of a value |
| 124 | `0x6fd5a0` | **COPY** | `(ram, 0xc3ef64, 4)` | `(ram, 0xc3ef64, 4)` | Direct copy/assignment of a value |
| 125 | `0x6fd5a0` | **COPY** | `(ram, 0xc3ef68, 4)` | `(ram, 0xc3ef68, 4)` | Direct copy/assignment of a value |
| 126 | `0x6fd5a0` | **COPY** | `(ram, 0xc3ef78, 4)` | `(ram, 0xc3ef78, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |