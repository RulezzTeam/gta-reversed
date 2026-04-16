# P-code Listing: `FUN_00761a10`

> **Function:** `FUN_00761a10` | **Entry:** `0x761a10` | **Total ops:** 128

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `FUN_00764e70` | `0x764e70` | — | [method.md](../FUN_00764e70_0x764e70/method.md) | No |
| `FUN_00764c60` | `0x764c60` | — | [method.md](../FUN_00764c60_0x764c60/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007f2070` | `0x7f2070` | — | [method.md](../FUN_007f2070_0x7f2070/method.md) | No |
| `FUN_007f18b0` | `0x7f18b0` | — | [method.md](../FUN_007f18b0_0x7f18b0/method.md) | No |
| `FUN_00764a70` | `0x764a70` | — | [method.md](../FUN_00764a70_0x764a70/method.md) | No |
| `FUN_00764b50` | `0x764b50` | — | [method.md](../FUN_00764b50_0x764b50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | `DAT_00c97b24` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97b24/code.c) | [references.md](../../data/globals/DAT_00c97b24/references.md) |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x761a22` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer addition |
| 1 | `0x761a22` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x761a22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x761a27` | **INT_RIGHT** | `(unique, 0x10000111, 1)` | `(unique, 0x17000, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 4 | `0x761a2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000111, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x761a2d` | **CBRANCH** | `` | `(ram, 0x761ada, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x761a33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000111, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x761a36` | **CBRANCH** | `` | `(ram, 0x761ada, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x761a42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97b24, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x761a44` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x761a44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x761a44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x761a48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (unique, 0x17200, 4)` | Direct function call |
| 13 | `0x761a48` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x761a48` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x761a4d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x761a51` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 17 | `0x761a56` | **CALL** | `` | `(ram, 0x764e70, 8), (register, 0x0, 4), (unique, 0x7600, 4)` | Direct function call |
| 18 | `0x761a56` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x761a56` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x761a5b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x761a60` | **CALL** | `` | `(ram, 0x764c60, 8), (unique, 0x7600, 4)` | Direct function call |
| 22 | `0x761a60` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x761a60` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x761a6d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x761a71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x761a78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000111, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x761a7e` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| 28 | `0x761a7e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x761a7e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x761a7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x761a81` | **CBRANCH** | `` | `(ram, 0x761aac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x761a85` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x17200, 4), (const, 0x178, 4)` | Integer addition |
| 33 | `0x761a85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x761a85` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0x8, 4)` | Indirect (virtual/computed) function call |
| 35 | `0x761a85` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x761a85` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x761a85` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x761a90` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x761a97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x761a9b` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| 41 | `0x761a9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x761a9b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x761a9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x761a9e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 45 | `0x761aa1` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x17200, 4), (const, 0x178, 4)` | Integer addition |
| 46 | `0x761aa1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x761aa1` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0x8,...` | Indirect (virtual/computed) function call |
| 48 | `0x761aa1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x761aa1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x761aa1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x761aab` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 52 | `0x761aab` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 53 | `0x761aab` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x761aac` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 55 | `0x761ab1` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x17200, 4), (const, 0x178, 4)` | Integer addition |
| 56 | `0x761ab1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x761ab1` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0x8,...` | Indirect (virtual/computed) function call |
| 58 | `0x761ab1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x761ab1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x761ab1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x761abc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x761ac3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x761ac7` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| 64 | `0x761ac7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x761ac7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 66 | `0x761ac7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x761aca` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 68 | `0x761acf` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x17200, 4), (const, 0x178, 4)` | Integer addition |
| 69 | `0x761acf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x761acf` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0x8,...` | Indirect (virtual/computed) function call |
| 71 | `0x761acf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x761acf` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x761acf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x761ad9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 75 | `0x761ad9` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 76 | `0x761ad9` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x761add` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x761adf` | **CBRANCH** | `` | `(ram, 0x761b20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x761ae2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (stack, 0x4, 4)` | Direct function call |
| 80 | `0x761ae2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x761ae2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x761ae8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x761aed` | **CALL** | `` | `(ram, 0x7f2070, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 84 | `0x761aed` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x761aed` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x761af2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x761afb` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x761b04` | **CALL** | `` | `(ram, 0x7f18b0, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 89 | `0x761b04` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x761b04` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x761b04` | **PTRSUB** | `(unique, 0x1000011a, 4)` | `(const, 0x0, 4), (const, 0x875250, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x761b09` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x761b10` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x761b16` | **CALL** | `` | `(ram, 0x764a70, 8), (unique, 0x7600, 4), (unique, 0x7f00, 4)` | Direct function call |
| 95 | `0x761b16` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x761b16` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x761b1e` | **BRANCH** | `` | `(ram, 0x761b32, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x761b20` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x761b2a` | **CALL** | `` | `(ram, 0x764b50, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 100 | `0x761b2a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x761b2a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x761b2a` | **PTRSUB** | `(unique, 0x10000116, 4)` | `(const, 0x0, 4), (const, 0x875250, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x761b32` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x761b32` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x761b32` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x761b3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000111, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x761b41` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x761b49` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x761b51` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| 110 | `0x761b51` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x761b51` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x761b51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x761b54` | **CBRANCH** | `` | `(ram, 0x761b59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x761b56` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 115 | `0x761b59` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x761b60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x761b62` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x17200, 4), (const, 0x178, 4)` | Integer addition |
| 118 | `0x761b62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x761b62` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0x8,...` | Indirect (virtual/computed) function call |
| 120 | `0x761b62` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x761b62` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x761b62` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x761b62` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x761b62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x761b6c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 126 | `0x761b6c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 127 | `0x761b6c` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |