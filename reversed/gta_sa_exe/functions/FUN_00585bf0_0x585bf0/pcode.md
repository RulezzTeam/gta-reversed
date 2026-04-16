# P-code Listing: `FUN_00585bf0`

> **Function:** `FUN_00585bf0` | **Entry:** `0x585bf0` | **Total ops:** 569

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00584770` | `0x584770` | — | [method.md](../FUN_00584770_0x584770/method.md) | No |
| `thunk_FUN_0156aa10` | `0x464d50` | — | [method.md](../thunk_FUN_0156aa10_0x464d50/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `thunk_FUN_00402085` | `0x725ba0` | — | [method.md](../thunk_FUN_00402085_0x725ba0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `thunk_FUN_01564bb0` | `0x4552a0` | — | [method.md](../thunk_FUN_01564bb0_0x4552a0/method.md) | No |
| `FUN_004549a0` | `0x4549a0` | — | [method.md](../FUN_004549a0_0x4549a0/method.md) | No |
| `FUN_00726d40` | `0x726d40` | — | [method.md](../FUN_00726d40_0x726d40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| byte * | byte | — |
| char | char | — |
| ushort | ushort | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74490` | `DAT_00b74490` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74490/code.c) | [references.md](../../data/globals/DAT_00b74490/references.md) |
| `0xb74494` | `DAT_00b74494` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74494/code.c) | [references.md](../../data/globals/DAT_00b74494/references.md) |
| `0xb7449c` | `DAT_00b7449c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7449c/code.c) | [references.md](../../data/globals/DAT_00b7449c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x585bf9` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x585bfd` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xba8716, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x585c02` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x585c02` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x585c02` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x585c02` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x585c02` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x585c02` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x585c02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x585c02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x585c02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x585c02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x585c02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x585c02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x585c02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x585c02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x585c02` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x585c02` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x585c04` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x585c04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x585c07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001d1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x585c07` | **INT_AND** | `(unique, 0x100001d1, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| | | | | | |
| 22 | `0x585c09` | **CBRANCH** | `` | `(ram, 0x585fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x585c0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffda, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x585c0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000024a, 4)` | Load value from memory address |
| 25 | `0x585c0f` | **CAST** | `(unique, 0x1000024a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x585c16` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 27 | `0x585c19` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 28 | `0x585c1e` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 29 | `0x585c27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x584770, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 30 | `0x585c27` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x585c27` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x585c27` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x585c27` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x585c27` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x585c27` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x585c27` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x585c27` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x585c27` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x585c27` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x585c27` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x585c27` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x585c27` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x585c27` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x585c2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x585c32` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 46 | `0x585c3a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000067, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x585c3a` | **INT_AND** | `(unique, 0x10000067, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x585c47` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 49 | `0x585c4e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464d50, 8)` | Direct function call |
| 50 | `0x585c4e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x585c4e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x585c4e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x585c4e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x585c4e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x585c4e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x585c4e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x585c4e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x585c4e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x585c4e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x585c4e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x585c4e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x585c4e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x585c4e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x585c53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x585c55` | **CBRANCH** | `` | `(ram, 0x585fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x585c5b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x585c5d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 68 | `0x585c5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x585c61` | **CBRANCH** | `` | `(ram, 0x585c6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x585c63` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x585c65` | **CBRANCH** | `` | `(ram, 0x585fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x585c6d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 73 | `0x585c6d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x585c6d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x585c6d` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x585c6d` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x585c6d` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x585c6d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x585c6d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x585c6d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x585c6d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x585c6d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x585c6d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x585c6d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x585c6d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x585c6d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x585c75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x585c77` | **CBRANCH** | `` | `(ram, 0x585fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x585c7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x585c7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000024e, 4)` | Load value from memory address |
| 91 | `0x585c7d` | **CAST** | `(unique, 0x1000024e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x585c80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x585c82` | **CBRANCH** | `` | `(ram, 0x585ca0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x585c86` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 95 | `0x585c86` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x585c86` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x585c86` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x585c86` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x585c86` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x585c86` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x585c86` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x585c86` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x585c86` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x585c86` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x585c86` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x585c86` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x585c86` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x585c86` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x585c8b` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 110 | `0x585c8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x585c8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x585c91` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x585c93` | **CBRANCH** | `` | `(ram, 0x585cb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x585c95` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffffa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x585c95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000256, 4)` | Load value from memory address |
| 116 | `0x585c95` | **CAST** | `(unique, 0x10000256, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x585c98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x585c9a` | **CBRANCH** | `` | `(ram, 0x585fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x585ca0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x585ca0` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x585ca0` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x585ca0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x585ca0` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x585ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x585ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x585ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x585ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x585ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x585ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x585ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x585ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x585ca0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x585ca2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 134 | `0x585ca2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x585ca2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x585ca2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x585ca2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x585ca2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x585ca2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x585ca2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x585ca2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x585ca2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x585ca2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x585ca2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x585ca2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x585ca2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x585ca2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x585ca7` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 149 | `0x585ca7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x585ca7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x585cad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x585caf` | **CBRANCH** | `` | `(ram, 0x585fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x585cb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffee, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x585cb5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000025e, 4)` | Load value from memory address |
| 155 | `0x585cb5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 156 | `0x585cb5` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x585cb5` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x585cb5` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x585cb5` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x585cb5` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x585cb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x585cb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x585cb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x585cb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x585cb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x585cb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x585cb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x585cb5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x585cb5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x585cb5` | **CAST** | `(unique, 0x1000025e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x585cd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffe2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x585cdc` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 173 | `0x585cdf` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffc8, 4)` | Bitwise OR |
| | | | | | |
| 174 | `0x585ce4` | **CALL** | `` | `(ram, 0x725ba0, 8), (register, 0x8, 4), (const, 0x1, 4), ...` | Direct function call |
| 175 | `0x585ce4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x585ce4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x585ce4` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x585ce4` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x585ce4` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x585ce4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x585ce4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x585ce4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x585ce4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x585ce4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x585ce4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x585ce4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x585ce4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x585ce4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x585ce9` | **BRANCH** | `` | `(ram, 0x585f9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 190 | `0x585cee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffde, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x585cee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b6, 4)` | Load value from memory address |
| 192 | `0x585cee` | **CAST** | `(unique, 0x100002b6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x585cf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x585cf7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x585cfc` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 196 | `0x585cff` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 197 | `0x585cff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 198 | `0x585cff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Integer equality comparison (==) |
| 199 | `0x585cff` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 200 | `0x585cff` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x585d02` | **CBRANCH** | `` | `(ram, 0x585d12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x585d04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 203 | `0x585d06` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 204 | `0x585d0c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 205 | `0x585d10` | **BRANCH** | `` | `(ram, 0x585d14, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x585d12` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x585d14` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x585d14` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 209 | `0x585d17` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x585d1a` | **CBRANCH** | `` | `(ram, 0x585d25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x585d1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x585d1f` | **CBRANCH** | `` | `(ram, 0x585fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x585d27` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 214 | `0x585d27` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x585d27` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x585d27` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x585d27` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x585d27` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x585d27` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x585d27` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x585d27` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x585d27` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x585d27` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x585d27` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x585d27` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x585d27` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x585d27` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x585d2c` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 229 | `0x585d2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x585d2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x585d2f` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 232 | `0x585d2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x585d2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x585d32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x585d34` | **CBRANCH** | `` | `(ram, 0x585d3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x585d36` | **INT_ADD** | `(unique, 0x100002ca, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 237 | `0x585d36` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x585d39` | **BRANCH** | `` | `(ram, 0x585d3e, 1)` | Unconditional jump to target address |
| | | | | | |
| 239 | `0x585d3b` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 240 | `0x585d3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x585d3e` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(register, 0xc, 4), (const, 0x22, 4)` | Integer addition |
| 242 | `0x585d3e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x585d3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x229, 2)` | Integer equality comparison (==) |
| 244 | `0x585d3e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x585d3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x585d44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 247 | `0x585d4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x585d4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 249 | `0x585d51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x585d51` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x585d58` | **CBRANCH** | `` | `(ram, 0x585d62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x585d5a` | **FLOAT_MULT** | `(unique, 0x100001e1, 4)` | `(unique, 0xa900, 4), (unique, 0x100001f5, 4)` | Floating-point multiplication |
| 253 | `0x585d5a` | **COPY** | `(unique, 0x100001fd, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x585d60` | **BRANCH** | `` | `(ram, 0x585d68, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x585d62` | **COPY** | `(unique, 0x100001f9, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 256 | `0x585d68` | **FLOAT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001e1, 4), (unique, 0x100002d2, 4)` | Floating-point addition |
| 257 | `0x585d68` | **MULTIEQUAL** | `(unique, 0x100001f5, 4)` | `(unique, 0x100001fd, 4), (unique, 0x100001f9, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x585d68` | **CAST** | `(unique, 0x100002d2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x585d75` | **FLOAT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0x100001e5, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 260 | `0x585d8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffee, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 261 | `0x585d8f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002d6, 4)` | Load value from memory address |
| 262 | `0x585d8f` | **CAST** | `(unique, 0x100002d6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x585da4` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x585da9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 265 | `0x585daf` | **BRANCH** | `` | `(ram, 0x585f98, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x585db4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffde, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 267 | `0x585db4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000292, 4)` | Load value from memory address |
| 268 | `0x585db4` | **CAST** | `(unique, 0x10000292, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x585dbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x585dbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x585dc2` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 272 | `0x585dc5` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 273 | `0x585dc5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 274 | `0x585dc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x8, 1)` | Integer equality comparison (==) |
| 275 | `0x585dc5` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 276 | `0x585dc5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x585dc8` | **CBRANCH** | `` | `(ram, 0x585deb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x585dca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74490, 4)` | Load value from memory address |
| | | | | | |
| 279 | `0x585dcc` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 280 | `0x585dd2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 281 | `0x585dd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 282 | `0x585dd6` | **CBRANCH** | `` | `(ram, 0x585deb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x585dd8` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 284 | `0x585dd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 285 | `0x585dd8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x585dde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000107, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 287 | `0x585dde` | **INT_AND** | `(unique, 0x10000107, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 288 | `0x585de1` | **CBRANCH** | `` | `(ram, 0x585ded, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x585de3` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(register, 0x0, 4), (const, 0x58c, 4)` | Integer addition |
| 290 | `0x585de3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 291 | `0x585de3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x585de9` | **BRANCH** | `` | `(ram, 0x585ded, 1)` | Unconditional jump to target address |
| | | | | | |
| 293 | `0x585deb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x585ded` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x585ded` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 296 | `0x585df0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x585df3` | **CBRANCH** | `` | `(ram, 0x585dfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x585df5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 299 | `0x585df8` | **CBRANCH** | `` | `(ram, 0x585fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x585dfe` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 301 | `0x585dfe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x585dfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x585e01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 304 | `0x585e03` | **CBRANCH** | `` | `(ram, 0x585e0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x585e05` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 306 | `0x585e05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x585e08` | **BRANCH** | `` | `(ram, 0x585e0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 308 | `0x585e0a` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 309 | `0x585e0a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x585e0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 311 | `0x585e0d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 312 | `0x585e1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x585e1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x585e28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x585e28` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x585e36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffee, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 317 | `0x585e36` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002ae, 4)` | Load value from memory address |
| 318 | `0x585e36` | **CAST** | `(unique, 0x100002ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x585e4c` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x585e51` | **FLOAT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x100002b2, 4), (const, 0x402ccccd, 4)` | Floating-point addition |
| 321 | `0x585e51` | **CAST** | `(unique, 0x100002b2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x585e57` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 323 | `0x585e6a` | **BRANCH** | `` | `(ram, 0x585f9a, 1)` | Unconditional jump to target address |
| | | | | | |
| 324 | `0x585e71` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 325 | `0x585e73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 326 | `0x585e75` | **CBRANCH** | `` | `(ram, 0x585e7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x585e77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 328 | `0x585e79` | **CBRANCH** | `` | `(ram, 0x585fa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x585e7f` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x3c, 1)` | Bitwise AND |
| | | | | | |
| 330 | `0x585e82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 331 | `0x585e85` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffde, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 332 | `0x585e85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000262, 4)` | Load value from memory address |
| 333 | `0x585e85` | **CAST** | `(unique, 0x10000262, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x585e88` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x585e90` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x585e98` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x585ea0` | **CBRANCH** | `` | `(ram, 0x585ee9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x585ea8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x585ea8` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x585ead` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 341 | `0x585eb0` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 342 | `0x585eb0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 343 | `0x585eb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer equality comparison (==) |
| 344 | `0x585eb0` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 345 | `0x585eb0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x585eb3` | **CBRANCH** | `` | `(ram, 0x585ec1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x585eb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7449c, 4)` | Load value from memory address |
| | | | | | |
| 348 | `0x585eb7` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x19c, 4)` | Integer multiplication |
| | | | | | |
| 349 | `0x585ebd` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 350 | `0x585ebf` | **BRANCH** | `` | `(ram, 0x585ec3, 1)` | Unconditional jump to target address |
| | | | | | |
| 351 | `0x585ec1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x585ec3` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 353 | `0x585ec3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x585ec3` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 355 | `0x585ec3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x585ec3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x585ec7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 358 | `0x585ec7` | **PTRSUB** | `(unique, 0x1000020e, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 359 | `0x585ec7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000020e, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x585ece` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 361 | `0x585ece` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x585ece` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x585ed1` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 364 | `0x585ed1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x585ed1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x585ed4` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 367 | `0x585ed4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x585ed4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x585ed7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 370 | `0x585edd` | **CBRANCH** | `` | `(ram, 0x585ee4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x585edf` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 372 | `0x585edf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x585ee2` | **BRANCH** | `` | `(ram, 0x585f13, 1)` | Unconditional jump to target address |
| | | | | | |
| 374 | `0x585ee4` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 375 | `0x585ee4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x585ee7` | **BRANCH** | `` | `(ram, 0x585f13, 1)` | Unconditional jump to target address |
| | | | | | |
| 377 | `0x585eea` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x585ef2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4552a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 379 | `0x585ef2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x585ef2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x585ef2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x585ef2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x585ef2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x585ef2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x585ef2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x585ef2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x585ef2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x585ef2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x585ef2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x585ef2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x585ef2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x585ef2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 393 | `0x585efa` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 394 | `0x585efc` | **CBRANCH** | `` | `(ram, 0x585f27, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x585f00` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 396 | `0x585f0e` | **CALL** | `(unique, 0x10000266, 4)` | `(ram, 0x4549a0, 8), (unique, 0x7600, 4)` | Direct function call |
| 397 | `0x585f0e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x585f0e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x585f0e` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x585f0e` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x585f0e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x585f0e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x585f0e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x585f0e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x585f0e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x585f0e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x585f0e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x585f0e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x585f0e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x585f0e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x585f0e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x585f13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 413 | `0x585f13` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x585f13` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x585f13` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x585f13` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x585f13` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x585f13` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x585f13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x585f13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x585f13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x585f13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x585f13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x585f13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x585f13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 426 | `0x585f19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 427 | `0x585f19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 428 | `0x585f20` | **LOAD** | `(unique, 0x10000286, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 429 | `0x585f20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 430 | `0x585f20` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x585f27` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x585f27` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x585f27` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x585f27` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x585f27` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x585f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x585f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x585f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x585f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x585f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x585f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x585f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x585f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x585f27` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x585f27` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 446 | `0x585f2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 447 | `0x585f2e` | **CBRANCH** | `` | `(ram, 0x585f51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x585f32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 449 | `0x585f32` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x585f32` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x585f32` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x585f32` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x585f32` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x585f32` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x585f32` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x585f32` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x585f32` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x585f32` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x585f32` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x585f32` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x585f32` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x585f32` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 463 | `0x585f37` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 464 | `0x585f37` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 465 | `0x585f37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x585f3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 467 | `0x585f3f` | **CBRANCH** | `` | `(ram, 0x585f51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 468 | `0x585f45` | **FLOAT_ADD** | `(unique, 0x10000175, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffc...` | Floating-point addition |
| | | | | | |
| 469 | `0x585f49` | **FLOAT_ADD** | `(unique, 0x10000179, 4)` | `(unique, 0x10000175, 4), (const, 0x3fe66666, 4)` | Floating-point addition |
| | | | | | |
| 470 | `0x585f4f` | **BRANCH** | `` | `(ram, 0x585f5f, 1)` | Unconditional jump to target address |
| | | | | | |
| 471 | `0x585f51` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x585f51` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x585f51` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x585f51` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x585f51` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x585f51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x585f51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x585f51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x585f51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x585f51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x585f51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x585f51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x585f51` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x585f51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 485 | `0x585f55` | **FLOAT_ADD** | `(unique, 0x10000189, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffc...` | Floating-point addition |
| | | | | | |
| 486 | `0x585f59` | **FLOAT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x10000189, 4), (const, 0x3fcccccd, 4)` | Floating-point addition |
| | | | | | |
| 487 | `0x585f5f` | **MULTIEQUAL** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000179, 4), (unique, 0x10000181, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x585f5f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x585f5f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x585f5f` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x585f5f` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x585f5f` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x585f5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x585f5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x585f5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x585f5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x585f5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x585f5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x585f5f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x585f5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 501 | `0x585f7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffee, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 502 | `0x585f7c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000028e, 4)` | Load value from memory address |
| 503 | `0x585f7c` | **INT_ZEXT** | `(unique, 0x1000020a, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 504 | `0x585f7c` | **CAST** | `(unique, 0x1000028e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x585f8a` | **INT_LEFT** | `(unique, 0x10000206, 4)` | `(unique, 0x1000020a, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 506 | `0x585f8d` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x3f4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x585f92` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 508 | `0x585f96` | **INT_OR** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000206, 4), (stack, 0xffffffffffffffc8, 4)` | Bitwise OR |
| | | | | | |
| 509 | `0x585f9a` | **CALL** | `` | `(ram, 0x726d40, 8), (stack, 0xffffffffffffff8c, 4), (stac...` | Direct function call |
| 510 | `0x585f9a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x585f9a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x585f9a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x585f9a` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x585f9a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x585f9a` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x585f9a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x585f9a` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x585f9a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x585f9a` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x585f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4), (unique, 0x7600...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x585f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x585f9a` | **INT_RIGHT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 523 | `0x585f9a` | **INT_RIGHT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 524 | `0x585f9a` | **INT_RIGHT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 525 | `0x585f9a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x585f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x585f9a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x585f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x585f9a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x585f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000017d, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x585f9a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x585f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x585f9a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x585f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x585f9a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x585f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x585f9a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x585f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x585f9a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x585f9a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x585f9a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x585f9a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000135, 4), (stack, 0xfffffffffffffff0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x585f9a` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 544 | `0x585fa2` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x585fa2` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x585fa2` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x585fa2` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x585fa2` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x585fa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x585fa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x585fa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x585fa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x585fa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x585fa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x585fa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x585fa2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x585fa2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 558 | `0x585fa6` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 559 | `0x585fa7` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 560 | `0x585fb4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xbaa26d, 4), (unique, 0x100002da, 4)` | Signed integer less-than (<) |
| 561 | `0x585fb4` | **CBRANCH** | `` | `(ram, 0x585c02, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 562 | `0x585fb4` | **CAST** | `(unique, 0x100002da, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x585fc1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 564 | `0x585fc1` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 565 | `0x585fc1` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 566 | `0x585fc1` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 567 | `0x585fc1` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 568 | `0x585fc1` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |