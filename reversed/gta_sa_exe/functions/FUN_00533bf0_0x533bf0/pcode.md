# P-code Listing: `FUN_00533bf0`

> **Function:** `FUN_00533bf0` | **Entry:** `0x533bf0` | **Total ops:** 157

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c4c70` | `0x4c4c70` | — | [method.md](../FUN_004c4c70_0x4c4c70/method.md) | No |
| `thunk_FUN_0156d940` | `0x46aae0` | — | [method.md](../thunk_FUN_0156d940_0x46aae0/method.md) | No |
| `FUN_004a1280` | `0x4a1280` | — | [method.md](../FUN_004a1280_0x4a1280/method.md) | No |
| `FUN_0074bf20` | `0x74bf20` | — | [method.md](../FUN_0074bf20_0x74bf20/method.md) | No |
| `FUN_007f05a0` | `0x7f05a0` | — | [method.md](../FUN_007f05a0_0x7f05a0/method.md) | No |
| `FUN_00749dc0` | `0x749dc0` | — | [method.md](../FUN_00749dc0_0x749dc0/method.md) | No |
| `FUN_005334f0` | `0x5334f0` | — | [method.md](../FUN_005334f0_0x5334f0/method.md) | No |
| `FUN_0043f4b0` | `0x43f4b0` | — | [method.md](../FUN_0043f4b0_0x43f4b0/method.md) | No |
| `thunk_FUN_01560ed0` | `0x43fd50` | — | [method.md](../thunk_FUN_01560ed0_0x43fd50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| byte | byte | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x96a7d8` | `DAT_0096a7d8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_0096a7d8/code.c) | [references.md](../../data/globals/DAT_0096a7d8/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x533bf6` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x533bf6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x533bf6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x533bf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x533bfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x533bfa` | **PTRSUB** | `(unique, 0x100000bf, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x533bfa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000bf, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x533c01` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer addition |
| 8 | `0x533c01` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x533c01` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x533c01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x533c08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x533c12` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x533c16` | **CBRANCH** | `` | `(ram, 0x533d27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x533c24` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x533c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x533c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x533c24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x533c24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x533c24` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x533c25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c4c70, 8), (stack, 0xffffffffffffffe0, 4)` | Direct function call |
| 21 | `0x533c25` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x533c25` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x533c25` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x533c25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x533c25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x533c2c` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 27 | `0x533c2c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x533c2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x533c2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x533c31` | **CBRANCH** | `` | `(ram, 0x533c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x533c33` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 32 | `0x533c33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x533c33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 34 | `0x533c33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x533c37` | **CBRANCH** | `` | `(ram, 0x533d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x533c3d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| | | | | | |
| 37 | `0x533c46` | **CALL** | `` | `(ram, 0x46aae0, 8), (register, 0x18, 4)` | Direct function call |
| 38 | `0x533c46` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x533c46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x533c46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x533c46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x533c46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x533c4b` | **BRANCH** | `` | `(ram, 0x533d14, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x533c50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x533c52` | **CBRANCH** | `` | `(ram, 0x533c64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x533c5a` | **CALL** | `` | `(ram, 0x4a1280, 8), (register, 0x4, 4)` | Direct function call |
| 47 | `0x533c5a` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x533c5a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x533c5a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x533c5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x533c5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x533c5f` | **BRANCH** | `` | `(ram, 0x533d14, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x533c64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x533c66` | **CBRANCH** | `` | `(ram, 0x533c9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x533c68` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 56 | `0x533c68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x533c68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x533c6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x533c6d` | **CBRANCH** | `` | `(ram, 0x533d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x533c73` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 61 | `0x533c73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x533c73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x533c76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x533c78` | **CBRANCH** | `` | `(ram, 0x533c8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x533c7d` | **CALL** | `` | `(ram, 0x74bf20, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 66 | `0x533c7d` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x533c7d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x533c7d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x533c7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x533c7d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x533c83` | **CALL** | `` | `(ram, 0x7f05a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 72 | `0x533c83` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x533c83` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x533c83` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x533c83` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x533c83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x533c8b` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x533c8b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x533c8b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x533c8b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x533c8b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x533c8c` | **CALL** | `` | `(ram, 0x749dc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 83 | `0x533c8c` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x533c8c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x533c8c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x533c8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x533c8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x533c95` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 89 | `0x533c95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x533c95` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x533c95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x533c9c` | **BRANCH** | `` | `(ram, 0x533d11, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x533c9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x533ca0` | **CBRANCH** | `` | `(ram, 0x533d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x533ca3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x533caa` | **CALL** | `` | `(ram, 0x5334f0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 97 | `0x533caa` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x533caa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x533caa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x533caa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x533caa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x533cb9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x533cc3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x533cc7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x533ccb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x43f4b0, 8), (unique, 0x7600, 4), (const, 0x3fc000...` | Direct function call |
| 106 | `0x533ccb` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x533ccb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x533ccb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x533ccb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x533ccb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x533cd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x533cd6` | **CBRANCH** | `` | `(ram, 0x533d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x533cde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x533cde` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x533ce1` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 116 | `0x533ce1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 117 | `0x533ce1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 118 | `0x533ce1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 119 | `0x533ce1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x533ce5` | **CBRANCH** | `` | `(ram, 0x533ceb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x533ce7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x533ce9` | **BRANCH** | `` | `(ram, 0x533cf4, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x533ceb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x96a7d8, 4)` | Load value from memory address |
| | | | | | |
| 124 | `0x533cef` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 125 | `0x533cf2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 126 | `0x533cf4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x533cf6` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 128 | `0x533cf6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x533cf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x533cfa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b6, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 131 | `0x533cfa` | **INT_AND** | `(unique, 0x100000b6, 2)` | `(unique, 0x17100, 2), (const, 0x2000, 2)` | Bitwise AND |
| | | | | | |
| 132 | `0x533cfd` | **CBRANCH** | `` | `(ram, 0x533d0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x533cff` | **INT_OR** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (const, 0x8000, 2)` | Bitwise OR |
| | | | | | |
| 134 | `0x533d05` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 135 | `0x533d05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 136 | `0x533d05` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x533d05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x533d09` | **BRANCH** | `` | `(ram, 0x533d14, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x533d0c` | **CALL** | `` | `(ram, 0x43fd50, 8), (register, 0x0, 4)` | Direct function call |
| 140 | `0x533d0c` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x533d0c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x533d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x533d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x533d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x533d14` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x533d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x533d14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x533d14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x533d14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x533d18` | **INT_ADD** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 151 | `0x533d1f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x100000fc, 4)` | Signed integer less-than (<) |
| 152 | `0x533d1f` | **CBRANCH** | `` | `(ram, 0x533c20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 153 | `0x533d1f` | **CAST** | `(unique, 0x100000fc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x533d27` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x533d2c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 156 | `0x533d2c` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |