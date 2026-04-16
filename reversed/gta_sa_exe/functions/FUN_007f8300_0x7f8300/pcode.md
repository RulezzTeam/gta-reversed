# P-code Listing: `FUN_007f8300`

> **Function:** `FUN_007f8300` | **Entry:** `0x7f8300` | **Total ops:** 567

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
| `FUN_007f7f70` | `0x7f7f70` | — | [method.md](../FUN_007f7f70_0x7f7f70/method.md) | No |
| `FUN_004cc970` | `0x4cc970` | — | [method.md](../FUN_004cc970_0x4cc970/method.md) | No |
| `FUN_007f58d0` | `0x7f58d0` | — | [method.md](../FUN_007f58d0_0x7f58d0/method.md) | No |
| `FUN_007fd100` | `0x7fd100` | — | [method.md](../FUN_007fd100_0x7fd100/method.md) | No |
| `FUN_007fb480` | `0x7fb480` | — | [method.md](../FUN_007fb480_0x7fb480/method.md) | No |
| `FUN_0080e020` | `0x80e020` | — | [method.md](../FUN_0080e020_0x80e020/method.md) | No |
| `?` | `(ram, 0xc980b0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c20` | `DAT_00c97c20` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c20/code.c) | [references.md](../../data/globals/DAT_00c97c20/references.md) |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |
| `0xc97c2c` | `DAT_00c97c2c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c2c/code.c) | [references.md](../../data/globals/DAT_00c97c2c/references.md) |
| `0xc97c30` | `DAT_00c97c30` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c30/code.c) | [references.md](../../data/globals/DAT_00c97c30/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f8308` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7f830b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7f830c` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 3 | `0x7f830c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7f830c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x7f830f, 4)` | Direct copy/assignment of a value |
| 5 | `0x7f830c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x7f830c` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7f830c` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7f830c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7f830c` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7f830c` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7f830c` | **INDIRECT** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7f830c` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7f830c` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7f830c` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7f830c` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7f830c` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7f830c` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7f830c` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7f830c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7f830c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7f830c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7f8311` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x88760869, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x7f8317` | **CBRANCH** | `` | `(ram, 0x7f8477, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7f831d` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x7f8322, 4)` | Direct copy/assignment of a value |
| 25 | `0x7f831d` | **CALL** | `` | `(ram, 0x7f7f70, 8)` | Direct function call |
| 26 | `0x7f831d` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7f831d` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f831d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7f831d` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7f831d` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7f831d` | **INDIRECT** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7f831d` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7f831d` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7f831d` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7f831d` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7f831d` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7f831d` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f831d` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7f831d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7f831d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x7f8327` | **PTRSUB** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4), (const, 0xc9c040, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x7f832d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x7f832f` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 44 | `0x7f832f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x7f832f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4)` | Indirect (virtual/computed) function call |
| 46 | `0x7f832f` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7f832f` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7f832f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7f832f` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7f832f` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7f832f` | **INDIRECT** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7f832f` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7f832f` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f832f` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7f832f` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7f832f` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7f832f` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7f832f` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7f832f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7f832f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7f832f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7f8334` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x8876086c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x7f833a` | **CBRANCH** | `` | `(ram, 0x7f83ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x7f8341` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c060, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x7f8343` | **CBRANCH** | `` | `(ram, 0x7f84a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x7f834e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x7f8359` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x7f835d` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 69 | `0x7f835d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x7f835d` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 71 | `0x7f835d` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7f835d` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7f835d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7f835d` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7f835d` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7f835d` | **INDIRECT** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7f835d` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7f835d` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7f835d` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7f835d` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7f835d` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7f835d` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7f835d` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7f835d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7f835d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7f835d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7f8364` | **COPY** | `(ram, 0xc9bef0, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x7f8369` | **COPY** | `(ram, 0xc9c048, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x7f837e` | **BRANCHIND** | `` | `(stack, 0xffffffffffffffe4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 90 | `0x7f8385` | **COPY** | `(register, 0x0, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x7f838a` | **BRANCH** | `` | `(ram, 0x7f8395, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x7f838c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7f8391` | **BRANCH** | `` | `(ram, 0x7f8395, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x7f8393` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x7f8395` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x7f83a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x7f83a7` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 98 | `0x7f83a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x7f83a7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 100 | `0x7f83a7` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7f83a7` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7f83a7` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7f83a7` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7f83a7` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7f83a7` | **INDIRECT** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7f83a7` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7f83a7` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7f83a7` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7f83a7` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7f83a7` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(register, 0x0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7f83a7` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7f83a7` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7f83a7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7f83a7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7f83a7` | **PTRSUB** | `(unique, 0x1000012c, 4)` | `(const, 0x0, 4), (const, 0xc9c040, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x7f83a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x7f83ac` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 118 | `0x7f83ac` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7f83ac` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7f83ac` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7f83ac` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7f83ac` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7f83ac` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7f83ac` | **MULTIEQUAL** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (ram, 0xc97c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7f83ac` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7f83ac` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7f83ac` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7f83ac` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7f83ac` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7f83ac` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7f83ac` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7f83ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7f83ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x7f83ae` | **CBRANCH** | `` | `(ram, 0x7f84a5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7f83c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 136 | `0x7f83c4` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 137 | `0x7f83c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 138 | `0x7f83c4` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 139 | `0x7f83c4` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7f83c4` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7f83c4` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7f83c4` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7f83c4` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7f83c4` | **INDIRECT** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7f83c4` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7f83c4` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7f83c4` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7f83c4` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7f83c4` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7f83c4` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7f83c4` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7f83c4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7f83c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7f83c4` | **PTRSUB** | `(unique, 0x10000128, 4)` | `(const, 0x0, 4), (const, 0xc97c30, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x7f83c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7f83d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c30, 4)` | Load value from memory address |
| | | | | | |
| 157 | `0x7f83d2` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 158 | `0x7f83d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x7f83d2` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c30, 4)` | Indirect (virtual/computed) function call |
| 160 | `0x7f83d2` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7f83d2` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7f83d2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7f83d2` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7f83d2` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7f83d2` | **INDIRECT** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7f83d2` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7f83d2` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7f83d2` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7f83d2` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7f83d2` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7f83d2` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7f83d2` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7f83d2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7f83d2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7f83d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7f83e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 177 | `0x7f83e2` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x17200, 4), (const, 0xa0, 4)` | Integer addition |
| 178 | `0x7f83e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x7f83e2` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1000...` | Indirect (virtual/computed) function call |
| 180 | `0x7f83e2` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7f83e2` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7f83e2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7f83e2` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7f83e2` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7f83e2` | **INDIRECT** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7f83e2` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7f83e2` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7f83e2` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7f83e2` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7f83e2` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7f83e2` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7f83e2` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7f83e2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7f83e2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7f83e2` | **PTRSUB** | `(unique, 0x10000124, 4)` | `(const, 0x0, 4), (const, 0xc97c2c, 4)` | Pointer subtraction or struct field offset access |
| 196 | `0x7f83e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x7f83ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c2c, 4)` | Load value from memory address |
| | | | | | |
| 198 | `0x7f83f0` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 199 | `0x7f83f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x7f83f0` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c2c, 4)` | Indirect (virtual/computed) function call |
| 201 | `0x7f83f0` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7f83f0` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7f83f0` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7f83f0` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7f83f0` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7f83f0` | **INDIRECT** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7f83f0` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7f83f0` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7f83f0` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7f83f0` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7f83f0` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7f83f0` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7f83f0` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7f83f0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7f83f0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7f83f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x7f83f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cc970, 8)` | Direct function call |
| 218 | `0x7f83f3` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7f83f3` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7f83f3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7f83f3` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7f83f3` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7f83f3` | **INDIRECT** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7f83f3` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7f83f3` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7f83f3` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7f83f3` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7f83f3` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7f83f3` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7f83f3` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7f83f3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7f83f3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x7f83f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x7f83fa` | **CBRANCH** | `` | `(ram, 0x7f846b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x7f83fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f58d0, 8)` | Direct function call |
| 236 | `0x7f83fc` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7f83fc` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7f83fc` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7f83fc` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7f83fc` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7f83fc` | **INDIRECT** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7f83fc` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7f83fc` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7f83fc` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7f83fc` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7f83fc` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7f83fc` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7f83fc` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7f83fc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7f83fc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x7f8401` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 252 | `0x7f8403` | **CBRANCH** | `` | `(ram, 0x7f846b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x7f8405` | **CALL** | `` | `(ram, 0x7fd100, 8)` | Direct function call |
| 254 | `0x7f8405` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7f8405` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7f8405` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7f8405` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7f8405` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7f8405` | **INDIRECT** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7f8405` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7f8405` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7f8405` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7f8405` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7f8405` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7f8405` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7f8405` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7f8405` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7f8405` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x7f840f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x7f8413` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc98084, 4)` | Signed integer less-than (<) |
| 271 | `0x7f8413` | **CBRANCH** | `` | `(ram, 0x7f845d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x7f8416` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x7f8418` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x7f8418` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x7f8418` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x7f8418` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x7f8418` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7f8418` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x7f8418` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7f8418` | **MULTIEQUAL** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (ram, 0xc97c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x7f8418` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x7f8418` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x7f8418` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x7f8418` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x7f8418` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x7f8418` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x7f8418` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x7f8418` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7f8418` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 290 | `0x7f8423` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc98088, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 291 | `0x7f8425` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 292 | `0x7f842a` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (const, 0xcc, 4)` | Integer addition |
| 293 | `0x7f842a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 294 | `0x7f842a` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0x18...` | Indirect (virtual/computed) function call |
| 295 | `0x7f842a` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7f842a` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7f842a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7f842a` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7f842a` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7f842a` | **INDIRECT** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7f842a` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7f842a` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7f842a` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7f842a` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7f842a` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7f842a` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7f842a` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7f842a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7f842a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7f842a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x7f843b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x68, 4)` | Integer addition |
| 312 | `0x7f843b` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0x7100, 4), (ram, 0xc98088, 4)` | Integer addition |
| 313 | `0x7f843b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 314 | `0x7f843b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x7f843f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 316 | `0x7f8444` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 317 | `0x7f8444` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 318 | `0x7f8444` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0x18...` | Indirect (virtual/computed) function call |
| 319 | `0x7f8444` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7f8444` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7f8444` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7f8444` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7f8444` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7f8444` | **INDIRECT** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7f8444` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7f8444` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7f8444` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7f8444` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7f8444` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7f8444` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7f8444` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7f8444` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7f8444` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7f8444` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x7f8450` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 336 | `0x7f8451` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x6c, 4)` | Integer addition |
| | | | | | |
| 337 | `0x7f8456` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xc98084, 4)` | Signed integer less-than (<) |
| 338 | `0x7f8456` | **CBRANCH** | `` | `(ram, 0x7f8418, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x7f8458` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 340 | `0x7f845b` | **CBRANCH** | `` | `(ram, 0x7f846b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x7f845d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb480, 8)` | Direct function call |
| 342 | `0x7f845d` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7f845d` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x7f845d` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7f845d` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7f845d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7f845d` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x7f845d` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7f845d` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7f845d` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7f845d` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7f845d` | **INDIRECT** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7f845d` | **MULTIEQUAL** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (ram, 0xc97c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x7f845d` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7f845d` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x7f845d` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7f845d` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x7f845d` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7f845d` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x7f845d` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7f845d` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7f845d` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7f845d` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x7f845d` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7f845d` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x7f845d` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7f845d` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x7f845d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7f845d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x7f845d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7f845d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 372 | `0x7f8462` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 373 | `0x7f8464` | **CBRANCH** | `` | `(ram, 0x7f846b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x7f8466` | **CALL** | `` | `(ram, 0x80e020, 8)` | Direct function call |
| 375 | `0x7f8466` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7f8466` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7f8466` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7f8466` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7f8466` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7f8466` | **INDIRECT** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7f8466` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7f8466` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7f8466` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7f8466` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7f8466` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7f8466` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7f8466` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7f8466` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7f8466` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 390 | `0x7f846b` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4), (ram, 0xc97c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x7f846b` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4), (ram, 0xc97c24, 4...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x7f846b` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x7f846b` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x7f846b` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4), (ram, 0xc97c30, 4...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x7f846b` | **MULTIEQUAL** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (ram, 0xc97c54, 4), (ram, 0xc97c54, 4...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x7f846b` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4), (ram, 0xc98084, 4...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x7f846b` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4), (ram, 0xc98088, 4...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7f846b` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4), (ram, 0xc980b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x7f846b` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x7f846b` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x7f846b` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x7f846b` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4), (ram, 0xc9c060, 4...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7f846b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 404 | `0x7f8471` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc980b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 405 | `0x7f8473` | **CBRANCH** | `` | `(ram, 0x7f8477, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 406 | `0x7f8475` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x7f8477, 4)` | Direct copy/assignment of a value |
| 407 | `0x7f8475` | **CALLIND** | `` | `(ram, 0xc980b0, 4)` | Indirect (virtual/computed) function call |
| 408 | `0x7f8475` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7f8475` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7f8475` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7f8475` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7f8475` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x7f8475` | **INDIRECT** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7f8475` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x7f8475` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7f8475` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7f8475` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7f8475` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7f8475` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7f8475` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7f8475` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7f8475` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 423 | `0x7f8477` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 424 | `0x7f8477` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x7f8477` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x7f8477` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x7f8477` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x7f8477` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x7f8477` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x7f8477` | **MULTIEQUAL** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (ram, 0xc97c54, 4), (ram, 0xc97c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x7f8477` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x7f8477` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x7f8477` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x7f8477` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x7f8477` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x7f8477` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x7f8477` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x7f8477` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x7f8479` | **CBRANCH** | `` | `(ram, 0x7f84a5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x7f8480` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97c54, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 441 | `0x7f8482` | **CBRANCH** | `` | `(ram, 0x7f84b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x7f8489` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x7f848a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 444 | `0x7f848c` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x17200, 4), (const, 0xa4, 4)` | Integer addition |
| 445 | `0x7f848c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 446 | `0x7f848c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 447 | `0x7f848c` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7f848c` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7f848c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x7f848c` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x7f848c` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x7f848c` | **INDIRECT** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x7f848c` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7f848c` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7f848c` | **INDIRECT** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7f848c` | **INDIRECT** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7f848c` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7f848c` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7f848c` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7f848c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7f848c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7f848c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x7f8492` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 464 | `0x7f8494` | **CBRANCH** | `` | `(ram, 0x7f84b1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x7f8496` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x7f849c` | **COPY** | `(ram, 0xc97c54, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x7f84a4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 468 | `0x7f84a4` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 469 | `0x7f84a4` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 470 | `0x7f84a4` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 471 | `0x7f84a4` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 472 | `0x7f84a4` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 473 | `0x7f84a4` | **COPY** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4)` | Direct copy/assignment of a value |
| 474 | `0x7f84a4` | **COPY** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| 475 | `0x7f84a4` | **COPY** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4)` | Direct copy/assignment of a value |
| 476 | `0x7f84a4` | **COPY** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4)` | Direct copy/assignment of a value |
| 477 | `0x7f84a4` | **COPY** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |
| 478 | `0x7f84a4` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 479 | `0x7f84a4` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 480 | `0x7f84a4` | **COPY** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x7f84a5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 482 | `0x7f84a5` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 483 | `0x7f84a5` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 484 | `0x7f84a5` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 485 | `0x7f84a5` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 486 | `0x7f84a5` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 487 | `0x7f84a5` | **COPY** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| 488 | `0x7f84a5` | **COPY** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4)` | Direct copy/assignment of a value |
| 489 | `0x7f84a5` | **COPY** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4)` | Direct copy/assignment of a value |
| 490 | `0x7f84a5` | **COPY** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |
| 491 | `0x7f84a5` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 492 | `0x7f84a5` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 493 | `0x7f84a5` | **COPY** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4)` | Direct copy/assignment of a value |
| 494 | `0x7f84a5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 495 | `0x7f84a5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x7f84a8` | **COPY** | `(ram, 0xc97c54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 497 | `0x7f84b0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 498 | `0x7f84b0` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 499 | `0x7f84b0` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 500 | `0x7f84b0` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 501 | `0x7f84b0` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 502 | `0x7f84b0` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 503 | `0x7f84b0` | **COPY** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4)` | Direct copy/assignment of a value |
| 504 | `0x7f84b0` | **COPY** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| 505 | `0x7f84b0` | **COPY** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4)` | Direct copy/assignment of a value |
| 506 | `0x7f84b0` | **COPY** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4)` | Direct copy/assignment of a value |
| 507 | `0x7f84b0` | **COPY** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |
| 508 | `0x7f84b0` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 509 | `0x7f84b0` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 510 | `0x7f84b0` | **COPY** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4)` | Direct copy/assignment of a value |
| 511 | `0x7f84b0` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 512 | `0x7f84b0` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 513 | `0x7f84b0` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 514 | `0x7f84b0` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 515 | `0x7f84b0` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 516 | `0x7f84b0` | **COPY** | `(ram, 0xc97c54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 517 | `0x7f84b0` | **COPY** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| 518 | `0x7f84b0` | **COPY** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4)` | Direct copy/assignment of a value |
| 519 | `0x7f84b0` | **COPY** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4)` | Direct copy/assignment of a value |
| 520 | `0x7f84b0` | **COPY** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |
| 521 | `0x7f84b0` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 522 | `0x7f84b0` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 523 | `0x7f84b0` | **COPY** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4)` | Direct copy/assignment of a value |
| 524 | `0x7f84b0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 525 | `0x7f84b0` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 526 | `0x7f84b0` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 527 | `0x7f84b0` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 528 | `0x7f84b0` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 529 | `0x7f84b0` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 530 | `0x7f84b0` | **COPY** | `(ram, 0xc97c54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 531 | `0x7f84b0` | **COPY** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| 532 | `0x7f84b0` | **COPY** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4)` | Direct copy/assignment of a value |
| 533 | `0x7f84b0` | **COPY** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4)` | Direct copy/assignment of a value |
| 534 | `0x7f84b0` | **COPY** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |
| 535 | `0x7f84b0` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 536 | `0x7f84b0` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 537 | `0x7f84b0` | **COPY** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4)` | Direct copy/assignment of a value |
| 538 | `0x7f84b0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 539 | `0x7f84b6` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x7f84b6` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x7f84b6` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x7f84b6` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x7f84b6` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x7f84b6` | **MULTIEQUAL** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4), (ram, 0xc97c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x7f84b6` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x7f84b6` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x7f84b6` | **MULTIEQUAL** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4), (ram, 0xc980b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x7f84b6` | **MULTIEQUAL** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4), (ram, 0xc9bef0, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x7f84b6` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x7f84b6` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x7f84b6` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x7f84b6` | **COPY** | `(unique, 0x10000136, 4)` | `(ram, 0xc97c54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 553 | `0x7f84ba` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x10000136, 4)` | Return from current function |
| 554 | `0x7f84ba` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 555 | `0x7f84ba` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 556 | `0x7f84ba` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 557 | `0x7f84ba` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 558 | `0x7f84ba` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 559 | `0x7f84ba` | **COPY** | `(ram, 0xc97c54, 4)` | `(ram, 0xc97c54, 4)` | Direct copy/assignment of a value |
| 560 | `0x7f84ba` | **COPY** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| 561 | `0x7f84ba` | **COPY** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4)` | Direct copy/assignment of a value |
| 562 | `0x7f84ba` | **COPY** | `(ram, 0xc980b0, 4)` | `(ram, 0xc980b0, 4)` | Direct copy/assignment of a value |
| 563 | `0x7f84ba` | **COPY** | `(ram, 0xc9bef0, 4)` | `(ram, 0xc9bef0, 4)` | Direct copy/assignment of a value |
| 564 | `0x7f84ba` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 565 | `0x7f84ba` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 566 | `0x7f84ba` | **COPY** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |