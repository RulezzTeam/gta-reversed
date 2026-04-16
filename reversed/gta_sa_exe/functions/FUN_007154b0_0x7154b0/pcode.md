_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007154b0`

> **Function:** `FUN_007154b0` | **Entry:** `0x7154b0` | **Total ops:** 2088

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |
| `thunk_FUN_0040a196` | `0x70cfb0` | — | [method.md](../thunk_FUN_0040a196_0x70cfb0/method.md) | No |
| `FUN_0070ce30` | `0x70ce30` | — | [method.md](../FUN_0070ce30_0x70ce30/method.md) | No |
| `FUN_0070e4a0` | `0x70e4a0` | — | [method.md](../FUN_0070e4a0_0x70e4a0/method.md) | No |
| `FUN_0070cf20` | `0x70cf20` | — | [method.md](../FUN_0070cf20_0x70cf20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| short | short | — |
| float | float | — |
| char | char | — |
| float10 | float10 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc6aa7c` | `DAT_00c6aa7c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c6aa7c/code.c) | [references.md](../../data/globals/DAT_00c6aa7c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7154b3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7c504, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x7154ba` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7c506, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x7154c2` | **INT_ZEXT** | `(unique, 0x10000994, 4)` | `(ram, 0xb7c502, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7154c2` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000994, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7154f8` | **CALL** | `(unique, 0x10000998, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 5 | `0x7154f8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7154f8` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7154f8` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7154f8` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7154f8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7154f8` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7154f8` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7154f8` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7154f8` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7154f8` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7154f8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7154f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000978, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7154f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7154f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7154f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7154f8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7154f8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7154f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7154f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7154f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7154f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7154f8` | **COPY** | `(unique, 0x10000978, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 27 | `0x7154f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000998, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x715522` | **CALL** | `(unique, 0x1000099c, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 29 | `0x715522` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x715522` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x715522` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x715522` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x715522` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x715522` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x715522` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x715522` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x715522` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x715522` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x715522` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x715522` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x715522` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x715522` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x715522` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x715522` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x715522` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x715522` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x715522` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x715522` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x715522` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x715522` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x715522` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000099c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x71554c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 53 | `0x71554c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x71554c` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x71554c` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x71554c` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x71554c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x71554c` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x71554c` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x71554c` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x71554c` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x71554c` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x71554c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x71554c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x71554c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x71554c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x71554c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x71554c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x71554c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x71554c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x71554c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x71554c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x71554c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x71554c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x71554c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x715557` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x71555d` | **INT_ADD** | `(unique, 0x100009a0, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 78 | `0x71555d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x715560` | **CBRANCH** | `` | `(ram, 0x715567, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x715562` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x715567` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x715567` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x715567` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x71556a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xc2b40000, 4), (unique, 0x100009a4, 4)` | Floating-point less-than-or-equal |
| 85 | `0x71556a` | **CAST** | `(unique, 0x100009a4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x715575` | **CBRANCH** | `` | `(ram, 0x715f39, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x71557b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x71557d` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x43200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x715585` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x433e0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x71558d` | **INT_ADD** | `(unique, 0x100009a8, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 91 | `0x71558d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x715590` | **CBRANCH** | `` | `(ram, 0x715597, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x715592` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x715597` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x715597` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x715597` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x71559a` | **FLOAT_SUB** | `(unique, 0x100000fb, 4)` | `(unique, 0x100009ac, 4), (const, 0x433e0000, 4)` | Floating-point subtraction |
| 98 | `0x71559a` | **CAST** | `(unique, 0x100009ac, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x7155a0` | **FLOAT_SUB** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000fb, 4), (const, 0x41200000, 4)` | Floating-point subtraction |
| | | | | | |
| 100 | `0x7155a6` | **FLOAT_MULT** | `(unique, 0x10000103, 4)` | `(unique, 0x100000ff, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x7155b4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000103, 4)` | Floating-point less-than |
| | | | | | |
| 102 | `0x7155b7` | **CBRANCH** | `` | `(ram, 0x7155d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x7155bf` | **FLOAT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x10000103, 4), (const, 0x43200000, 4)` | Floating-point addition |
| | | | | | |
| 104 | `0x7155c5` | **FLOAT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x10000103, 4), (const, 0x433e0000, 4)` | Floating-point addition |
| | | | | | |
| 105 | `0x7155cf` | **BRANCH** | `` | `(ram, 0x7155d3, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x7155d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000010b, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7155d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000113, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x7155df` | **FLOAT_MULT** | `(unique, 0x100006a5, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xc812f0, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x7155e8` | **FLOAT_MULT** | `(unique, 0x100006a9, 4)` | `(unique, 0x100006a5, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x7155f2` | **FLOAT_ADD** | `(unique, 0x100006ad, 4)` | `(unique, 0x100006a9, 4), (ram, 0xc6e954, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x7155fe` | **INT_ADD** | `(unique, 0x100009b0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 112 | `0x7155fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x7155fe` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 114 | `0x7155fe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7155fe` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7155fe` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7155fe` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7155fe` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7155fe` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7155fe` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7155fe` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7155fe` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(unique, 0x100006ad, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7155fe` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7155fe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7155fe` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7155fe` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7155fe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7155fe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7155fe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7155fe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7155fe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7155fe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7155fe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7155fe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7155fe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7155fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7155fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7155fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7155fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x71560a` | **INT_ADD** | `(unique, 0x100009b4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 141 | `0x71560a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x71560a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 143 | `0x71560a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x71560a` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x71560a` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x71560a` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x71560a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x71560a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x71560a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x71560a` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x71560a` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x71560a` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x71560a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x71560a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x71560a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x71560a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x71560a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x71560a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x71560a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x71560a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x71560a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x71560a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x71560a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x71560a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x71560a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x71560a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x71560a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x71560a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x715617` | **INT_ADD** | `(unique, 0x100009b8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 170 | `0x715617` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x715617` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 172 | `0x715617` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x715617` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x715617` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x715617` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x715617` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x715617` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x715617` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x715617` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x715617` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x715617` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x715617` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x715617` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x715617` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x715617` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x715617` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x715617` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x715617` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x715617` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x715617` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x715617` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x715617` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x715617` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x715617` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x715617` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x715617` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x715617` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x715624` | **INT_ADD** | `(unique, 0x100009bc, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 199 | `0x715624` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x715624` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 201 | `0x715624` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x715624` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x715624` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x715624` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x715624` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x715624` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x715624` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x715624` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x715624` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x715624` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x715624` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x715624` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x715624` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x715624` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x715624` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x715624` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x715624` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x715624` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x715624` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x715624` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x715624` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x715624` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x715624` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x715624` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x715624` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x715624` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x715630` | **INT_ADD** | `(unique, 0x100009c0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 228 | `0x715630` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x715630` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 230 | `0x715630` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x715630` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x715630` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x715630` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x715630` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x715630` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x715630` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x715630` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x715630` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x715630` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x715630` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x715630` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x715630` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x715630` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x715630` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x715630` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x715630` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x715630` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x715630` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x715630` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x715630` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x715630` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x715630` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x715630` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x715630` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x715630` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x71563d` | **INT_ADD** | `(unique, 0x100009c4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 257 | `0x71563d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x71563d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 259 | `0x71563d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x71563d` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x71563d` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x71563d` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x71563d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x71563d` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x71563d` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x71563d` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x71563d` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x71563d` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x71563d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x71563d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x71563d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x71563d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x71563d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x71563d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x71563d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x71563d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x71563d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x71563d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x71563d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x71563d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x71563d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x71563d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x71563d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x71563d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x715646` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc6aa7c, 4)` | Load value from memory address |
| | | | | | |
| 286 | `0x715651` | **INT_ADD** | `(unique, 0x100009c8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 287 | `0x715651` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x715651` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 289 | `0x715651` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x715651` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x715651` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x715651` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x715651` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x715651` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x715651` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x715651` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x715651` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x715651` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x715651` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x715651` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x715651` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x715651` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x715651` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x715651` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x715651` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x715651` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x715651` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x715651` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x715651` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x715651` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x715651` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x715651` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x715651` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x715651` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x71565d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 316 | `0x71565d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x71565d` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x71565d` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x71565d` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x71565d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x71565d` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x71565d` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x71565d` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x71565d` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x71565d` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x71565d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x71565d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x71565d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x71565d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x71565d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x71565d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x71565d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x71565d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x71565d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x71565d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x71565d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x71565d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x71565d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x71565d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x71565d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x71565d` | **COPY** | `(unique, 0x1000090c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x715664` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 343 | `0x71566a` | **CBRANCH** | `` | `(ram, 0x715b57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 344 | `0x71566a` | **COPY** | `(unique, 0x10000918, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x71567e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 346 | `0x715680` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x715682` | **COPY** | `(ram, 0xc4b954, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x715688` | **COPY** | `(ram, 0xc4b950, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x71568e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 350 | `0x71568e` | **COPY** | `(unique, 0x10000920, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 351 | `0x71568e` | **COPY** | `(unique, 0x10000944, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x715693` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x100009cc, 4), (const, 0x5, 4)` | Integer addition |
| 353 | `0x715693` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000920, 4), (unique, 0x10000924, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x715693` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x715693` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000944, 4), (unique, 0x10000948, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x715693` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x715693` | **MULTIEQUAL** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (ram, 0xb7c502, 2)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x715693` | **MULTIEQUAL** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (ram, 0xb7c504, 2)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x715693` | **MULTIEQUAL** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (ram, 0xb7c506, 2)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x715693` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x715693` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x715693` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x715693` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x715693` | **MULTIEQUAL** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (ram, 0xc6e954, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x715693` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x715693` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x715693` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x715693` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x715693` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x715693` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x715693` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x715693` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x715693` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x715693` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x715693` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x715693` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x715693` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x715693` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x715693` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x715693` | **CAST** | `(unique, 0x100009cc, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x71569c` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x50, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 382 | `0x7156a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 383 | `0x7156a0` | **PTRSUB** | `(unique, 0x1000071e, 4)` | `(const, 0x0, 4), (const, 0x8d5658, 4)` | Pointer subtraction or struct field offset access |
| 384 | `0x7156a0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000071e, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x7156a7` | **FLOAT_MULT** | `(unique, 0x100006c2, 4)` | `(unique, 0x100009d0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 386 | `0x7156a7` | **CAST** | `(unique, 0x100009d0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x7156ad` | **FLOAT_ADD** | `(unique, 0x100006c6, 4)` | `(unique, 0x100006c2, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 388 | `0x7156b3` | **FLOAT_MULT** | `(unique, 0x100006ca, 4)` | `(unique, 0x100006c6, 4), (ram, 0xc6e954, 4)` | Floating-point multiplication |
| | | | | | |
| 389 | `0x71572b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 390 | `0x71572b` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x71572b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x71572b` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x71572b` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x71572b` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x71572b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x71572b` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x71572b` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x71572b` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x71572b` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x71572b` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x71572b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x71572b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x71572b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x71572b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x71572b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x71572b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100006ca, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x71572b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x71572b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x71572b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x71572b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x71572b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x71572b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x71572b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x71572b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x71572b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 416 | `0x715730` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffe00, 4)` | Bitwise AND |
| | | | | | |
| 417 | `0x715735` | **INT_ADD** | `(unique, 0x100009d4, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer addition |
| 418 | `0x715735` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x71573e` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100009d8, 4)` | P-code operation |
| 420 | `0x71573e` | **CAST** | `(unique, 0x100009d8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x715742` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 422 | `0x715744` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 423 | `0x71574a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 424 | `0x71574a` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x71574a` | **INDIRECT** | `(register, 0x1120, 10)` | `(unique, 0x10000956, 10), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x71574a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x71574a` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x71574a` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x71574a` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x71574a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x71574a` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x71574a` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x71574a` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x71574a` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x71574a` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x71574a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x71574a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x71574a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x71574a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x71574a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x71574a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x71574a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x71574a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x71574a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x71574a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x71574a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x71574a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x71574a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x71574a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x71574a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x71574a` | **COPY** | `(unique, 0x10000956, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x71574f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffe00, 4)` | Bitwise AND |
| | | | | | |
| 453 | `0x715754` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer addition |
| | | | | | |
| 454 | `0x715759` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000090c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 455 | `0x71575f` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100009dc, 4)` | P-code operation |
| 456 | `0x71575f` | **CAST** | `(unique, 0x100009dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x715763` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 458 | `0x715769` | **CBRANCH** | `` | `(ram, 0x715772, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x71576b` | **INT_ADD** | `(unique, 0x100009e4, 4)` | `(unique, 0x1000090c, 4), (const, 0x30, 4)` | Integer addition |
| 460 | `0x71576b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x715770` | **BRANCH** | `` | `(ram, 0x715779, 1)` | Unconditional jump to target address |
| | | | | | |
| 462 | `0x715777` | **PTRSUB** | `(unique, 0x100009e0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 463 | `0x715777` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100009e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x715779` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 465 | `0x71577d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 466 | `0x71577d` | **FLOAT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 467 | `0x715788` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x715788` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 469 | `0x715788` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 470 | `0x715788` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x71578b` | **INT_ADD** | `(unique, 0x100009ec, 4)` | `(unique, 0x100009e8, 4), (const, 0x1, 4)` | Integer addition |
| 472 | `0x71578b` | **CAST** | `(unique, 0x100009e8, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 473 | `0x71578b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 474 | `0x715793` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x100009f0, 4), (const, 0x50, 4)` | Signed integer remainder / modulo |
| 475 | `0x715793` | **CAST** | `(unique, 0x100009f0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x715795` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000090c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 477 | `0x715797` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 478 | `0x7157a5` | **INT_ADD** | `(unique, 0x100009f4, 4)` | `(unique, 0x1000090c, 4), (const, 0x30, 4)` | Integer addition |
| 479 | `0x7157a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x7157a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 481 | `0x7157a8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x100009f8, 4)` | P-code operation |
| 482 | `0x7157a8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1120, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 483 | `0x7157a8` | **PTRSUB** | `(unique, 0x10000722, 4)` | `(const, 0x0, 4), (const, 0x8d5658, 4)` | Pointer subtraction or struct field offset access |
| 484 | `0x7157a8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000722, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 485 | `0x7157a8` | **CAST** | `(unique, 0x100009f8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x7157b7` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffc0, 4)` | P-code operation |
| 487 | `0x7157b7` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 488 | `0x7157bb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 489 | `0x7157c7` | **CBRANCH** | `` | `(ram, 0x7157ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x7157c9` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 491 | `0x7157ce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 492 | `0x7157d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 493 | `0x7157d2` | **FLOAT_SUB** | `(unique, 0x100001bf, 4)` | `(unique, 0xa900, 4), (unique, 0x100009fc, 4)` | Floating-point subtraction |
| 494 | `0x7157d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 495 | `0x7157d2` | **CAST** | `(unique, 0x100009fc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x7157dd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100001bf, 4)` | Floating-point less-than |
| | | | | | |
| 497 | `0x7157e0` | **CBRANCH** | `` | `(ram, 0x7157fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 498 | `0x7157e0` | **COPY** | `(unique, 0x10000914, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 499 | `0x7157e0` | **COPY** | `(unique, 0x10000980, 4)` | `(unique, 0x100001ab, 4)` | Direct copy/assignment of a value |
| 500 | `0x7157e0` | **COPY** | `(unique, 0x10000988, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 501 | `0x7157e0` | **COPY** | `(unique, 0x10000990, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 502 | `0x7157f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 503 | `0x7157f2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7157f2` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7157f2` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7157f2` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7157f2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7157f2` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7157f2` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7157f2` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7157f2` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7157f2` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7157f2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7157f2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7157f2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x7157f2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7157f2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x7157f2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x6600, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x7157f2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x7157f2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x7157f2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7157f2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001ab, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7157f2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7157f2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa900, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7157f2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000980, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7157f2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000988, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7157f2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000990, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x7157f9` | **BRANCH** | `` | `(ram, 0x715801, 1)` | Unconditional jump to target address |
| 529 | `0x7157f9` | **COPY** | `(unique, 0x10000910, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 530 | `0x715801` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000910, 4), (unique, 0x10000914, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x715801` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x715801` | **MULTIEQUAL** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (ram, 0xb7c502, 2)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x715801` | **MULTIEQUAL** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (ram, 0xb7c504, 2)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x715801` | **MULTIEQUAL** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (ram, 0xb7c506, 2)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x715801` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x715801` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x715801` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x715801` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x715801` | **MULTIEQUAL** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (ram, 0xc6e954, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x715801` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x715801` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x715801` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x715801` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x715801` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x715801` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x715801` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x715801` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x715801` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x715801` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x715801` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100001ab, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x715801` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x715801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x715801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000980, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x715801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000988, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x715801` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000990, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 556 | `0x715807` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 557 | `0x715807` | **CBRANCH** | `` | `(ram, 0x715afd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 558 | `0x715807` | **COPY** | `(unique, 0x1000093c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 559 | `0x715807` | **COPY** | `(unique, 0x10000960, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 560 | `0x715807` | **COPY** | `(unique, 0x1000096c, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 561 | `0x71580d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000090c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 562 | `0x71580f` | **INT_ADD** | `(unique, 0x10000a00, 4)` | `(unique, 0x1000090c, 4), (const, 0x30, 4)` | Integer addition |
| 563 | `0x71580f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x715812` | **CBRANCH** | `` | `(ram, 0x715819, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x715814` | **PTRSUB** | `(unique, 0x10000a04, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 566 | `0x715814` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x715819` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 568 | `0x715819` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 569 | `0x71581b` | **FLOAT_SUB** | `(unique, 0x100001db, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 570 | `0x71581f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100001db, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 571 | `0x71582a` | **INT_ADD** | `(unique, 0x10000a08, 4)` | `(unique, 0x1000090c, 4), (const, 0x30, 4)` | Integer addition |
| 572 | `0x71582a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a08, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x71582d` | **CBRANCH** | `` | `(ram, 0x715842, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 574 | `0x71582f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000090c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 575 | `0x715831` | **CBRANCH** | `` | `(ram, 0x715838, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x715833` | **PTRSUB** | `(unique, 0x10000a10, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 577 | `0x715833` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 578 | `0x715838` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 579 | `0x715838` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 580 | `0x71583a` | **FLOAT_SUB** | `(unique, 0x100001eb, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 581 | `0x71583e` | **FLOAT_NEG** | `(unique, 0x100001ef, 4)` | `(unique, 0x100001eb, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 582 | `0x715840` | **BRANCH** | `` | `(ram, 0x715851, 1)` | Unconditional jump to target address |
| | | | | | |
| 583 | `0x715842` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000090c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 584 | `0x715844` | **CBRANCH** | `` | `(ram, 0x71584b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x715846` | **PTRSUB** | `(unique, 0x10000a0c, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 586 | `0x715846` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a0c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x71584b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 588 | `0x71584b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 589 | `0x71584d` | **FLOAT_SUB** | `(unique, 0x10000237, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 590 | `0x715851` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000090c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 591 | `0x715851` | **MULTIEQUAL** | `(unique, 0x100001f3, 4)` | `(unique, 0x100001ef, 4), (unique, 0x10000237, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 592 | `0x715853` | **INT_ADD** | `(unique, 0x10000a14, 4)` | `(unique, 0x1000090c, 4), (const, 0x30, 4)` | Integer addition |
| 593 | `0x715853` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x715856` | **CBRANCH** | `` | `(ram, 0x71585d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x715858` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 596 | `0x71585d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 597 | `0x71585d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x71585d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 599 | `0x715860` | **FLOAT_SUB** | `(unique, 0x1000024b, 4)` | `(unique, 0x10000a18, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| 600 | `0x715860` | **CAST** | `(unique, 0x10000a18, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x715864` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000024b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 602 | `0x71586f` | **INT_ADD** | `(unique, 0x10000a1c, 4)` | `(unique, 0x1000090c, 4), (const, 0x30, 4)` | Integer addition |
| 603 | `0x71586f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x715872` | **CBRANCH** | `` | `(ram, 0x715888, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 605 | `0x715874` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000090c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 606 | `0x715876` | **CBRANCH** | `` | `(ram, 0x71587d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x715878` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 608 | `0x71587d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 609 | `0x71587d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x71587d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 611 | `0x715880` | **FLOAT_SUB** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000a24, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| 612 | `0x715880` | **CAST** | `(unique, 0x10000a24, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 613 | `0x715884` | **FLOAT_NEG** | `(unique, 0x10000227, 4)` | `(unique, 0x1000022b, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 614 | `0x715886` | **BRANCH** | `` | `(ram, 0x715898, 1)` | Unconditional jump to target address |
| | | | | | |
| 615 | `0x715888` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000090c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 616 | `0x71588a` | **CBRANCH** | `` | `(ram, 0x715891, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x71588c` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 618 | `0x715891` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 619 | `0x715891` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x715891` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 621 | `0x715894` | **FLOAT_SUB** | `(unique, 0x1000021b, 4)` | `(unique, 0x10000a20, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| 622 | `0x715894` | **CAST** | `(unique, 0x10000a20, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x715898` | **MULTIEQUAL** | `(unique, 0x10000217, 4)` | `(unique, 0x10000227, 4), (unique, 0x1000021b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 624 | `0x7158a0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f3, 4), (unique, 0x10000217, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 625 | `0x7158a3` | **INT_ADD** | `(unique, 0x10000a28, 4)` | `(unique, 0x1000090c, 4), (const, 0x30, 4)` | Integer addition |
| 626 | `0x7158a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x7158a6` | **CBRANCH** | `` | `(ram, 0x7158eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 628 | `0x7158a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000090c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 629 | `0x7158aa` | **CBRANCH** | `` | `(ram, 0x7158b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 630 | `0x7158ac` | **PTRSUB** | `(unique, 0x10000a3c, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 631 | `0x7158ac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x7158b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 633 | `0x7158b1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 634 | `0x7158b3` | **FLOAT_SUB** | `(unique, 0x1000025f, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 635 | `0x7158b7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x1000025f, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 636 | `0x7158c2` | **INT_ADD** | `(unique, 0x10000a40, 4)` | `(unique, 0x1000090c, 4), (const, 0x30, 4)` | Integer addition |
| 637 | `0x7158c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x7158c5` | **CBRANCH** | `` | `(ram, 0x7158da, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 639 | `0x7158c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000090c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 640 | `0x7158c9` | **CBRANCH** | `` | `(ram, 0x7158d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x7158cb` | **PTRSUB** | `(unique, 0x10000a48, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 642 | `0x7158cb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x7158d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 644 | `0x7158d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 645 | `0x7158d2` | **FLOAT_SUB** | `(unique, 0x1000026f, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 646 | `0x7158d6` | **FLOAT_NEG** | `(unique, 0x10000273, 4)` | `(unique, 0x1000026f, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 647 | `0x7158d8` | **BRANCH** | `` | `(ram, 0x71592f, 1)` | Unconditional jump to target address |
| | | | | | |
| 648 | `0x7158da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000090c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 649 | `0x7158dc` | **CBRANCH** | `` | `(ram, 0x7158e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 650 | `0x7158de` | **PTRSUB** | `(unique, 0x10000a44, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 651 | `0x7158de` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x7158e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 653 | `0x7158e3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 654 | `0x7158e5` | **FLOAT_SUB** | `(unique, 0x100002a3, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 655 | `0x7158e9` | **BRANCH** | `` | `(ram, 0x71592f, 1)` | Unconditional jump to target address |
| | | | | | |
| 656 | `0x7158eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000090c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 657 | `0x7158ed` | **CBRANCH** | `` | `(ram, 0x7158f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 658 | `0x7158ef` | **PTRSUB** | `(unique, 0x10000a2c, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 659 | `0x7158ef` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x7158f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 661 | `0x7158f4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x7158f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 663 | `0x7158f7` | **FLOAT_SUB** | `(unique, 0x100002b7, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| | | | | | |
| 664 | `0x7158fb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100002b7, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 665 | `0x715906` | **INT_ADD** | `(unique, 0x10000a30, 4)` | `(unique, 0x1000090c, 4), (const, 0x30, 4)` | Integer addition |
| 666 | `0x715906` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a30, 4)` | Type cast without changing bit representation |
| | | | | | |
| 667 | `0x715909` | **CBRANCH** | `` | `(ram, 0x71591f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 668 | `0x71590b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000090c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 669 | `0x71590d` | **CBRANCH** | `` | `(ram, 0x715914, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 670 | `0x71590f` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 671 | `0x715914` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 672 | `0x715914` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x715914` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 674 | `0x715917` | **FLOAT_SUB** | `(unique, 0x10000297, 4)` | `(unique, 0x10000a38, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| 675 | `0x715917` | **CAST** | `(unique, 0x10000a38, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x71591b` | **FLOAT_NEG** | `(unique, 0x10000293, 4)` | `(unique, 0x10000297, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 677 | `0x71591d` | **BRANCH** | `` | `(ram, 0x71592f, 1)` | Unconditional jump to target address |
| | | | | | |
| 678 | `0x71591f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000090c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 679 | `0x715921` | **CBRANCH** | `` | `(ram, 0x715928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 680 | `0x715923` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 681 | `0x715928` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 682 | `0x715928` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x715928` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 684 | `0x71592b` | **FLOAT_SUB** | `(unique, 0x10000287, 4)` | `(unique, 0x10000a34, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| 685 | `0x71592b` | **CAST** | `(unique, 0x10000a34, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x71592f` | **MULTIEQUAL** | `(unique, 0x10000277, 4)` | `(unique, 0x10000273, 4), (unique, 0x100002a3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x71592f` | **FLOAT_MULT** | `(unique, 0x1000027b, 4)` | `(unique, 0x10000277, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| | | | | | |
| 688 | `0x71593d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f400000, 4), (unique, 0x1000027b, 4)` | Floating-point less-than |
| | | | | | |
| 689 | `0x715940` | **CBRANCH** | `` | `(ram, 0x715965, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 690 | `0x715958` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 691 | `0x715958` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x715958` | **INDIRECT** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x715958` | **INDIRECT** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x715958` | **INDIRECT** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x715958` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x715958` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x715958` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x715958` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x715958` | **INDIRECT** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x715958` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x715958` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x715958` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x715958` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x715958` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x715958` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x715958` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x715958` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x715958` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x715958` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x715958` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x715958` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x715958` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x715958` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x715958` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x715958` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 716 | `0x715963` | **BRANCH** | `` | `(ram, 0x715967, 1)` | Unconditional jump to target address |
| | | | | | |
| 717 | `0x715967` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x715967` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x715967` | **MULTIEQUAL** | `(ram, 0xb7c502, 2)` | `(ram, 0xb7c502, 2), (ram, 0xb7c502, 2)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x715967` | **MULTIEQUAL** | `(ram, 0xb7c504, 2)` | `(ram, 0xb7c504, 2), (ram, 0xb7c504, 2)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x715967` | **MULTIEQUAL** | `(ram, 0xb7c506, 2)` | `(ram, 0xb7c506, 2), (ram, 0xb7c506, 2)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x715967` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x715967` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x715967` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x715967` | **MULTIEQUAL** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (ram, 0xc6aa7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x715967` | **MULTIEQUAL** | `(ram, 0xc6e954, 4)` | `(ram, 0xc6e954, 4), (ram, 0xc6e954, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x715967` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x715967` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x715967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x715967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x715967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x715967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x715967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x715967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x715967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x715967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x715967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x715967` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x715967` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x715967` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x715967` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x715967` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 743 | `0x715969` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 744 | `0x715969` | **CBRANCH** | `` | `(ram, 0x715afd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 745 | `0x715969` | **COPY** | `(unique, 0x10000964, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 746 | `0x715969` | **COPY** | `(unique, 0x10000970, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 747 | `0x71596f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4c, 4), (const, 0x2, 4)` | Integer addition |
| 748 | `0x71596f` | **CAST** | `(unique, 0x10000a4c, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x715978` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x50, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 750 | `0x71597a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000a50, 4), (const, 0x3, 4)` | Integer addition |
| 751 | `0x71597a` | **CAST** | `(unique, 0x10000a50, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x715981` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 753 | `0x715981` | **PTRSUB** | `(unique, 0x10000726, 4)` | `(const, 0x0, 4), (const, 0x8d5658, 4)` | Pointer subtraction or struct field offset access |
| 754 | `0x715981` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000726, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 755 | `0x715989` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x50, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 756 | `0x71598b` | **FLOAT_MULT** | `(unique, 0x100002db, 4)` | `(unique, 0x10000a54, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |

---

[Next part →](pcode_2.md)