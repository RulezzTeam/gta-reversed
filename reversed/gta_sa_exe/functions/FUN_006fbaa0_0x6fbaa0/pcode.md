_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006fbaa0`

> **Function:** `FUN_006fbaa0` | **Entry:** `0x6fbaa0` | **Total ops:** 2457

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_004064a7` | `0x6fba20` | — | [method.md](../thunk_FUN_004064a7_0x6fba20/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef550` | `0x7ef550` | — | [method.md](../FUN_007ef550_0x7ef550/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| short | short | — |
| float * | float | — |
| byte | byte | — |
| int | int | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc3e010` | `DAT_00c3e010` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c3e010/code.c) | [references.md](../../data/globals/DAT_00c3e010/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fbaae` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xb79fd0, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x6fbab1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000041f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2 | `0x6fbab1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004bb, 4)` | Load value from memory address |
| 3 | `0x6fbab1` | **PTRSUB** | `(unique, 0x1000041f, 4)` | `(const, 0x0, 4), (const, 0xb7ca58, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fbab1` | **CAST** | `(unique, 0x100004bb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6fbac0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xbd4ccccd, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 6 | `0x6fbac3` | **CBRANCH** | `` | `(ram, 0x6fc16e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6fbac9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000423, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 8 | `0x6fbac9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004bf, 4)` | Load value from memory address |
| 9 | `0x6fbac9` | **PTRSUB** | `(unique, 0x10000423, 4)` | `(const, 0x0, 4), (const, 0xb7ca58, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fbac9` | **CAST** | `(unique, 0x100004bf, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6fbacf` | **FLOAT_SUB** | `(unique, 0x100003a4, 4)` | `(unique, 0xa900, 4), (const, 0x3e800000, 4)` | Floating-point subtraction |
| | | | | | |
| 12 | `0x6fbad5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003a4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 13 | `0x6fbae0` | **CBRANCH** | `` | `(ram, 0x6fbae4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x6fbae2` | **FLOAT_NEG** | `(unique, 0x100003ac, 4)` | `(unique, 0x100003a4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 15 | `0x6fbae4` | **MULTIEQUAL** | `(unique, 0x100003a8, 4)` | `(unique, 0x100003a4, 4), (unique, 0x100003ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6fbae4` | **FLOAT_SUB** | `(unique, 0x100003b0, 4)` | `(const, 0x3e99999a, 4), (unique, 0x100003a8, 4)` | Floating-point subtraction |
| | | | | | |
| 17 | `0x6fbaea` | **FLOAT_MULT** | `(unique, 0x100003b4, 4)` | `(unique, 0x100003b0, 4), (const, 0x40554fdf, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x6fbaf6` | **FLOAT_SUB** | `(unique, 0x100003e0, 4)` | `(const, 0x3f800000, 4), (ram, 0xc81304, 4)` | Floating-point subtraction |
| | | | | | |
| 19 | `0x6fbafc` | **FLOAT_MULT** | `(unique, 0x100003b8, 4)` | `(unique, 0x100003e0, 4), (unique, 0x100003b4, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x6fbb04` | **FLOAT_SUB** | `(unique, 0x100003d4, 4)` | `(const, 0x3f800000, 4), (ram, 0xc81300, 4)` | Floating-point subtraction |
| | | | | | |
| 21 | `0x6fbb0a` | **FLOAT_MULT** | `(unique, 0x100003bc, 4)` | `(unique, 0x100003d4, 4), (unique, 0x100003b8, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x6fbb12` | **FLOAT_SUB** | `(unique, 0x100003c8, 4)` | `(const, 0x3f800000, 4), (ram, 0xc812f0, 4)` | Floating-point subtraction |
| | | | | | |
| 23 | `0x6fbb18` | **FLOAT_MULT** | `(unique, 0x100003c0, 4)` | `(unique, 0x100003c8, 4), (unique, 0x100003bc, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x6fbb26` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100003c0, 4)` | Floating-point less-than |
| | | | | | |
| 25 | `0x6fbb29` | **CBRANCH** | `` | `(ram, 0x6fc16e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6fbbc5` | **CALL** | `` | `(ram, 0x6fba20, 8), (const, 0x4418c000, 4), (const, 0x445...` | Direct function call |
| 27 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xb7c4d6, 2)` | `(ram, 0xb7c4d6, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xb7c4d8, 2)` | `(ram, 0xb7c4d8, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xb7c4da, 2)` | `(ram, 0xb7c4da, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc3e010, 4)` | `(ram, 0xc3e010, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d974, 4)` | `(ram, 0xc4d974, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d978, 4)` | `(ram, 0xc4d978, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d998, 4)` | `(ram, 0xc4d998, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d99c, 4)` | `(ram, 0xc4d99c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d9bc, 4)` | `(ram, 0xc4d9bc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d9c0, 4)` | `(ram, 0xc4d9c0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d9e0, 4)` | `(ram, 0xc4d9e0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc4d9e4, 4)` | `(ram, 0xc4d9e4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6fbbc5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x6fbbf3` | **CALL** | `` | `(ram, 0x6fba20, 8), (const, 0xc4684000, 4), (const, 0x451...` | Direct function call |
| 74 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xb7c4d6, 2)` | `(ram, 0xb7c4d6, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xb7c4d8, 2)` | `(ram, 0xb7c4d8, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xb7c4da, 2)` | `(ram, 0xb7c4da, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc3e010, 4)` | `(ram, 0xc3e010, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d974, 4)` | `(ram, 0xc4d974, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d978, 4)` | `(ram, 0xc4d978, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d998, 4)` | `(ram, 0xc4d998, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d99c, 4)` | `(ram, 0xc4d99c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d9bc, 4)` | `(ram, 0xc4d9bc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d9c0, 4)` | `(ram, 0xc4d9c0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d9e0, 4)` | `(ram, 0xc4d9e0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc4d9e4, 4)` | `(ram, 0xc4d9e4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6fbbf3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x6fbc21` | **CALL** | `` | `(ram, 0x6fba20, 8), (const, 0xc4814000, 4), (const, 0x452...` | Direct function call |
| 121 | `0x6fbc21` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6fbc21` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6fbc21` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6fbc21` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6fbc21` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6fbc21` | **INDIRECT** | `(ram, 0xb7c4d6, 2)` | `(ram, 0xb7c4d6, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6fbc21` | **INDIRECT** | `(ram, 0xb7c4d8, 2)` | `(ram, 0xb7c4d8, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6fbc21` | **INDIRECT** | `(ram, 0xb7c4da, 2)` | `(ram, 0xb7c4da, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6fbc21` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc3e010, 4)` | `(ram, 0xc3e010, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d974, 4)` | `(ram, 0xc4d974, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d978, 4)` | `(ram, 0xc4d978, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d998, 4)` | `(ram, 0xc4d998, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d99c, 4)` | `(ram, 0xc4d99c, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d9bc, 4)` | `(ram, 0xc4d9bc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d9c0, 4)` | `(ram, 0xc4d9c0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d9e0, 4)` | `(ram, 0xc4d9e0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc4d9e4, 4)` | `(ram, 0xc4d9e4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6fbc21` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x6fbc4f` | **CALL** | `` | `(ram, 0x6fba20, 8), (const, 0x45144000, 4), (const, 0xc4e...` | Direct function call |
| 168 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xb7c4d6, 2)` | `(ram, 0xb7c4d6, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xb7c4d8, 2)` | `(ram, 0xb7c4d8, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xb7c4da, 2)` | `(ram, 0xb7c4da, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc3e010, 4)` | `(ram, 0xc3e010, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d974, 4)` | `(ram, 0xc4d974, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d978, 4)` | `(ram, 0xc4d978, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d998, 4)` | `(ram, 0xc4d998, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d99c, 4)` | `(ram, 0xc4d99c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d9bc, 4)` | `(ram, 0xc4d9bc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d9c0, 4)` | `(ram, 0xc4d9c0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d9e0, 4)` | `(ram, 0xc4d9e0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc4d9e4, 4)` | `(ram, 0xc4d9e4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6fbc4f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x6fbc7d` | **CALL** | `` | `(ram, 0x6fba20, 8), (const, 0xc4cc2000, 4), (const, 0x42d...` | Direct function call |
| 215 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xb7c4d6, 2)` | `(ram, 0xb7c4d6, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xb7c4d8, 2)` | `(ram, 0xb7c4d8, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xb7c4da, 2)` | `(ram, 0xb7c4da, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc3e010, 4)` | `(ram, 0xc3e010, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d974, 4)` | `(ram, 0xc4d974, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d978, 4)` | `(ram, 0xc4d978, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d998, 4)` | `(ram, 0xc4d998, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d99c, 4)` | `(ram, 0xc4d99c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d9bc, 4)` | `(ram, 0xc4d9bc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d9c0, 4)` | `(ram, 0xc4d9c0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d9e0, 4)` | `(ram, 0xc4d9e0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc4d9e4, 4)` | `(ram, 0xc4d9e4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6fbc7d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x6fbca9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 262 | `0x6fbca9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6fbca9` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6fbca9` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6fbca9` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6fbca9` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6fbca9` | **INDIRECT** | `(ram, 0xb7c4d6, 2)` | `(ram, 0xb7c4d6, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6fbca9` | **INDIRECT** | `(ram, 0xb7c4d8, 2)` | `(ram, 0xb7c4d8, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6fbca9` | **INDIRECT** | `(ram, 0xb7c4da, 2)` | `(ram, 0xb7c4da, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6fbca9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc3e010, 4)` | `(ram, 0xc3e010, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d974, 4)` | `(ram, 0xc4d974, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d978, 4)` | `(ram, 0xc4d978, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d998, 4)` | `(ram, 0xc4d998, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d99c, 4)` | `(ram, 0xc4d99c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d9bc, 4)` | `(ram, 0xc4d9bc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d9c0, 4)` | `(ram, 0xc4d9c0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d9e0, 4)` | `(ram, 0xc4d9e0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc4d9e4, 4)` | `(ram, 0xc4d9e4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6fbca9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x6fbcca` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 309 | `0x6fbcca` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6fbcca` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6fbcca` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6fbcca` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6fbcca` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6fbcca` | **INDIRECT** | `(ram, 0xb7c4d6, 2)` | `(ram, 0xb7c4d6, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6fbcca` | **INDIRECT** | `(ram, 0xb7c4d8, 2)` | `(ram, 0xb7c4d8, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6fbcca` | **INDIRECT** | `(ram, 0xb7c4da, 2)` | `(ram, 0xb7c4da, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6fbcca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc3e010, 4)` | `(ram, 0xc3e010, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d974, 4)` | `(ram, 0xc4d974, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d978, 4)` | `(ram, 0xc4d978, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d998, 4)` | `(ram, 0xc4d998, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d99c, 4)` | `(ram, 0xc4d99c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d9bc, 4)` | `(ram, 0xc4d9bc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d9c0, 4)` | `(ram, 0xc4d9c0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d9e0, 4)` | `(ram, 0xc4d9e0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc4d9e4, 4)` | `(ram, 0xc4d9e4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6fbcca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x6fbced` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 356 | `0x6fbced` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6fbced` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6fbced` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6fbced` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6fbced` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6fbced` | **INDIRECT** | `(ram, 0xb7c4d6, 2)` | `(ram, 0xb7c4d6, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6fbced` | **INDIRECT** | `(ram, 0xb7c4d8, 2)` | `(ram, 0xb7c4d8, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6fbced` | **INDIRECT** | `(ram, 0xb7c4da, 2)` | `(ram, 0xb7c4da, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6fbced` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6fbced` | **INDIRECT** | `(ram, 0xc3e010, 4)` | `(ram, 0xc3e010, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d974, 4)` | `(ram, 0xc4d974, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d978, 4)` | `(ram, 0xc4d978, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d998, 4)` | `(ram, 0xc4d998, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d99c, 4)` | `(ram, 0xc4d99c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d9bc, 4)` | `(ram, 0xc4d9bc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d9c0, 4)` | `(ram, 0xc4d9c0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d9e0, 4)` | `(ram, 0xc4d9e0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6fbced` | **INDIRECT** | `(ram, 0xc4d9e4, 4)` | `(ram, 0xc4d9e4, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6fbced` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6fbced` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6fbced` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6fbced` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x6fbcf8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000413, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 403 | `0x6fbcf8` | **PTRSUB** | `(unique, 0x10000413, 4)` | `(const, 0x0, 4), (const, 0xb7ca50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 404 | `0x6fbd00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004c3, 4)` | Load value from memory address |
| 405 | `0x6fbd00` | **CAST** | `(unique, 0x100004c3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x6fbd0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000417, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 407 | `0x6fbd0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004c7, 4)` | Load value from memory address |
| 408 | `0x6fbd0a` | **PTRSUB** | `(unique, 0x10000417, 4)` | `(const, 0x0, 4), (const, 0xb7ca54, 4)` | Pointer subtraction or struct field offset access |
| 409 | `0x6fbd0a` | **CAST** | `(unique, 0x100004c7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x6fbd0d` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(unique, 0x17200, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 411 | `0x6fbd20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 412 | `0x6fbd2a` | **FLOAT_MULT** | `(unique, 0x10000112, 4)` | `(unique, 0x17200, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 413 | `0x6fbd30` | **CBRANCH** | `` | `(ram, 0x6fbd37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x6fbd32` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 415 | `0x6fbd32` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x6fbd35` | **BRANCH** | `` | `(ram, 0x6fbd3c, 1)` | Unconditional jump to target address |
| | | | | | |
| 417 | `0x6fbd37` | **PTRSUB** | `(unique, 0x100004cb, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 418 | `0x6fbd37` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x6fbd3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004d3, 4)` | Load value from memory address |
| 420 | `0x6fbd3c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x6fbd3c` | **CAST** | `(unique, 0x100004d3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x6fbd40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 423 | `0x6fbd40` | **FLOAT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x100000f6, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 424 | `0x6fbd46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x6fbd46` | **FLOAT_ADD** | `(unique, 0x10000122, 4)` | `(unique, 0x10000112, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 426 | `0x6fbd46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x6fbd49` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000041b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 428 | `0x6fbd49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100004d7, 4)` | Load value from memory address |
| 429 | `0x6fbd49` | **PTRSUB** | `(unique, 0x1000041b, 4)` | `(const, 0x0, 4), (const, 0xb7ca54, 4)` | Pointer subtraction or struct field offset access |
| 430 | `0x6fbd49` | **CAST** | `(unique, 0x100004d7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x6fbd65` | **FLOAT_MULT** | `(unique, 0x10000402, 4)` | `(ram, 0xc812f0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 432 | `0x6fbd77` | **FLOAT_ADD** | `(unique, 0x10000406, 4)` | `(unique, 0x10000402, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| | | | | | |
| 433 | `0x6fbd81` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 434 | `0x6fbd81` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x6fbd81` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x6fbd81` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6fbd81` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6fbd81` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6fbd81` | **INDIRECT** | `(ram, 0xb7c4d6, 2)` | `(ram, 0xb7c4d6, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6fbd81` | **INDIRECT** | `(ram, 0xb7c4d8, 2)` | `(ram, 0xb7c4d8, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6fbd81` | **INDIRECT** | `(ram, 0xb7c4da, 2)` | `(ram, 0xb7c4da, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6fbd81` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc3e010, 4)` | `(ram, 0xc3e010, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d974, 4)` | `(ram, 0xc4d974, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d978, 4)` | `(ram, 0xc4d978, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d998, 4)` | `(ram, 0xc4d998, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d99c, 4)` | `(ram, 0xc4d99c, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d9bc, 4)` | `(ram, 0xc4d9bc, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d9c0, 4)` | `(ram, 0xc4d9c0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d9e0, 4)` | `(ram, 0xc4d9e0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc4d9e4, 4)` | `(ram, 0xc4d9e4, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6fbd81` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x6fbd8e` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 481 | `0x6fbd9d` | **INT_ZEXT** | `(unique, 0x100001c2, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 482 | `0x6fbda0` | **INT_OR** | `(register, 0x14, 4)` | `(unique, 0x100001c2, 4), (const, 0xffffff00, 4)` | Bitwise OR |
| | | | | | |
| 483 | `0x6fbda6` | **FLOAT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000136, 4)` | Floating-point addition |
| | | | | | |
| 484 | `0x6fbda8` | **COPY** | `(ram, 0xc4b958, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x6fbdae` | **COPY** | `(ram, 0xc4b95e, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 486 | `0x6fbdb4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 487 | `0x6fbdc3` | **FLOAT_MULT** | `(unique, 0x100001ca, 4)` | `(unique, 0x17200, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 488 | `0x6fbdd2` | **INT_LEFT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 489 | `0x6fbdd5` | **COPY** | `(ram, 0xc4b95a, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x6fbddc` | **FLOAT_SUB** | `(unique, 0x100001d2, 4)` | `(unique, 0x10000122, 4), (unique, 0x100001ca, 4)` | Floating-point subtraction |
| | | | | | |
| 491 | `0x6fbdde` | **COPY** | `(ram, 0xc4b962, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x6fbde5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 493 | `0x6fbdf4` | **INT_OR** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 494 | `0x6fbdf6` | **FLOAT_SUB** | `(unique, 0x10000156, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000136, 4)` | Floating-point subtraction |
| | | | | | |
| 495 | `0x6fbdf8` | **INT_LEFT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 496 | `0x6fbdfb` | **INT_OR** | `(unique, 0x100004db, 4)` | `(register, 0x14, 4), (register, 0x4, 4)` | Bitwise OR |
| 497 | `0x6fbdfb` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x6fbe0b` | **COPY** | `(ram, 0xc4b95c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x6fbe14` | **FLOAT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x10000122, 4), (unique, 0x100001ca, 4)` | Floating-point addition |
| | | | | | |
| 500 | `0x6fbe16` | **COPY** | `(ram, 0xc4b960, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 501 | `0x6fbe40` | **FLOAT_MULT** | `(unique, 0x1000019a, 4)` | `(unique, 0x17200, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 502 | `0x6fbe5a` | **FLOAT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x1000019a, 4), (unique, 0x10000136, 4)` | Floating-point addition |
| | | | | | |
| 503 | `0x6fbe5c` | **FLOAT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x1000016e, 4), (unique, 0x10000102, 4)` | Floating-point addition |
| | | | | | |
| 504 | `0x6fbe6a` | **FLOAT_MULT** | `(unique, 0x10000226, 4)` | `(unique, 0x17200, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 505 | `0x6fbe74` | **FLOAT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x10000226, 4), (unique, 0x10000122, 4)` | Floating-point addition |
| | | | | | |
| 506 | `0x6fbe78` | **FLOAT_SUB** | `(unique, 0x100001fe, 4)` | `(unique, 0x1000021e, 4), (unique, 0x100001ca, 4)` | Floating-point subtraction |
| | | | | | |
| 507 | `0x6fbe80` | **FLOAT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x1000019a, 4), (unique, 0x10000102, 4)` | Floating-point addition |
| | | | | | |
| 508 | `0x6fbe84` | **FLOAT_SUB** | `(unique, 0x1000017e, 4)` | `(unique, 0x10000182, 4), (unique, 0x10000136, 4)` | Floating-point subtraction |
| | | | | | |
| 509 | `0x6fbe90` | **FLOAT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x10000226, 4), (unique, 0x100001ca, 4)` | Floating-point addition |
| | | | | | |
| 510 | `0x6fbe92` | **FLOAT_ADD** | `(unique, 0x10000212, 4)` | `(unique, 0x1000020e, 4), (unique, 0x10000122, 4)` | Floating-point addition |
| | | | | | |
| 511 | `0x6fbea5` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 512 | `0x6fbead` | **COPY** | `(ram, 0xc4d974, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 513 | `0x6fbeb7` | **COPY** | `(ram, 0xc4d978, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 514 | `0x6fbec1` | **COPY** | `(ram, 0xc4d998, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x6fbecb` | **COPY** | `(ram, 0xc4d99c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x6fbed5` | **COPY** | `(ram, 0xc4d9bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x6fbedf` | **COPY** | `(ram, 0xc4d9c0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 518 | `0x6fbee9` | **COPY** | `(ram, 0xc4d9e0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x6fbef3` | **COPY** | `(ram, 0xc4d9e4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x6fbefd` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x6fbf02` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x6fbf07` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x6fbf0b` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xc4d9e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 524 | `0x6fbf10` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 525 | `0x6fbf10` | **COPY** | `(unique, 0x10000493, 4)` | `(unique, 0x100004df, 4)` | Direct copy/assignment of a value |
| 526 | `0x6fbf10` | **COPY** | `(unique, 0x1000049b, 4)` | `(unique, 0x10000406, 4)` | Direct copy/assignment of a value |
| 527 | `0x6fbf10` | **COPY** | `(unique, 0x1000049f, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 528 | `0x6fbf10` | **COPY** | `(unique, 0x100004a3, 4)` | `(unique, 0x10000406, 4)` | Direct copy/assignment of a value |
| 529 | `0x6fbf10` | **COPY** | `(unique, 0x100004a7, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 530 | `0x6fbf10` | **COPY** | `(unique, 0x100004ab, 4)` | `(unique, 0x10000406, 4)` | Direct copy/assignment of a value |
| 531 | `0x6fbf10` | **COPY** | `(unique, 0x100004af, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 532 | `0x6fbf10` | **COPY** | `(unique, 0x100004b3, 4)` | `(unique, 0x10000406, 4)` | Direct copy/assignment of a value |
| 533 | `0x6fbf10` | **COPY** | `(unique, 0x100004b7, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 534 | `0x6fbf10` | **CAST** | `(unique, 0x100004df, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x6fbf14` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000493, 4), (unique, 0x10000497, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x6fbf14` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x6fbf14` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x6fbf14` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (ram, 0xb7c4d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (ram, 0xb7c4d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (ram, 0xb7c4d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xb7c4d6, 2)` | `(ram, 0xb7c4d6, 2), (ram, 0xb7c4d6, 2)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xb7c4d8, 2)` | `(ram, 0xb7c4d8, 2), (ram, 0xb7c4d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xb7c4da, 2)` | `(ram, 0xb7c4da, 2), (ram, 0xb7c4da, 2)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc3e010, 4)` | `(ram, 0xc3e010, 4), (ram, 0xc3e010, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (ram, 0xc4b958, 2)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (ram, 0xc4b95a, 2)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (ram, 0xc4b95c, 2)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (ram, 0xc4b95e, 2)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (ram, 0xc4b960, 2)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (ram, 0xc4b962, 2)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d958, 4)` | `(unique, 0x1000013e, 4), (ram, 0xc4d958, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d95c, 4)` | `(unique, 0x100001d2, 4), (ram, 0xc4d95c, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d960, 4)` | `(unique, 0x1000049b, 4), (ram, 0xc4d960, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d970, 4)` | `(unique, 0x1000049f, 4), (ram, 0xc4d970, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d974, 4)` | `(ram, 0xc4d974, 4), (ram, 0xc4d974, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d978, 4)` | `(ram, 0xc4d978, 4), (ram, 0xc4d978, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d97c, 4)` | `(unique, 0x10000156, 4), (ram, 0xc4d97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d980, 4)` | `(unique, 0x100001e6, 4), (ram, 0xc4d980, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d984, 4)` | `(unique, 0x100004a3, 4), (ram, 0xc4d984, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d994, 4)` | `(unique, 0x100004a7, 4), (ram, 0xc4d994, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d998, 4)` | `(ram, 0xc4d998, 4), (ram, 0xc4d998, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d99c, 4)` | `(ram, 0xc4d99c, 4), (ram, 0xc4d99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d9a0, 4)` | `(unique, 0x100001ae, 4), (ram, 0xc4d9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d9a4, 4)` | `(unique, 0x100001fe, 4), (ram, 0xc4d9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d9a8, 4)` | `(unique, 0x100004ab, 4), (ram, 0xc4d9a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d9b8, 4)` | `(unique, 0x100004af, 4), (ram, 0xc4d9b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d9bc, 4)` | `(ram, 0xc4d9bc, 4), (ram, 0xc4d9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d9c0, 4)` | `(ram, 0xc4d9c0, 4), (ram, 0xc4d9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d9c4, 4)` | `(unique, 0x1000017e, 4), (ram, 0xc4d9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d9c8, 4)` | `(unique, 0x10000212, 4), (ram, 0xc4d9c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d9cc, 4)` | `(unique, 0x100004b3, 4), (ram, 0xc4d9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d9dc, 4)` | `(unique, 0x100004b7, 4), (ram, 0xc4d9dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d9e0, 4)` | `(ram, 0xc4d9e0, 4), (ram, 0xc4d9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc4d9e4, 4)` | `(ram, 0xc4d9e4, 4), (ram, 0xc4d9e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (ram, 0xc812f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (ram, 0xc81300, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (ram, 0xc81304, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x6fbf14` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x6fbf14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x6fbf14` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 585 | `0x6fbf1b` | **INT_SDIV** | `(unique, 0x10000381, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 586 | `0x6fbf23` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000381, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 587 | `0x6fbf2f` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x7ff, 4)` | Bitwise AND |
| | | | | | |
| 588 | `0x6fbf36` | **INT2FLOAT** | `(unique, 0x1000024a, 4)` | `(unique, 0x7100, 4)` | P-code operation |
| | | | | | |
| 589 | `0x6fbf3e` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 590 | `0x6fbf4a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3b490fdb, 4)` | P-code operation |
| 591 | `0x6fbf4a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 592 | `0x6fbf59` | **INT_SDIV** | `(unique, 0x1000038d, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 593 | `0x6fbf5c` | **CALLOTHER** | `(unique, 0x100004e3, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 594 | `0x6fbf5c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004e3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x6fbf63` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000038d, 4), (const, 0x1e, 4)` | Integer addition |
| | | | | | |
| 596 | `0x6fbf6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 597 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xb7c4d6, 2)` | `(ram, 0xb7c4d6, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xb7c4d8, 2)` | `(ram, 0xb7c4d8, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xb7c4da, 2)` | `(ram, 0xb7c4da, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc3e010, 4)` | `(ram, 0xc3e010, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d974, 4)` | `(ram, 0xc4d974, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d978, 4)` | `(ram, 0xc4d978, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d998, 4)` | `(ram, 0xc4d998, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d99c, 4)` | `(ram, 0xc4d99c, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d9bc, 4)` | `(ram, 0xc4d9bc, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d9c0, 4)` | `(ram, 0xc4d9c0, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d9e0, 4)` | `(ram, 0xc4d9e0, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc4d9e4, 4)` | `(ram, 0xc4d9e4, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x6fbf6b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x6fbf6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 642 | `0x6fbf6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 2)` | Store value to memory address |
| 643 | `0x6fbf6e` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 644 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xb7c4d6, 2)` | `(ram, 0xb7c4d6, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xb7c4d8, 2)` | `(ram, 0xb7c4d8, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xb7c4da, 2)` | `(ram, 0xb7c4da, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc3e010, 4)` | `(ram, 0xc3e010, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d974, 4)` | `(ram, 0xc4d974, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d978, 4)` | `(ram, 0xc4d978, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d998, 4)` | `(ram, 0xc4d998, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d99c, 4)` | `(ram, 0xc4d99c, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d9bc, 4)` | `(ram, 0xc4d9bc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d9c0, 4)` | `(ram, 0xc4d9c0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d9e0, 4)` | `(ram, 0xc4d9e0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc4d9e4, 4)` | `(ram, 0xc4d9e4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6fbf6e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6fbf6e` | **PTRSUB** | `(unique, 0x10000427, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 689 | `0x6fbf6e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000427, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 690 | `0x6fbf76` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x1c, 2), (const, 0xffff, 2)` | Integer addition |
| | | | | | |
| 691 | `0x6fbf79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 692 | `0x6fbf79` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6fbf79` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6fbf79` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6fbf79` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6fbf79` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6fbf79` | **INDIRECT** | `(ram, 0xb7c4d6, 2)` | `(ram, 0xb7c4d6, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6fbf79` | **INDIRECT** | `(ram, 0xb7c4d8, 2)` | `(ram, 0xb7c4d8, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6fbf79` | **INDIRECT** | `(ram, 0xb7c4da, 2)` | `(ram, 0xb7c4da, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6fbf79` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc3e010, 4)` | `(ram, 0xc3e010, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d974, 4)` | `(ram, 0xc4d974, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d978, 4)` | `(ram, 0xc4d978, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d998, 4)` | `(ram, 0xc4d998, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d99c, 4)` | `(ram, 0xc4d99c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d9bc, 4)` | `(ram, 0xc4d9bc, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d9c0, 4)` | `(ram, 0xc4d9c0, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d9e0, 4)` | `(ram, 0xc4d9e0, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc4d9e4, 4)` | `(ram, 0xc4d9e4, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6fbf79` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x6fbf79` | **PTRSUB** | `(unique, 0x1000042f, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 737 | `0x6fbf79` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000042f, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 738 | `0x6fbf81` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x1c, 2), (const, 0xfffe, 2)` | Integer addition |
| | | | | | |
| 739 | `0x6fbf84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 740 | `0x6fbf84` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6fbf84` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6fbf84` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6fbf84` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6fbf84` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6fbf84` | **INDIRECT** | `(ram, 0xb7c4d6, 2)` | `(ram, 0xb7c4d6, 2), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6fbf84` | **INDIRECT** | `(ram, 0xb7c4d8, 2)` | `(ram, 0xb7c4d8, 2), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6fbf84` | **INDIRECT** | `(ram, 0xb7c4da, 2)` | `(ram, 0xb7c4da, 2), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6fbf84` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc3e010, 4)` | `(ram, 0xc3e010, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d974, 4)` | `(ram, 0xc4d974, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d978, 4)` | `(ram, 0xc4d978, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d998, 4)` | `(ram, 0xc4d998, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d99c, 4)` | `(ram, 0xc4d99c, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d9bc, 4)` | `(ram, 0xc4d9bc, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d9c0, 4)` | `(ram, 0xc4d9c0, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d9e0, 4)` | `(ram, 0xc4d9e0, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc4d9e4, 4)` | `(ram, 0xc4d9e4, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6fbf84` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6fbf84` | **PTRSUB** | `(unique, 0x10000433, 4)` | `(const, 0x0, 4), (const, 0xc4b95c, 4)` | Pointer subtraction or struct field offset access |
| 785 | `0x6fbf84` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000433, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 786 | `0x6fbf8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 2)` | Store value to memory address |
| 787 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xb7c4d6, 2)` | `(ram, 0xb7c4d6, 2), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xb7c4d8, 2)` | `(ram, 0xb7c4d8, 2), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xb7c4da, 2)` | `(ram, 0xb7c4da, 2), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc3e010, 4)` | `(ram, 0xc3e010, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4b958, 2)` | `(ram, 0xc4b958, 2), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4b95a, 2)` | `(ram, 0xc4b95a, 2), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4b95c, 2)` | `(ram, 0xc4b95c, 2), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4b95e, 2)` | `(ram, 0xc4b95e, 2), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4b960, 2)` | `(ram, 0xc4b960, 2), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4b962, 2)` | `(ram, 0xc4b962, 2), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d958, 4)` | `(ram, 0xc4d958, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d95c, 4)` | `(ram, 0xc4d95c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d960, 4)` | `(ram, 0xc4d960, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d970, 4)` | `(ram, 0xc4d970, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d974, 4)` | `(ram, 0xc4d974, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d978, 4)` | `(ram, 0xc4d978, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d97c, 4)` | `(ram, 0xc4d97c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d980, 4)` | `(ram, 0xc4d980, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d984, 4)` | `(ram, 0xc4d984, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d994, 4)` | `(ram, 0xc4d994, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d998, 4)` | `(ram, 0xc4d998, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d99c, 4)` | `(ram, 0xc4d99c, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d9a0, 4)` | `(ram, 0xc4d9a0, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d9a4, 4)` | `(ram, 0xc4d9a4, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d9a8, 4)` | `(ram, 0xc4d9a8, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d9b8, 4)` | `(ram, 0xc4d9b8, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d9bc, 4)` | `(ram, 0xc4d9bc, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d9c0, 4)` | `(ram, 0xc4d9c0, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d9c4, 4)` | `(ram, 0xc4d9c4, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d9c8, 4)` | `(ram, 0xc4d9c8, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d9cc, 4)` | `(ram, 0xc4d9cc, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d9dc, 4)` | `(ram, 0xc4d9dc, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d9e0, 4)` | `(ram, 0xc4d9e0, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc4d9e4, 4)` | `(ram, 0xc4d9e4, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc81300, 4)` | `(ram, 0xc81300, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc81304, 4)` | `(ram, 0xc81304, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x6fbf8c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x6fbf8c` | **PTRSUB** | `(unique, 0x10000437, 4)` | `(const, 0x0, 4), (const, 0xc4b95e, 4)` | Pointer subtraction or struct field offset access |
| 832 | `0x6fbf8c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000437, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 833 | `0x6fbf94` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x1c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 834 | `0x6fbf97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 835 | `0x6fbf97` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x6fbf97` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x6fbf97` | **INDIRECT** | `(ram, 0xb7c4d0, 2)` | `(ram, 0xb7c4d0, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x6fbf97` | **INDIRECT** | `(ram, 0xb7c4d2, 2)` | `(ram, 0xb7c4d2, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x6fbf97` | **INDIRECT** | `(ram, 0xb7c4d4, 2)` | `(ram, 0xb7c4d4, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x6fbf97` | **INDIRECT** | `(ram, 0xb7c4d6, 2)` | `(ram, 0xb7c4d6, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x6fbf97` | **INDIRECT** | `(ram, 0xb7c4d8, 2)` | `(ram, 0xb7c4d8, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x6fbf97` | **INDIRECT** | `(ram, 0xb7c4da, 2)` | `(ram, 0xb7c4da, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)