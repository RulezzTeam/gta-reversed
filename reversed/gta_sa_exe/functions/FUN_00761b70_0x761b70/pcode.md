# P-code Listing: `FUN_00761b70`

> **Function:** `FUN_00761b70` | **Entry:** `0x761b70` | **Total ops:** 67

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
| `FUN_007f2070` | `0x7f2070` | — | [method.md](../FUN_007f2070_0x7f2070/method.md) | No |
| `FUN_00764960` | `0x764960` | — | [method.md](../FUN_00764960_0x764960/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |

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
| 0 | `0x761b80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x761b82` | **CBRANCH** | `` | `(ram, 0x761b8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x761b89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97b24, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x761b8b` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x761b8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x761b8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x761b8e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x761b8f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (register, 0x0, 4)` | Direct function call |
| 8 | `0x761b8f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x761b8f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x761b8f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x761b8f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x761b8f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x761b8f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x761b8f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x761b8f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x761b94` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x761b9a` | **CALL** | `` | `(ram, 0x7f2070, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 18 | `0x761b9a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x761b9a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x761b9a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x761b9a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x761b9a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x761b9a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x761b9a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x761b9a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x761b9f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x761ba3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x761ba9` | **CALL** | `` | `(ram, 0x764960, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 29 | `0x761ba9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x761ba9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x761ba9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x761ba9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x761ba9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x761ba9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x761ba9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x761ba9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x761bb2` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x761bc0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x761bc4` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x761bcc` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x761bdc` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x761be4` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Integer addition |
| 43 | `0x761be4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x761be4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x761bef` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x761bfc` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x761c07` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x761c12` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x761c19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x761c1b` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (const, 0x178, 4)` | Integer addition |
| 51 | `0x761c1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x761c1b` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1700...` | Indirect (virtual/computed) function call |
| 53 | `0x761c1b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x761c1b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x761c1b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000044, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x761c1b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000050, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x761c1b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000064, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x761c1b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x761c1b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000078, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x761c1b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000084, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x761c1b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000090, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x761c1b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x761c1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x761c25` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 65 | `0x761c25` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 66 | `0x761c25` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |