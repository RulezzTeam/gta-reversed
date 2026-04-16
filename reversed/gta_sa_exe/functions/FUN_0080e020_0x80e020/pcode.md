# P-code Listing: `FUN_0080e020`

> **Function:** `FUN_0080e020` | **Entry:** `0x80e020` | **Total ops:** 216

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007faa30` | `0x7faa30` | — | [method.md](../FUN_007faa30_0x7faa30/method.md) | No |
| `FUN_007fac10` | `0x7fac10` | — | [method.md](../FUN_007fac10_0x7fac10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |
| `0xc9ab40` | `DAT_00c9ab40` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c9ab40/code.c) | [references.md](../../data/globals/DAT_00c9ab40/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80e02e` | **INT_NEGATE** | `(register, 0x0, 4)` | `(ram, 0xc9bf1c, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 1 | `0x80e033` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2 | `0x80e037` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x80e03a` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x80e03b` | **PTRSUB** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4), (const, 0xc9ab40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x80e041` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x65, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x80e043` | **COPY** | `(ram, 0xc9ab3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x80e049` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x80e04b` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x208, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x80e058` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 10 | `0x80e058` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x80e058` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x1fffe...` | Indirect (virtual/computed) function call |
| 12 | `0x80e058` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x80e058` | **INDIRECT** | `(ram, 0xc9ab3c, 4)` | `(ram, 0xc9ab3c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x80e058` | **INDIRECT** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x80e058` | **INDIRECT** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x80e058` | **INDIRECT** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x80e058` | **INDIRECT** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x80e058` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x80e058` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x80e058` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x80e058` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x80e058` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x80e058` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x80e058` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x80e05b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x80e05d` | **CBRANCH** | `` | `(ram, 0x80e1fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x80e064` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x80e07d` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x80e08f` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x80e098` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xc0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x80e0ad` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x30002, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x80e0b6` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x180000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x80e108` | **CALL** | `` | `(ram, 0x7faa30, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 34 | `0x80e108` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x80e108` | **INDIRECT** | `(ram, 0xc9ab3c, 4)` | `(ram, 0xc9ab3c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x80e108` | **INDIRECT** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x80e108` | **INDIRECT** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x80e108` | **INDIRECT** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x80e108` | **INDIRECT** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x80e108` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x80e108` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x80e108` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x80e108` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x80e108` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x80e108` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x80e108` | **PTRSUB** | `(unique, 0x10000102, 4)` | `(const, 0x0, 4), (const, 0xc9ab44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x80e10d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x80e11c` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x80e12e` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x80e137` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xc0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x80e14c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xa0004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x80e155` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x100000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x80e189` | **CALL** | `` | `(ram, 0x7faa30, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 54 | `0x80e189` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x80e189` | **INDIRECT** | `(ram, 0xc9ab3c, 4)` | `(ram, 0xc9ab3c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x80e189` | **INDIRECT** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x80e189` | **INDIRECT** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x80e189` | **INDIRECT** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x80e189` | **INDIRECT** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x80e189` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x80e189` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x80e189` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x80e189` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x80e189` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x80e189` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x80e189` | **PTRSUB** | `(unique, 0x10000106, 4)` | `(const, 0x0, 4), (const, 0xc9ab48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x80e193` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x80e1a5` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x80e1ae` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0xc0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x80e1c3` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xa0004, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x80e1cc` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x80e1da` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x80e1ec` | **CALL** | `` | `(ram, 0x7faa30, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 74 | `0x80e1ec` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x80e1ec` | **INDIRECT** | `(ram, 0xc9ab3c, 4)` | `(ram, 0xc9ab3c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x80e1ec` | **INDIRECT** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x80e1ec` | **INDIRECT** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x80e1ec` | **INDIRECT** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x80e1ec` | **INDIRECT** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x80e1ec` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x80e1ec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x80e1ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x80e1ec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x80e1ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x80e1ec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x80e1ec` | **PTRSUB** | `(unique, 0x1000010a, 4)` | `(const, 0x0, 4), (const, 0xc9ab4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x80e1f4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x80e1fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 89 | `0x80e1fc` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 90 | `0x80e1fc` | **COPY** | `(ram, 0xc9ab3c, 4)` | `(ram, 0xc9ab3c, 4)` | Direct copy/assignment of a value |
| 91 | `0x80e1fc` | **COPY** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4)` | Direct copy/assignment of a value |
| 92 | `0x80e1fc` | **COPY** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4)` | Direct copy/assignment of a value |
| 93 | `0x80e1fc` | **COPY** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4)` | Direct copy/assignment of a value |
| 94 | `0x80e1fc` | **COPY** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4)` | Direct copy/assignment of a value |
| 95 | `0x80e1fc` | **COPY** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x80e202` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ab40, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0x80e204` | **CBRANCH** | `` | `(ram, 0x80e212, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x80e206` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc9ab40, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x80e209` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 100 | `0x80e209` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x80e209` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc9ab40, 4)` | Indirect (virtual/computed) function call |
| 102 | `0x80e209` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x80e209` | **INDIRECT** | `(ram, 0xc9ab3c, 4)` | `(ram, 0xc9ab3c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x80e209` | **INDIRECT** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x80e209` | **INDIRECT** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x80e209` | **INDIRECT** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x80e209` | **INDIRECT** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x80e209` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x80e209` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x80e209` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x80e209` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x80e209` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x80e209` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x80e209` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x80e20c` | **COPY** | `(ram, 0xc9ab40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x80e212` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x80e212` | **MULTIEQUAL** | `(ram, 0xc9ab3c, 4)` | `(ram, 0xc9ab3c, 4), (ram, 0xc9ab3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x80e212` | **MULTIEQUAL** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (ram, 0xc9ab40, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x80e212` | **MULTIEQUAL** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (ram, 0xc9ab44, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x80e212` | **MULTIEQUAL** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (ram, 0xc9ab48, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x80e212` | **MULTIEQUAL** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (ram, 0xc9ab4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x80e212` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x80e212` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x80e212` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x80e212` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x80e212` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x80e212` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x80e217` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ab4c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x80e219` | **CBRANCH** | `` | `(ram, 0x80e22a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x80e21c` | **CALL** | `` | `(ram, 0x7fac10, 8), (ram, 0xc9ab4c, 4)` | Direct function call |
| 131 | `0x80e21c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x80e21c` | **INDIRECT** | `(ram, 0xc9ab3c, 4)` | `(ram, 0xc9ab3c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x80e21c` | **INDIRECT** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x80e21c` | **INDIRECT** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x80e21c` | **INDIRECT** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x80e21c` | **INDIRECT** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x80e21c` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x80e21c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x80e21c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x80e21c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x80e21c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x80e21c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x80e224` | **COPY** | `(ram, 0xc9ab4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x80e22a` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x80e22a` | **MULTIEQUAL** | `(ram, 0xc9ab3c, 4)` | `(ram, 0xc9ab3c, 4), (ram, 0xc9ab3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x80e22a` | **MULTIEQUAL** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (ram, 0xc9ab40, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x80e22a` | **MULTIEQUAL** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (ram, 0xc9ab44, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x80e22a` | **MULTIEQUAL** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (ram, 0xc9ab48, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x80e22a` | **MULTIEQUAL** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (ram, 0xc9ab4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x80e22a` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x80e22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x80e22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x80e22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x80e22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x80e22a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x80e22f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ab48, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x80e231` | **CBRANCH** | `` | `(ram, 0x80e242, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x80e234` | **CALL** | `` | `(ram, 0x7fac10, 8), (ram, 0xc9ab48, 4)` | Direct function call |
| 159 | `0x80e234` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x80e234` | **INDIRECT** | `(ram, 0xc9ab3c, 4)` | `(ram, 0xc9ab3c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x80e234` | **INDIRECT** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x80e234` | **INDIRECT** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x80e234` | **INDIRECT** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x80e234` | **INDIRECT** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x80e234` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x80e234` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x80e234` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x80e234` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x80e234` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x80e234` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x80e23c` | **COPY** | `(ram, 0xc9ab48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x80e242` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x80e242` | **MULTIEQUAL** | `(ram, 0xc9ab3c, 4)` | `(ram, 0xc9ab3c, 4), (ram, 0xc9ab3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x80e242` | **MULTIEQUAL** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (ram, 0xc9ab40, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x80e242` | **MULTIEQUAL** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (ram, 0xc9ab44, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x80e242` | **MULTIEQUAL** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (ram, 0xc9ab48, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x80e242` | **MULTIEQUAL** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (ram, 0xc9ab4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x80e242` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x80e242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x80e242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x80e242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x80e242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x80e242` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 184 | `0x80e247` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ab44, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 185 | `0x80e249` | **CBRANCH** | `` | `(ram, 0x80e25a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x80e24c` | **CALL** | `` | `(ram, 0x7fac10, 8), (ram, 0xc9ab44, 4)` | Direct function call |
| 187 | `0x80e24c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x80e24c` | **INDIRECT** | `(ram, 0xc9ab3c, 4)` | `(ram, 0xc9ab3c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x80e24c` | **INDIRECT** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x80e24c` | **INDIRECT** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x80e24c` | **INDIRECT** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x80e24c` | **INDIRECT** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x80e24c` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x80e24c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x80e24c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x80e24c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x80e24c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x80e24c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x80e254` | **COPY** | `(ram, 0xc9ab44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x80e25a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 201 | `0x80e25a` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x80e25a` | **MULTIEQUAL** | `(ram, 0xc9ab3c, 4)` | `(ram, 0xc9ab3c, 4), (ram, 0xc9ab3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x80e25a` | **MULTIEQUAL** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4), (ram, 0xc9ab40, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x80e25a` | **MULTIEQUAL** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4), (ram, 0xc9ab44, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x80e25a` | **MULTIEQUAL** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4), (ram, 0xc9ab48, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x80e25a` | **MULTIEQUAL** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4), (ram, 0xc9ab4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x80e25a` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x80e261` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 209 | `0x80e261` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 210 | `0x80e261` | **COPY** | `(ram, 0xc9ab3c, 4)` | `(ram, 0xc9ab3c, 4)` | Direct copy/assignment of a value |
| 211 | `0x80e261` | **COPY** | `(ram, 0xc9ab40, 4)` | `(ram, 0xc9ab40, 4)` | Direct copy/assignment of a value |
| 212 | `0x80e261` | **COPY** | `(ram, 0xc9ab44, 4)` | `(ram, 0xc9ab44, 4)` | Direct copy/assignment of a value |
| 213 | `0x80e261` | **COPY** | `(ram, 0xc9ab48, 4)` | `(ram, 0xc9ab48, 4)` | Direct copy/assignment of a value |
| 214 | `0x80e261` | **COPY** | `(ram, 0xc9ab4c, 4)` | `(ram, 0xc9ab4c, 4)` | Direct copy/assignment of a value |
| 215 | `0x80e261` | **COPY** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |