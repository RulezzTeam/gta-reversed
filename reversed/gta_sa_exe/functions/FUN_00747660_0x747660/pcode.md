# P-code Listing: `FUN_00747660`

> **Function:** `FUN_00747660` | **Entry:** `0x747660` | **Total ops:** 177

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8582ac` | — | — | No |
| `?` | `0x8580f4` | — | — | No |
| `?` | `0x858350` | — | — | No |
| `?` | `0x85834c` | — | — | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007466d0` | `0x7466d0` | — | [method.md](../FUN_007466d0_0x7466d0/method.md) | No |
| `?` | `0x8582d8` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef HRESULT long | typedef HRESULT long | — |
| typedef LPCSTR CHAR * | typedef LPCSTR CHAR | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc17054` | `DAT_00c17054` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c17054/code.c) | [references.md](../../data/globals/DAT_00c17054/references.md) |
| `0xc920d4` | `ppv_00c920d4` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/ppv_00c920d4/code.c) | [references.md](../../data/globals/ppv_00c920d4/references.md) |
| `0xc920d8` | `DAT_00c920d8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c920d8/code.c) | [references.md](../../data/globals/DAT_00c920d8/references.md) |
| `0xc920dc` | `DAT_00c920dc` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c920dc/code.c) | [references.md](../../data/globals/DAT_00c920dc/references.md) |
| `0xc920e0` | `DAT_00c920e0` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c920e0/code.c) | [references.md](../../data/globals/DAT_00c920e0/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x747665` | **LOAD** | `(unique, 0x100001d2, 4)` | `(const, 0x1a1, 4), (ram, 0xc17054, 4)` | Load value from memory address |
| 1 | `0x747665` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x74766e` | **CALL** | `` | `(ram, 0x8582ac, 8), (unique, 0x17200, 4)` | Direct function call |
| 3 | `0x74766e` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x74766e` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x74766e` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x74766e` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x74766e` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x74766e` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x74768c` | **CALL** | `` | `(ram, 0x8580f4, 8), (const, 0x0, 4), (const, 0x0, 4), (st...` | Direct function call |
| 10 | `0x74768c` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x74768c` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x74768c` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x74768c` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x74768c` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x747694` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858350, 8), (const, 0x0, 4)` | Direct function call |
| 16 | `0x747694` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x747694` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x747694` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x747694` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x747694` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x74769a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 22 | `0x74769c` | **CBRANCH** | `` | `(ram, 0x7477b6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7476b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x85834c, 8), (unique, 0x100001d6, 4), (const, 0x0,...` | Direct function call |
| 24 | `0x7476b5` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7476b5` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7476b5` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7476b5` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7476b5` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7476b5` | **PTRSUB** | `(unique, 0x1000019e, 4)` | `(const, 0x0, 4), (const, 0x873ee8, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x7476b5` | **PTRSUB** | `(unique, 0x100001ae, 4)` | `(const, 0x0, 4), (const, 0x88700c, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x7476b5` | **PTRSUB** | `(unique, 0x100001b6, 4)` | `(const, 0x0, 4), (const, 0xc920d4, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x7476b5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffe00, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x7476b5` | **CAST** | `(unique, 0x100001d6, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| 34 | `0x7476b5` | **CAST** | `(unique, 0x100001da, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7476bb` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 36 | `0x7476bd` | **CBRANCH** | `` | `(ram, 0x7477b6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7476c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc920d4, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x7476d2` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x100001de, 4), (const, 0x34, 4)` | Integer addition |
| 39 | `0x7476d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7476d2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc920d4, 4), (register, 0x10...` | Indirect (virtual/computed) function call |
| 41 | `0x7476d2` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7476d2` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7476d2` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7476d2` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7476d2` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7476d2` | **CAST** | `(unique, 0x100001de, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 47 | `0x7476d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7476d5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 49 | `0x7476d7` | **CBRANCH** | `` | `(ram, 0x7477b6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7476e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc920d4, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x7476ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001e6, 4)` | Load value from memory address |
| 52 | `0x7476ef` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc920d4, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 53 | `0x7476ef` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7476ef` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7476ef` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7476ef` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7476ef` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7476ef` | **PTRSUB** | `(unique, 0x100001aa, 4)` | `(const, 0x0, 4), (const, 0x874708, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x7476ef` | **PTRSUB** | `(unique, 0x100001ba, 4)` | `(const, 0x0, 4), (const, 0xc920d8, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x7476ef` | **CAST** | `(unique, 0x100001e6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7476f1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 62 | `0x7476f3` | **CBRANCH** | `` | `(ram, 0x7477b6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x7476fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc920d4, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x74770b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ea, 4)` | Load value from memory address |
| 65 | `0x74770b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc920d4, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 66 | `0x74770b` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x74770b` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x74770b` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x74770b` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x74770b` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x74770b` | **PTRSUB** | `(unique, 0x100001a6, 4)` | `(const, 0x0, 4), (const, 0x8746e8, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x74770b` | **PTRSUB** | `(unique, 0x100001be, 4)` | `(const, 0x0, 4), (const, 0xc920dc, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x74770b` | **CAST** | `(unique, 0x100001ea, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x74770d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 75 | `0x74770f` | **CBRANCH** | `` | `(ram, 0x7477b6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x74771a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc920d4, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x747727` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ee, 4)` | Load value from memory address |
| 78 | `0x747727` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc920d4, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 79 | `0x747727` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x747727` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x747727` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x747727` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x747727` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x747727` | **PTRSUB** | `(unique, 0x100001b2, 4)` | `(const, 0x0, 4), (const, 0x8870dc, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x747727` | **PTRSUB** | `(unique, 0x100001c6, 4)` | `(const, 0x0, 4), (const, 0xc920e4, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x747727` | **CAST** | `(unique, 0x100001ee, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x747729` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 88 | `0x74772b` | **CBRANCH** | `` | `(ram, 0x7477b6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x747736` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc920d4, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x747743` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001f2, 4)` | Load value from memory address |
| 91 | `0x747743` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc920d4, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 92 | `0x747743` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x747743` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x747743` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x747743` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x747743` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x747743` | **PTRSUB** | `(unique, 0x100001a2, 4)` | `(const, 0x0, 4), (const, 0x8746b8, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x747743` | **PTRSUB** | `(unique, 0x100001c2, 4)` | `(const, 0x0, 4), (const, 0xc920e0, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x747743` | **CAST** | `(unique, 0x100001f2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x747745` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 101 | `0x747747` | **CBRANCH** | `` | `(ram, 0x7477b6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x74774f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc17054, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x747756` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc920e0, 4)` | Load value from memory address |
| | | | | | |
| 104 | `0x74775a` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 105 | `0x74775a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x74775a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc920e0, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 107 | `0x74775a` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x74775a` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x74775a` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x74775a` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x74775a` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x74775a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x74775d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 114 | `0x74775f` | **CBRANCH** | `` | `(ram, 0x7477b6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x747766` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc920e0, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x74776e` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 117 | `0x74776e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x74776e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc920e0, 4), (const, 0x46000...` | Indirect (virtual/computed) function call |
| 119 | `0x74776e` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x74776e` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x74776e` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x74776e` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x74776e` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x74776e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x747771` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 126 | `0x747773` | **CBRANCH** | `` | `(ram, 0x7477b6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x74777b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc17054, 4)` | Load value from memory address |
| | | | | | |
| 128 | `0x747782` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc920dc, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x74778d` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 130 | `0x74778d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x74778d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc920dc, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 132 | `0x74778d` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x74778d` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x74778d` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x74778d` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x74778d` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x74778d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x747790` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 139 | `0x747792` | **CBRANCH** | `` | `(ram, 0x7477b6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x747794` | **CALL** | `` | `(ram, 0x7466d0, 8)` | Direct function call |
| 141 | `0x747794` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x747794` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x747794` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x747794` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x747794` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x74779e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc920d8, 4)` | Load value from memory address |
| | | | | | |
| 147 | `0x7477a1` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 148 | `0x7477a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x7477a1` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc920d8, 4)` | Indirect (virtual/computed) function call |
| 150 | `0x7477a1` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7477a1` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7477a1` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7477a1` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7477a1` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7477a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7477a4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 157 | `0x7477a6` | **CBRANCH** | `` | `(ram, 0x7477b6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x7477ad` | **LOAD** | `(unique, 0x10000206, 4)` | `(const, 0x1a1, 4), (ram, 0xc17054, 4)` | Load value from memory address |
| 159 | `0x7477ad` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x7477b0` | **CALL** | `` | `(ram, 0x8582d8, 8), (unique, 0x17200, 4)` | Direct function call |
| 161 | `0x7477b0` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7477b0` | **INDIRECT** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7477b0` | **INDIRECT** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7477b0` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7477b0` | **INDIRECT** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x7477b6` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4), (ram, 0xc17054, 4...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x7477b6` | **MULTIEQUAL** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4), (ram, 0xc920d4, 4), (ram, 0xc920d4, 4...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x7477b6` | **MULTIEQUAL** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4), (ram, 0xc920d8, 4), (ram, 0xc920d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x7477b6` | **MULTIEQUAL** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (ram, 0xc920dc, 4), (ram, 0xc920dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x7477b6` | **MULTIEQUAL** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4), (ram, 0xc920e0, 4), (ram, 0xc920e0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x7477bc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 172 | `0x7477bc` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |
| 173 | `0x7477bc` | **COPY** | `(ram, 0xc920d4, 4)` | `(ram, 0xc920d4, 4)` | Direct copy/assignment of a value |
| 174 | `0x7477bc` | **COPY** | `(ram, 0xc920d8, 4)` | `(ram, 0xc920d8, 4)` | Direct copy/assignment of a value |
| 175 | `0x7477bc` | **COPY** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4)` | Direct copy/assignment of a value |
| 176 | `0x7477bc` | **COPY** | `(ram, 0xc920e0, 4)` | `(ram, 0xc920e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |