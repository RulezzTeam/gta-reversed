_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00716380`

> **Function:** `FUN_00716380` | **Entry:** `0x716380` | **Total ops:** 2654

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0049ea50` | `0x49ea50` | — | [method.md](../FUN_0049ea50_0x49ea50/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00713630` | `0x713630` | — | [method.md](../FUN_00713630_0x713630/method.md) | No |
| `thunk_FUN_00409aaa` | `0x700cc0` | — | [method.md](../thunk_FUN_00409aaa_0x700cc0/method.md) | No |
| `FUN_00700d70` | `0x700d70` | — | [method.md](../FUN_00700d70_0x700d70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_00509760` | `0x509760` | — | [method.md](../FUN_00509760_0x509760/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_00715f40` | `0x715f40` | — | [method.md](../FUN_00715f40_0x715f40/method.md) | No |
| `FUN_007135f0` | `0x7135f0` | — | [method.md](../FUN_007135f0_0x7135f0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef6b0` | `0x7ef6b0` | — | [method.md](../FUN_007ef6b0_0x7ef6b0/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |
| `FUN_00700e00` | `0x700e00` | — | [method.md](../FUN_00700e00_0x700e00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| undefined1 | undefined1 | — |
| float10 | float10 | — |
| char | char | — |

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
| 0 | `0x716388` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x71638a` | **CBRANCH** | `` | `(ram, 0x716496, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x716392` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x716392` | **INDIRECT** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x716392` | **INDIRECT** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x716392` | **INDIRECT** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x716392` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x716392` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x716392` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x716392` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x716392` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x716392` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x716392` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x716392` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x716392` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x716392` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x716392` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x716392` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x716392` | **INDIRECT** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x716392` | **INDIRECT** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x716392` | **INDIRECT** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x716392` | **INDIRECT** | `(ram, 0xc6e964, 4)` | `(ram, 0xc6e964, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x716392` | **INDIRECT** | `(ram, 0xc6e968, 4)` | `(ram, 0xc6e968, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x716392` | **INDIRECT** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x716392` | **INDIRECT** | `(ram, 0xc6e970, 4)` | `(ram, 0xc6e970, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x716392` | **INDIRECT** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x716392` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x716392` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x716392` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x716392` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x716392` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x716392` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x716392` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x716392` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x716392` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x716392` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x716392` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x716392` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x716392` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x716392` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x716392` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x716392` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x716392` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x716392` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x716397` | **INT_ADD** | `(unique, 0x100005f0, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Integer addition |
| 45 | `0x716397` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x716397` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x71639d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x71639f` | **CBRANCH** | `` | `(ram, 0x716496, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7163aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ea50, 8)` | Direct function call |
| 50 | `0x7163aa` | **INDIRECT** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7163aa` | **INDIRECT** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7163aa` | **INDIRECT** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7163aa` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7163aa` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7163aa` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7163aa` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7163aa` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7163aa` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7163aa` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7163aa` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7163aa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7163aa` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7163aa` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7163aa` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7163aa` | **INDIRECT** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7163aa` | **INDIRECT** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7163aa` | **INDIRECT** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7163aa` | **INDIRECT** | `(ram, 0xc6e964, 4)` | `(ram, 0xc6e964, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7163aa` | **INDIRECT** | `(ram, 0xc6e968, 4)` | `(ram, 0xc6e968, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7163aa` | **INDIRECT** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7163aa` | **INDIRECT** | `(ram, 0xc6e970, 4)` | `(ram, 0xc6e970, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7163aa` | **INDIRECT** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7163aa` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7163aa` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7163aa` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7163aa` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7163aa` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7163aa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7163aa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7163aa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7163aa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7163aa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7163aa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7163aa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7163aa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7163aa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7163aa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7163aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7163aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7163aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x7163af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x7163b2` | **COPY** | `(ram, 0x8d5388, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7163bc` | **CBRANCH** | `` | `(ram, 0x7163ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7163be` | **COPY** | `(ram, 0x8d5388, 4)` | `(const, 0x3f28f5c3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x7163c8` | **BRANCH** | `` | `(ram, 0x7163d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x7163ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x7163cc` | **CBRANCH** | `` | `(ram, 0x7163d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x7163ce` | **COPY** | `(ram, 0x8d5388, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x7163d8` | **MULTIEQUAL** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4), (ram, 0x8d5388, 4), (ram, 0x8d5388, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x7163e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 101 | `0x7163e4` | **INDIRECT** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7163e4` | **INDIRECT** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7163e4` | **INDIRECT** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7163e4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7163e4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7163e4` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7163e4` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7163e4` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7163e4` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7163e4` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7163e4` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7163e4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7163e4` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7163e4` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7163e4` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7163e4` | **INDIRECT** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7163e4` | **INDIRECT** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7163e4` | **INDIRECT** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7163e4` | **INDIRECT** | `(ram, 0xc6e964, 4)` | `(ram, 0xc6e964, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7163e4` | **INDIRECT** | `(ram, 0xc6e968, 4)` | `(ram, 0xc6e968, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7163e4` | **INDIRECT** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7163e4` | **INDIRECT** | `(ram, 0xc6e970, 4)` | `(ram, 0xc6e970, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7163e4` | **INDIRECT** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7163e4` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7163e4` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7163e4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7163e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7163e4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7163e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7163e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7163e4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7163e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7163e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7163e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7163e4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7163e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7163e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7163e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7163e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7163e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7163e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x7163f0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 143 | `0x7163f0` | **CBRANCH** | `` | `(ram, 0x716496, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x7163fb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xb4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 145 | `0x7163fb` | **CBRANCH** | `` | `(ram, 0x716407, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x7163fd` | **COPY** | `(ram, 0xc6aa5c, 4)` | `(const, 0xb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x716407` | **CALL** | `(unique, 0x100005f4, 10)` | `(ram, 0x713630, 8)` | Direct function call |
| 148 | `0x716407` | **INDIRECT** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x716407` | **INDIRECT** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x716407` | **INDIRECT** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x716407` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x716407` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x716407` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x716407` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x716407` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x716407` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x716407` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x716407` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x716407` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x716407` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x716407` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x716407` | **MULTIEQUAL** | `(ram, 0xc6aa5c, 4)` | `(register, 0x0, 4), (ram, 0xc6aa5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x716407` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x716407` | **INDIRECT** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x716407` | **INDIRECT** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x716407` | **INDIRECT** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x716407` | **INDIRECT** | `(ram, 0xc6e964, 4)` | `(ram, 0xc6e964, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x716407` | **INDIRECT** | `(ram, 0xc6e968, 4)` | `(ram, 0xc6e968, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x716407` | **INDIRECT** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x716407` | **INDIRECT** | `(ram, 0xc6e970, 4)` | `(ram, 0xc6e970, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x716407` | **INDIRECT** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x716407` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x716407` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x716407` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x716407` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x716407` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x716407` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x716407` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x716407` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x716407` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x716407` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x716407` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x716407` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x716407` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x716407` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x716407` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x716407` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x716407` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x716407` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x716407` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005f4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x71640c` | **FLOAT2FLOAT** | `(ram, 0xc6aa58, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 192 | `0x716417` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 193 | `0x716419` | **CBRANCH** | `` | `(ram, 0x716420, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x71641b` | **INT_ADD** | `(unique, 0x10000602, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 195 | `0x71641b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000602, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x71641e` | **BRANCH** | `` | `(ram, 0x716425, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x716420` | **PTRSUB** | `(unique, 0x100005fe, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x716420` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x716425` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x716426` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x716426` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x71642a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 203 | `0x71642c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x71642c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x716433` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003c6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 206 | `0x716433` | **INT_AND** | `(unique, 0x100003c6, 4)` | `(ram, 0xc6e974, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 207 | `0x716442` | **CBRANCH** | `` | `(ram, 0x71644b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x716444` | **INT_OR** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 209 | `0x71644b` | **MULTIEQUAL** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (ram, 0xc6e974, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x716450` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d538c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 211 | `0x716452` | **CBRANCH** | `` | `(ram, 0x7164b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x716458` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x435c0000, 4)` | Floating-point less-than |
| | | | | | |
| 213 | `0x716464` | **FLOAT_MULT** | `(unique, 0x100003d0, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x71646f` | **CBRANCH** | `` | `(ram, 0x71649a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x716471` | **FLOAT_ADD** | `(unique, 0x100003d8, 4)` | `(unique, 0x100003d0, 4), (ram, 0xc6e970, 4)` | Floating-point addition |
| | | | | | |
| 216 | `0x71647d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x437f0000, 4), (unique, 0x100003d8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 217 | `0x716488` | **CBRANCH** | `` | `(ram, 0x7164bd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x716496` | **MULTIEQUAL** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4), (ram, 0x8d5388, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x716496` | **MULTIEQUAL** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1), (ram, 0x8d538c, 1)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x716496` | **MULTIEQUAL** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4), (ram, 0x8d5390, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x716496` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x716496` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x716496` | **MULTIEQUAL** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (ram, 0xb7c4c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x716496` | **MULTIEQUAL** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (ram, 0xb7c4c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x716496` | **MULTIEQUAL** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (ram, 0xb7c4c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x716496` | **MULTIEQUAL** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (ram, 0xb7c4ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x716496` | **MULTIEQUAL** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (ram, 0xb7c4cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x716496` | **MULTIEQUAL** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (ram, 0xb7c4ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x716496` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x716496` | **MULTIEQUAL** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (ram, 0xc6aa58, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x716496` | **MULTIEQUAL** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (ram, 0xc6aa5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x716496` | **MULTIEQUAL** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (ram, 0xc6bfc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x716496` | **MULTIEQUAL** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4), (ram, 0xc6e958, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x716496` | **MULTIEQUAL** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4), (ram, 0xc6e95c, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x716496` | **MULTIEQUAL** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4), (ram, 0xc6e960, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x716496` | **MULTIEQUAL** | `(ram, 0xc6e964, 4)` | `(ram, 0xc6e964, 4), (ram, 0xc6e964, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x716496` | **MULTIEQUAL** | `(ram, 0xc6e968, 4)` | `(ram, 0xc6e968, 4), (ram, 0xc6e968, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x716496` | **MULTIEQUAL** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4), (ram, 0xc6e96c, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x716496` | **MULTIEQUAL** | `(ram, 0xc6e970, 4)` | `(ram, 0xc6e970, 4), (ram, 0xc6e970, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x716496` | **MULTIEQUAL** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (ram, 0xc6e974, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x716496` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x716496` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x716496` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 244 | `0x716499` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 245 | `0x716499` | **COPY** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4)` | Direct copy/assignment of a value |
| 246 | `0x716499` | **COPY** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1)` | Direct copy/assignment of a value |
| 247 | `0x716499` | **COPY** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4)` | Direct copy/assignment of a value |
| 248 | `0x716499` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 249 | `0x716499` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 250 | `0x716499` | **COPY** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2)` | Direct copy/assignment of a value |
| 251 | `0x716499` | **COPY** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2)` | Direct copy/assignment of a value |
| 252 | `0x716499` | **COPY** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2)` | Direct copy/assignment of a value |
| 253 | `0x716499` | **COPY** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2)` | Direct copy/assignment of a value |
| 254 | `0x716499` | **COPY** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2)` | Direct copy/assignment of a value |
| 255 | `0x716499` | **COPY** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2)` | Direct copy/assignment of a value |
| 256 | `0x716499` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 257 | `0x716499` | **COPY** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4)` | Direct copy/assignment of a value |
| 258 | `0x716499` | **COPY** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4)` | Direct copy/assignment of a value |
| 259 | `0x716499` | **COPY** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4)` | Direct copy/assignment of a value |
| 260 | `0x716499` | **COPY** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4)` | Direct copy/assignment of a value |
| 261 | `0x716499` | **COPY** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4)` | Direct copy/assignment of a value |
| 262 | `0x716499` | **COPY** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4)` | Direct copy/assignment of a value |
| 263 | `0x716499` | **COPY** | `(ram, 0xc6e964, 4)` | `(ram, 0xc6e964, 4)` | Direct copy/assignment of a value |
| 264 | `0x716499` | **COPY** | `(ram, 0xc6e968, 4)` | `(ram, 0xc6e968, 4)` | Direct copy/assignment of a value |
| 265 | `0x716499` | **COPY** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4)` | Direct copy/assignment of a value |
| 266 | `0x716499` | **COPY** | `(ram, 0xc6e970, 4)` | `(ram, 0xc6e970, 4)` | Direct copy/assignment of a value |
| 267 | `0x716499` | **COPY** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4)` | Direct copy/assignment of a value |
| 268 | `0x716499` | **COPY** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4)` | Direct copy/assignment of a value |
| 269 | `0x716499` | **COPY** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4)` | Direct copy/assignment of a value |
| 270 | `0x716499` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 271 | `0x716499` | **COPY** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4)` | Direct copy/assignment of a value |
| 272 | `0x716499` | **COPY** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1)` | Direct copy/assignment of a value |
| 273 | `0x716499` | **COPY** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4)` | Direct copy/assignment of a value |
| 274 | `0x716499` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 275 | `0x716499` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 276 | `0x716499` | **COPY** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2)` | Direct copy/assignment of a value |
| 277 | `0x716499` | **COPY** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2)` | Direct copy/assignment of a value |
| 278 | `0x716499` | **COPY** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2)` | Direct copy/assignment of a value |
| 279 | `0x716499` | **COPY** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2)` | Direct copy/assignment of a value |
| 280 | `0x716499` | **COPY** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2)` | Direct copy/assignment of a value |
| 281 | `0x716499` | **COPY** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2)` | Direct copy/assignment of a value |
| 282 | `0x716499` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 283 | `0x716499` | **COPY** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4)` | Direct copy/assignment of a value |
| 284 | `0x716499` | **COPY** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4)` | Direct copy/assignment of a value |
| 285 | `0x716499` | **COPY** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4)` | Direct copy/assignment of a value |
| 286 | `0x716499` | **COPY** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4)` | Direct copy/assignment of a value |
| 287 | `0x716499` | **COPY** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4)` | Direct copy/assignment of a value |
| 288 | `0x716499` | **COPY** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4)` | Direct copy/assignment of a value |
| 289 | `0x716499` | **COPY** | `(ram, 0xc6e964, 4)` | `(ram, 0xc6e964, 4)` | Direct copy/assignment of a value |
| 290 | `0x716499` | **COPY** | `(ram, 0xc6e968, 4)` | `(ram, 0xc6e968, 4)` | Direct copy/assignment of a value |
| 291 | `0x716499` | **COPY** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4)` | Direct copy/assignment of a value |
| 292 | `0x716499` | **COPY** | `(ram, 0xc6e970, 4)` | `(const, 0x437f0000, 4)` | Direct copy/assignment of a value |
| 293 | `0x716499` | **COPY** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4)` | Direct copy/assignment of a value |
| 294 | `0x716499` | **COPY** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4)` | Direct copy/assignment of a value |
| 295 | `0x716499` | **COPY** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4)` | Direct copy/assignment of a value |
| 296 | `0x716499` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 297 | `0x716499` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 298 | `0x716499` | **COPY** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4)` | Direct copy/assignment of a value |
| 299 | `0x716499` | **COPY** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1)` | Direct copy/assignment of a value |
| 300 | `0x716499` | **COPY** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4)` | Direct copy/assignment of a value |
| 301 | `0x716499` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 302 | `0x716499` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 303 | `0x716499` | **COPY** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2)` | Direct copy/assignment of a value |
| 304 | `0x716499` | **COPY** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2)` | Direct copy/assignment of a value |
| 305 | `0x716499` | **COPY** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2)` | Direct copy/assignment of a value |
| 306 | `0x716499` | **COPY** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2)` | Direct copy/assignment of a value |
| 307 | `0x716499` | **COPY** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2)` | Direct copy/assignment of a value |
| 308 | `0x716499` | **COPY** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2)` | Direct copy/assignment of a value |
| 309 | `0x716499` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 310 | `0x716499` | **COPY** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4)` | Direct copy/assignment of a value |
| 311 | `0x716499` | **COPY** | `(ram, 0xc6aa5c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 312 | `0x716499` | **COPY** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4)` | Direct copy/assignment of a value |
| 313 | `0x716499` | **COPY** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4)` | Direct copy/assignment of a value |
| 314 | `0x716499` | **COPY** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4)` | Direct copy/assignment of a value |
| 315 | `0x716499` | **COPY** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4)` | Direct copy/assignment of a value |
| 316 | `0x716499` | **COPY** | `(ram, 0xc6e964, 4)` | `(ram, 0xc6e964, 4)` | Direct copy/assignment of a value |
| 317 | `0x716499` | **COPY** | `(ram, 0xc6e968, 4)` | `(ram, 0xc6e968, 4)` | Direct copy/assignment of a value |
| 318 | `0x716499` | **COPY** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4)` | Direct copy/assignment of a value |
| 319 | `0x716499` | **COPY** | `(ram, 0xc6e970, 4)` | `(ram, 0xc6e970, 4)` | Direct copy/assignment of a value |
| 320 | `0x716499` | **COPY** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4)` | Direct copy/assignment of a value |
| 321 | `0x716499` | **COPY** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4)` | Direct copy/assignment of a value |
| 322 | `0x716499` | **COPY** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4)` | Direct copy/assignment of a value |
| 323 | `0x716499` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 324 | `0x716499` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 325 | `0x71649a` | **FLOAT_SUB** | `(unique, 0x100003d4, 4)` | `(ram, 0xc6e970, 4), (unique, 0x100003d0, 4)` | Floating-point subtraction |
| | | | | | |
| 326 | `0x7164a6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100003d4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 327 | `0x7164b1` | **CBRANCH** | `` | `(ram, 0x7164bd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x7164b3` | **COPY** | `(ram, 0xc6e970, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 329 | `0x7164bd` | **MULTIEQUAL** | `(ram, 0xc6e970, 4)` | `(unique, 0x100003d8, 4), (unique, 0x100003d4, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 330 | `0x7164bf` | **CALL** | `` | `(ram, 0x700cc0, 8)` | Direct function call |
| 331 | `0x7164bf` | **INDIRECT** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7164bf` | **INDIRECT** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7164bf` | **INDIRECT** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7164bf` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7164bf` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7164bf` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7164bf` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7164bf` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7164bf` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7164bf` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7164bf` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7164bf` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7164bf` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7164bf` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7164bf` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7164bf` | **INDIRECT** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7164bf` | **INDIRECT** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7164bf` | **INDIRECT** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7164bf` | **INDIRECT** | `(ram, 0xc6e964, 4)` | `(ram, 0xc6e964, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7164bf` | **INDIRECT** | `(ram, 0xc6e968, 4)` | `(ram, 0xc6e968, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7164bf` | **INDIRECT** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7164bf` | **INDIRECT** | `(ram, 0xc6e970, 4)` | `(ram, 0xc6e970, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7164bf` | **INDIRECT** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7164bf` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7164bf` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7164bf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7164bf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7164bf` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7164bf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7164bf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100005c4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7164bf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100005c8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7164bf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7164bf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7164bf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7164bf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7164bf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7164bf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7164bf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7164bf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7164bf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7164bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7164bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7164bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7164bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7164bf` | **COPY** | `(unique, 0x100005c4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 376 | `0x7164bf` | **COPY** | `(unique, 0x100005c8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x7164c4` | **CALL** | `` | `(ram, 0x700d70, 8)` | Direct function call |
| 378 | `0x7164c4` | **INDIRECT** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7164c4` | **INDIRECT** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7164c4` | **INDIRECT** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7164c4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7164c4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7164c4` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7164c4` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7164c4` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7164c4` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7164c4` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7164c4` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7164c4` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7164c4` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7164c4` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7164c4` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7164c4` | **INDIRECT** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7164c4` | **INDIRECT** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7164c4` | **INDIRECT** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7164c4` | **INDIRECT** | `(ram, 0xc6e964, 4)` | `(ram, 0xc6e964, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7164c4` | **INDIRECT** | `(ram, 0xc6e968, 4)` | `(ram, 0xc6e968, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7164c4` | **INDIRECT** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7164c4` | **INDIRECT** | `(ram, 0xc6e970, 4)` | `(ram, 0xc6e970, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7164c4` | **INDIRECT** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7164c4` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7164c4` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7164c4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7164c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7164c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7164c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7164c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7164c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7164c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7164c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7164c4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7164c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x7164c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7164c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x7164c4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7164c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7164c4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7164c4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7164c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7164c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7164c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 422 | `0x7164d3` | **INT_ADD** | `(unique, 0x10000606, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 423 | `0x7164d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x7164d3` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 425 | `0x7164d3` | **INDIRECT** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7164d3` | **INDIRECT** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7164d3` | **INDIRECT** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7164d3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7164d3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7164d3` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7164d3` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7164d3` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7164d3` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7164d3` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7164d3` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7164d3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7164d3` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7164d3` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7164d3` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7164d3` | **INDIRECT** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7164d3` | **INDIRECT** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7164d3` | **INDIRECT** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7164d3` | **INDIRECT** | `(ram, 0xc6e964, 4)` | `(ram, 0xc6e964, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7164d3` | **INDIRECT** | `(ram, 0xc6e968, 4)` | `(ram, 0xc6e968, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7164d3` | **INDIRECT** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7164d3` | **INDIRECT** | `(ram, 0xc6e970, 4)` | `(ram, 0xc6e970, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x7164d3` | **INDIRECT** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7164d3` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7164d3` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x7164d3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x7164d3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x7164d3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x7164d3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7164d3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7164d3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7164d3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7164d3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7164d3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7164d3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7164d3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7164d3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7164d3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7164d3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7164d3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7164d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7164d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7164d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7164d3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7164d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000606, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x7164dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc6bfc8, 4)` | Load value from memory address |
| | | | | | |
| 471 | `0x7164e7` | **INT_ADD** | `(unique, 0x1000060a, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 472 | `0x7164e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 473 | `0x7164e7` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 474 | `0x7164e7` | **INDIRECT** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7164e7` | **INDIRECT** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7164e7` | **INDIRECT** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7164e7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7164e7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7164e7` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7164e7` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7164e7` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7164e7` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7164e7` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7164e7` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7164e7` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7164e7` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7164e7` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7164e7` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7164e7` | **INDIRECT** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7164e7` | **INDIRECT** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7164e7` | **INDIRECT** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7164e7` | **INDIRECT** | `(ram, 0xc6e964, 4)` | `(ram, 0xc6e964, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7164e7` | **INDIRECT** | `(ram, 0xc6e968, 4)` | `(ram, 0xc6e968, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7164e7` | **INDIRECT** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7164e7` | **INDIRECT** | `(ram, 0xc6e970, 4)` | `(ram, 0xc6e970, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7164e7` | **INDIRECT** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7164e7` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7164e7` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7164e7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7164e7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7164e7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7164e7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7164e7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7164e7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7164e7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7164e7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7164e7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7164e7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7164e7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7164e7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7164e7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x7164e7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x7164e7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x7164e7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x7164e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x7164e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x7164e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x7164e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x7164f8` | **INT_ADD** | `(unique, 0x1000060e, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 520 | `0x7164f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 521 | `0x7164f8` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 522 | `0x7164f8` | **INDIRECT** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7164f8` | **INDIRECT** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7164f8` | **INDIRECT** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7164f8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7164f8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7164f8` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7164f8` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7164f8` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7164f8` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7164f8` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7164f8` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7164f8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7164f8` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7164f8` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7164f8` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7164f8` | **INDIRECT** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7164f8` | **INDIRECT** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7164f8` | **INDIRECT** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7164f8` | **INDIRECT** | `(ram, 0xc6e964, 4)` | `(ram, 0xc6e964, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x7164f8` | **INDIRECT** | `(ram, 0xc6e968, 4)` | `(ram, 0xc6e968, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7164f8` | **INDIRECT** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7164f8` | **INDIRECT** | `(ram, 0xc6e970, 4)` | `(ram, 0xc6e970, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7164f8` | **INDIRECT** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7164f8` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7164f8` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7164f8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7164f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7164f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7164f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7164f8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7164f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7164f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7164f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7164f8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7164f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7164f8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7164f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7164f8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7164f8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7164f8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7164f8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7164f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7164f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7164f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7164f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x7164ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 568 | `0x7164ff` | **INDIRECT** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7164ff` | **INDIRECT** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7164ff` | **INDIRECT** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7164ff` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7164ff` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7164ff` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7164ff` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7164ff` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7164ff` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7164ff` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7164ff` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7164ff` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7164ff` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7164ff` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7164ff` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7164ff` | **INDIRECT** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7164ff` | **INDIRECT** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7164ff` | **INDIRECT** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7164ff` | **INDIRECT** | `(ram, 0xc6e964, 4)` | `(ram, 0xc6e964, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7164ff` | **INDIRECT** | `(ram, 0xc6e968, 4)` | `(ram, 0xc6e968, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7164ff` | **INDIRECT** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7164ff` | **INDIRECT** | `(ram, 0xc6e970, 4)` | `(ram, 0xc6e970, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7164ff` | **INDIRECT** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7164ff` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7164ff` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7164ff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7164ff` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7164ff` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7164ff` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7164ff` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7164ff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7164ff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7164ff` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7164ff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x7164ff` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7164ff` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x7164ff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7164ff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x7164ff` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7164ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x7164ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7164ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x7164ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x7164ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 612 | `0x716506` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 613 | `0x716510` | **CALL** | `` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 614 | `0x716510` | **INDIRECT** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x716510` | **INDIRECT** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x716510` | **INDIRECT** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x716510` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x716510` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x716510` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x716510` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x716510` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x716510` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x716510` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x716510` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x716510` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x716510` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x716510` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x716510` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x716510` | **INDIRECT** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x716510` | **INDIRECT** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x716510` | **INDIRECT** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x716510` | **INDIRECT** | `(ram, 0xc6e964, 4)` | `(ram, 0xc6e964, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x716510` | **INDIRECT** | `(ram, 0xc6e968, 4)` | `(ram, 0xc6e968, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x716510` | **INDIRECT** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x716510` | **INDIRECT** | `(ram, 0xc6e970, 4)` | `(ram, 0xc6e970, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x716510` | **INDIRECT** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x716510` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x716510` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x716510` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x716510` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x716510` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x716510` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x716510` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x716510` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x716510` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x716510` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x716510` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x716510` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x716510` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x716510` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x716510` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x716510` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x716510` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x716510` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x716510` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x716510` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x716510` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 658 | `0x71651d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003f2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 659 | `0x71651d` | **INT_AND** | `(unique, 0x100003f2, 4)` | `(ram, 0xc6e974, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 660 | `0x71651f` | **CBRANCH** | `` | `(ram, 0x716527, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 661 | `0x716521` | **INT_OR** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 662 | `0x716527` | **MULTIEQUAL** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (ram, 0xc6e974, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x716527` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 664 | `0x716533` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x509760, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 665 | `0x716533` | **INDIRECT** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x716533` | **INDIRECT** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x716533` | **INDIRECT** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x716533` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x716533` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x716533` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x716533` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x716533` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x716533` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x716533` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x716533` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x716533` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x716533` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x716533` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x716533` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x716533` | **INDIRECT** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x716533` | **INDIRECT** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x716533` | **INDIRECT** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x716533` | **INDIRECT** | `(ram, 0xc6e964, 4)` | `(ram, 0xc6e964, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x716533` | **INDIRECT** | `(ram, 0xc6e968, 4)` | `(ram, 0xc6e968, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x716533` | **INDIRECT** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x716533` | **INDIRECT** | `(ram, 0xc6e970, 4)` | `(ram, 0xc6e970, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x716533` | **INDIRECT** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x716533` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x716533` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x716533` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x716533` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x716533` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x716533` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x716533` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x716533` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x716533` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x716533` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x716533` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x716533` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x716533` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x716533` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x716533` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x716533` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x716533` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x716533` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x716533` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x716533` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x716533` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x716533` | **PTRSUB** | `(unique, 0x100004d0, 4)` | `(const, 0x0, 4), (const, 0xc6e964, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 710 | `0x71653b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 711 | `0x716541` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 712 | `0x71654b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x509760, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 713 | `0x71654b` | **INDIRECT** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x71654b` | **INDIRECT** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x71654b` | **INDIRECT** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x71654b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x71654b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x71654b` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x71654b` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x71654b` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x71654b` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x71654b` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x71654b` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x71654b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x71654b` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x71654b` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x71654b` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x71654b` | **INDIRECT** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x71654b` | **INDIRECT** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x71654b` | **INDIRECT** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x71654b` | **INDIRECT** | `(ram, 0xc6e964, 4)` | `(ram, 0xc6e964, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x71654b` | **INDIRECT** | `(ram, 0xc6e968, 4)` | `(ram, 0xc6e968, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x71654b` | **INDIRECT** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x71654b` | **INDIRECT** | `(ram, 0xc6e970, 4)` | `(ram, 0xc6e970, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x71654b` | **INDIRECT** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x71654b` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x71654b` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x71654b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x71654b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x71654b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x71654b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x71654b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x71654b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x71654b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x71654b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x71654b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x71654b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x71654b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x71654b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x71654b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x71654b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x71654b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x71654b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x71654b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x71654b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x71654b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x71654b` | **PTRSUB** | `(unique, 0x100004cc, 4)` | `(const, 0x0, 4), (const, 0xc6e958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 758 | `0x716553` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 759 | `0x716567` | **COPY** | `(ram, 0xc6e96c, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 760 | `0x71657c` | **COPY** | `(ram, 0xc6e958, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 761 | `0x716582` | **COPY** | `(ram, 0xc6e95c, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 762 | `0x716588` | **COPY** | `(ram, 0xc6e960, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 763 | `0x71658d` | **CBRANCH** | `` | `(ram, 0x716693, 1), (unique, 0x100003f9, 1)` | Conditional branch based on boolean condition |
| 764 | `0x71658d` | **BOOL_OR** | `(unique, 0x100003f9, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean OR |
| 765 | `0x71658d` | **COPY** | `(unique, 0x100005ac, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 766 | `0x71658d` | **COPY** | `(unique, 0x100005b8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 767 | `0x716593` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 768 | `0x71659b` | **FLOAT_ADD** | `(unique, 0x10000400, 4)` | `(ram, 0xc6aa58, 4), (const, 0x43480000, 4)` | Floating-point addition |
| | | | | | |
| 769 | `0x7165a5` | **CBRANCH** | `` | `(ram, 0x7165f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 770 | `0x7165a7` | **INT_ADD** | `(unique, 0x10000616, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 771 | `0x7165a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 772 | `0x7165a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000616, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x7165aa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 774 | `0x7165ae` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 775 | `0x7165b6` | **CALL** | `(unique, 0x1000061a, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7f00, 4), (unique, 0x6600,...` | Direct function call |
| 776 | `0x7165b6` | **INDIRECT** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x7165b6` | **INDIRECT** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x7165b6` | **INDIRECT** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x7165b6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x7165b6` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x7165b6` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x7165b6` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x7165b6` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7165b6` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7165b6` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7165b6` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7165b6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x7165b6` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x7165b6` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x7165b6` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x7165b6` | **INDIRECT** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x7165b6` | **INDIRECT** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x7165b6` | **INDIRECT** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x7165b6` | **INDIRECT** | `(ram, 0xc6e964, 4)` | `(unique, 0x100005ac, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x7165b6` | **INDIRECT** | `(ram, 0xc6e968, 4)` | `(unique, 0x100005b8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x7165b6` | **INDIRECT** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x7165b6` | **INDIRECT** | `(ram, 0xc6e970, 4)` | `(ram, 0xc6e970, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x7165b6` | **INDIRECT** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7165b6` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7165b6` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7165b6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7165b6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x7165b6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x7165b6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x7165b6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x7165b6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x7165b6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x7165b6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x7165b6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x7165b6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x7165b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x7165b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x7165b6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x7165b6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000061a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x7165bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 816 | `0x7165bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 817 | `0x7165bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 818 | `0x7165c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 819 | `0x7165c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 820 | `0x7165c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 821 | `0x7165d4` | **CBRANCH** | `` | `(ram, 0x7165e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 822 | `0x7165d6` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 823 | `0x7165de` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x18, 4)` | Direct function call |
| 824 | `0x7165de` | **INDIRECT** | `(ram, 0x8d5388, 4)` | `(ram, 0x8d5388, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x7165de` | **INDIRECT** | `(ram, 0x8d538c, 1)` | `(ram, 0x8d538c, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x7165de` | **INDIRECT** | `(ram, 0x8d5390, 4)` | `(ram, 0x8d5390, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x7165de` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x7165de` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x7165de` | **INDIRECT** | `(ram, 0xb7c4c4, 2)` | `(ram, 0xb7c4c4, 2), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x7165de` | **INDIRECT** | `(ram, 0xb7c4c6, 2)` | `(ram, 0xb7c4c6, 2), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x7165de` | **INDIRECT** | `(ram, 0xb7c4c8, 2)` | `(ram, 0xb7c4c8, 2), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x7165de` | **INDIRECT** | `(ram, 0xb7c4ca, 2)` | `(ram, 0xb7c4ca, 2), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x7165de` | **INDIRECT** | `(ram, 0xb7c4cc, 2)` | `(ram, 0xb7c4cc, 2), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x7165de` | **INDIRECT** | `(ram, 0xb7c4ce, 2)` | `(ram, 0xb7c4ce, 2), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x7165de` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x7165de` | **INDIRECT** | `(ram, 0xc6aa58, 4)` | `(ram, 0xc6aa58, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x7165de` | **INDIRECT** | `(ram, 0xc6aa5c, 4)` | `(ram, 0xc6aa5c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x7165de` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x7165de` | **INDIRECT** | `(ram, 0xc6e958, 4)` | `(ram, 0xc6e958, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x7165de` | **INDIRECT** | `(ram, 0xc6e95c, 4)` | `(ram, 0xc6e95c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x7165de` | **INDIRECT** | `(ram, 0xc6e960, 4)` | `(ram, 0xc6e960, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x7165de` | **INDIRECT** | `(ram, 0xc6e964, 4)` | `(ram, 0xc6e964, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x7165de` | **INDIRECT** | `(ram, 0xc6e968, 4)` | `(ram, 0xc6e968, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x7165de` | **INDIRECT** | `(ram, 0xc6e96c, 4)` | `(ram, 0xc6e96c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x7165de` | **INDIRECT** | `(ram, 0xc6e970, 4)` | `(ram, 0xc6e970, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x7165de` | **INDIRECT** | `(ram, 0xc6e974, 4)` | `(ram, 0xc6e974, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x7165de` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x7165de` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x7165de` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)