# P-code Listing: `FUN_005bc090`

> **Function:** `FUN_005bc090` | **Entry:** `0x5bc090` | **Total ops:** 714

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined1[4] | undefined1[4 | — |
| int | int | — |
| FILE * | FILE | — |
| char * | char | — |
| undefined1 | undefined1 | — |
| byte[4] | byte[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bc09f` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x100001d6, 4)` | Direct function call |
| 1 | `0x5bc09f` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5bc09f` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5bc09f` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5bc09f` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5bc09f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5bc09f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5bc09f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5bc09f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5bc09f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5bc09f` | **PTRSUB** | `(unique, 0x100001d6, 4)` | `(const, 0x0, 4), (const, 0x86a784, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x5bc0ae` | **CALL** | `(unique, 0x100002fa, 4)` | `(ram, 0x538900, 8), (unique, 0x100001de, 4), (unique, 0x1...` | Direct function call |
| 31 | `0x5bc0ae` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5bc0ae` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5bc0ae` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5bc0ae` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5bc0ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5bc0ae` | **PTRSUB** | `(unique, 0x100001d2, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x5bc0ae` | **COPY** | `(unique, 0x100001de, 4)` | `(const, 0x86a7d8, 4)` | Direct copy/assignment of a value |
| 61 | `0x5bc0ae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5bc0be` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x100001ce, 4)` | Direct function call |
| 63 | `0x5bc0be` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5bc0be` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5bc0be` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5bc0be` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5bc0be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5bc0be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5bc0be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5bc0be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5bc0be` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5bc0be` | **PTRSUB** | `(unique, 0x100001ce, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x5bc0ca` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x5bc0ce` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x5bc0d2` | **BRANCH** | `` | `(ram, 0x5bc0e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x5bc0e0` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5bc0e0` | **MULTIEQUAL** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (ram, 0xc0bc6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5bc0e0` | **MULTIEQUAL** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (ram, 0xc0bc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5bc0e0` | **MULTIEQUAL** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (ram, 0xc0bc74, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5bc0e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x5bc0e8` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x5bc0f4` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x5bc0fc` | **BRANCH** | `` | `(ram, 0x5bc114, 1)` | Unconditional jump to target address |
| 128 | `0x5bc0fc` | **COPY** | `(unique, 0x100002c4, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 129 | `0x5bc0fc` | **COPY** | `(unique, 0x100002d0, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| 130 | `0x5bc0fc` | **COPY** | `(unique, 0x100002d4, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| 131 | `0x5bc0fc` | **COPY** | `(unique, 0x100002dc, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 132 | `0x5bc0fc` | **COPY** | `(unique, 0x100002e0, 4)` | `(unique, 0x100002dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x5bc106` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x5bc10e` | **BRANCH** | `` | `(ram, 0x5bc114, 1)` | Unconditional jump to target address |
| 135 | `0x5bc10e` | **COPY** | `(unique, 0x100002d8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 136 | `0x5bc10e` | **COPY** | `(unique, 0x100002e4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x5bc114` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002c4, 4), (register, 0x18, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5bc114` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5bc114` | **MULTIEQUAL** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (ram, 0xc0bc6c, 4), (ram, 0xc0bc6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5bc114` | **MULTIEQUAL** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (ram, 0xc0bc70, 4), (ram, 0xc0bc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5bc114` | **MULTIEQUAL** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (ram, 0xc0bc74, 4), (ram, 0xc0bc74, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100002d0, 4), (register, 0x1c, 4), (stack, 0xf...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100002d4, 4), (unique, 0x100002d8, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100002e0, 4), (unique, 0x100002e4, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5bc114` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x5bc115` | **CALL** | `(unique, 0x100002fe, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 172 | `0x5bc115` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5bc115` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5bc115` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5bc115` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5bc115` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5bc115` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5bc115` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5bc115` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5bc115` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5bc115` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x5bc11d` | **INT_NOTEQUAL** | `(unique, 0x1000013d, 1)` | `(unique, 0x1000013e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x5bc11f` | **CBRANCH** | `` | `(ram, 0x5bc139, 1), (unique, 0x1000013d, 1)` | Conditional branch based on boolean condition |
| 203 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x1000013e, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x10000142, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x10000146, 4)` | `(ram, 0xc0bc6c, 4), (ram, 0xc0bc6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x1000014a, 4)` | `(ram, 0xc0bc70, 4), (ram, 0xc0bc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x1000014e, 4)` | `(ram, 0xc0bc74, 4), (ram, 0xc0bc74, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001b2, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001b3, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001b4, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001b5, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001b6, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001b7, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001b8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001b9, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001ba, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001bb, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001bc, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001bd, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001be, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001bf, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001c0, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001c1, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001c2, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001c3, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001c4, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001c5, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001c6, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001c7, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001c8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5bc11f` | **MULTIEQUAL** | `(unique, 0x100001c9, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x5bc121` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000013e, 4)` | Load value from memory address |
| | | | | | |
| 233 | `0x5bc123` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 234 | `0x5bc126` | **CBRANCH** | `` | `(ram, 0x5bc12c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x5bc128` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x5bc12a` | **CBRANCH** | `` | `(ram, 0x5bc139, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x5bc12d` | **CALL** | `(unique, 0x10000302, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 238 | `0x5bc12d` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(unique, 0x10000142, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5bc12d` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(unique, 0x10000146, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5bc12d` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(unique, 0x1000014a, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5bc12d` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(unique, 0x1000014e, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(unique, 0x100001b2, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(unique, 0x100001b3, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(unique, 0x100001b4, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(unique, 0x100001b5, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x100001b6, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(unique, 0x100001b7, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x100001b8, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(unique, 0x100001b9, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0x100001ba, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(unique, 0x100001bb, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(unique, 0x100001bc, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x100001bd, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(unique, 0x100001be, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(unique, 0x100001bf, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x100001c0, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(unique, 0x100001c1, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(unique, 0x100001c2, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(unique, 0x100001c3, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(unique, 0x100001c4, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5bc12d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(unique, 0x100001c5, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5bc12d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(unique, 0x100001c6, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5bc12d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x100001c7, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5bc12d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x100001c8, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5bc12d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(unique, 0x100001c9, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5bc12d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x5bc139` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 268 | `0x5bc141` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 269 | `0x5bc149` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 270 | `0x5bc151` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 271 | `0x5bc156` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 272 | `0x5bc15b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x5bc160` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 274 | `0x5bc165` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 275 | `0x5bc16a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x5bc16f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 277 | `0x5bc174` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 278 | `0x5bc179` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 279 | `0x5bc181` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 280 | `0x5bc189` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 281 | `0x5bc191` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 282 | `0x5bc199` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 283 | `0x5bc19e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 284 | `0x5bc1a6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x5bc1ae` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 286 | `0x5bc1b6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 287 | `0x5bc1be` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x5bc1c6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 289 | `0x5bc1ce` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 290 | `0x5bc1d6` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 291 | `0x5bc1e4` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x1000013e, 4), (unique, 0x1...` | Direct function call |
| 292 | `0x5bc1e4` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(unique, 0x10000142, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5bc1e4` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(unique, 0x10000146, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5bc1e4` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(unique, 0x1000014a, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5bc1e4` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(unique, 0x1000014e, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(unique, 0x100001b2, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(unique, 0x100001b3, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(unique, 0x100001b4, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(unique, 0x100001b5, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x100001b6, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(unique, 0x100001b7, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x100001b8, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(unique, 0x100001b9, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0x100001ba, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(unique, 0x100001bb, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(unique, 0x100001bc, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x100001bd, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(unique, 0x100001be, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(unique, 0x100001bf, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x100001c0, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(unique, 0x100001c1, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(unique, 0x100001c2, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(unique, 0x100001c3, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(unique, 0x100001c4, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(unique, 0x100001c5, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(unique, 0x100001c6, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(unique, 0x100001c7, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x100001c8, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5bc1e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(unique, 0x100001c9, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5bc1e4` | **COPY** | `(unique, 0x100001da, 4)` | `(const, 0x86a790, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x5bc1fe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000024a, 4), (stack, 0xffffffffffffff90, 4), ...` | Pointer arithmetic with element-size scaling |
| 322 | `0x5bc1fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 323 | `0x5bc1fe` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5bc1fe` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5bc1fe` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5bc1fe` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5bc1fe` | **PTRSUB** | `(unique, 0x1000024a, 4)` | `(const, 0x0, 4), (const, 0xc0e798, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 328 | `0x5bc20b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000246, 4), (stack, 0xffffffffffffff90, 4), ...` | Pointer arithmetic with element-size scaling |
| 329 | `0x5bc20b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 330 | `0x5bc20b` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5bc20b` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5bc20b` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5bc20b` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5bc20b` | **PTRSUB** | `(unique, 0x10000246, 4)` | `(const, 0x0, 4), (const, 0xc0e5b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 335 | `0x5bc218` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000242, 4), (stack, 0xffffffffffffff90, 4), ...` | Pointer arithmetic with element-size scaling |
| 336 | `0x5bc218` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 337 | `0x5bc218` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5bc218` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5bc218` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5bc218` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5bc218` | **PTRSUB** | `(unique, 0x10000242, 4)` | `(const, 0x0, 4), (const, 0xc0e3d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 342 | `0x5bc225` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000023e, 4), (stack, 0xffffffffffffff90, 4), ...` | Pointer arithmetic with element-size scaling |
| 343 | `0x5bc225` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 344 | `0x5bc225` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5bc225` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5bc225` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5bc225` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5bc225` | **PTRSUB** | `(unique, 0x1000023e, 4)` | `(const, 0x0, 4), (const, 0xc0e1f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 349 | `0x5bc232` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000023a, 4), (stack, 0xffffffffffffff90, 4), ...` | Pointer arithmetic with element-size scaling |
| 350 | `0x5bc232` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 351 | `0x5bc232` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5bc232` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5bc232` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5bc232` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5bc232` | **PTRSUB** | `(unique, 0x1000023a, 4)` | `(const, 0x0, 4), (const, 0xc0e018, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 356 | `0x5bc23f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001f2, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 357 | `0x5bc23f` | **PTRSUB** | `(unique, 0x100001f2, 4)` | `(const, 0x0, 4), (const, 0xc0bc79, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 358 | `0x5bc245` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000236, 4), (stack, 0xffffffffffffff90, 4), ...` | Pointer arithmetic with element-size scaling |
| 359 | `0x5bc245` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 360 | `0x5bc245` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5bc245` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5bc245` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5bc245` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5bc245` | **PTRSUB** | `(unique, 0x10000236, 4)` | `(const, 0x0, 4), (const, 0xc0de38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 365 | `0x5bc252` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001e2, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 366 | `0x5bc252` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 367 | `0x5bc252` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5bc252` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5bc252` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5bc252` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5bc252` | **PTRSUB** | `(unique, 0x100001e2, 4)` | `(const, 0x0, 4), (const, 0xc0bc78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 372 | `0x5bc25f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 373 | `0x5bc25f` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5bc25f` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5bc25f` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5bc25f` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 377 | `0x5bc269` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001f6, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 378 | `0x5bc269` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 379 | `0x5bc269` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5bc269` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5bc269` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5bc269` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5bc269` | **PTRSUB** | `(unique, 0x100001f6, 4)` | `(const, 0x0, 4), (const, 0xc0bc7a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 384 | `0x5bc276` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001fa, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 385 | `0x5bc276` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 386 | `0x5bc276` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5bc276` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5bc276` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5bc276` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5bc276` | **PTRSUB** | `(unique, 0x100001fa, 4)` | `(const, 0x0, 4), (const, 0xc0bc7b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 391 | `0x5bc283` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001fe, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 392 | `0x5bc283` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 393 | `0x5bc283` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5bc283` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5bc283` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5bc283` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5bc283` | **PTRSUB** | `(unique, 0x100001fe, 4)` | `(const, 0x0, 4), (const, 0xc0bc7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 398 | `0x5bc293` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000202, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 399 | `0x5bc293` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 400 | `0x5bc293` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5bc293` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5bc293` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5bc293` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5bc293` | **PTRSUB** | `(unique, 0x10000202, 4)` | `(const, 0x0, 4), (const, 0xc0bc7d, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 405 | `0x5bc299` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000206, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 406 | `0x5bc299` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 407 | `0x5bc299` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5bc299` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5bc299` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5bc299` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5bc299` | **PTRSUB** | `(unique, 0x10000206, 4)` | `(const, 0x0, 4), (const, 0xc0bc7e, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 412 | `0x5bc29f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000020a, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 413 | `0x5bc29f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 414 | `0x5bc29f` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5bc29f` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5bc29f` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5bc29f` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5bc29f` | **PTRSUB** | `(unique, 0x1000020a, 4)` | `(const, 0x0, 4), (const, 0xc0bc7f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 419 | `0x5bc2b1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000020e, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 420 | `0x5bc2b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 421 | `0x5bc2b1` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5bc2b1` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5bc2b1` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5bc2b1` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5bc2b1` | **PTRSUB** | `(unique, 0x1000020e, 4)` | `(const, 0x0, 4), (const, 0xc0bc80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 426 | `0x5bc2bb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000216, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 427 | `0x5bc2bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 428 | `0x5bc2bb` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5bc2bb` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5bc2bb` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5bc2bb` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5bc2bb` | **PTRSUB** | `(unique, 0x10000216, 4)` | `(const, 0x0, 4), (const, 0xc0bc82, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 433 | `0x5bc2c5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000212, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 434 | `0x5bc2c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 435 | `0x5bc2c5` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5bc2c5` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5bc2c5` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5bc2c5` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5bc2c5` | **PTRSUB** | `(unique, 0x10000212, 4)` | `(const, 0x0, 4), (const, 0xc0bc81, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 440 | `0x5bc2cf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000021a, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 441 | `0x5bc2cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 442 | `0x5bc2cf` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5bc2cf` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5bc2cf` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5bc2cf` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5bc2cf` | **PTRSUB** | `(unique, 0x1000021a, 4)` | `(const, 0x0, 4), (const, 0xc0bc83, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 447 | `0x5bc2d9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000222, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 448 | `0x5bc2d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 449 | `0x5bc2d9` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5bc2d9` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5bc2d9` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5bc2d9` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5bc2d9` | **PTRSUB** | `(unique, 0x10000222, 4)` | `(const, 0x0, 4), (const, 0xc0bc85, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 454 | `0x5bc2e6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000021e, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 455 | `0x5bc2e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 456 | `0x5bc2e6` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5bc2e6` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5bc2e6` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5bc2e6` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5bc2e6` | **PTRSUB** | `(unique, 0x1000021e, 4)` | `(const, 0x0, 4), (const, 0xc0bc84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 461 | `0x5bc2f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000226, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 462 | `0x5bc2f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 463 | `0x5bc2f0` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5bc2f0` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5bc2f0` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5bc2f0` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5bc2f0` | **PTRSUB** | `(unique, 0x10000226, 4)` | `(const, 0x0, 4), (const, 0xc0bc86, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 468 | `0x5bc2fd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000022e, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 469 | `0x5bc2fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 470 | `0x5bc2fd` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5bc2fd` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5bc2fd` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5bc2fd` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5bc2fd` | **PTRSUB** | `(unique, 0x1000022e, 4)` | `(const, 0x0, 4), (const, 0xc0bc88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 475 | `0x5bc303` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000022a, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 476 | `0x5bc303` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 477 | `0x5bc303` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5bc303` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5bc303` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5bc303` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5bc303` | **PTRSUB** | `(unique, 0x1000022a, 4)` | `(const, 0x0, 4), (const, 0xc0bc87, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 482 | `0x5bc30b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000232, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 483 | `0x5bc30b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 484 | `0x5bc30b` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5bc30b` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5bc30b` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5bc30b` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5bc30b` | **PTRSUB** | `(unique, 0x10000232, 4)` | `(const, 0x0, 4), (const, 0xc0bc89, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 489 | `0x5bc311` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x5bc313` | **BRANCH** | `` | `(ram, 0x5bc320, 1)` | Unconditional jump to target address |
| | | | | | |
| 491 | `0x5bc320` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 492 | `0x5bc378` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer addition |
| | | | | | |
| 493 | `0x5bc381` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x12, 4)` | Signed integer less-than (<) |
| 494 | `0x5bc381` | **CBRANCH** | `` | `(ram, 0x5bc320, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x5bc38b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 496 | `0x5bc393` | **BRANCH** | `` | `(ram, 0x5bc3a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 497 | `0x5bc3a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x5bc3a0` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x5bc3a0` | **MULTIEQUAL** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (ram, 0xc0bc6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x5bc3a0` | **MULTIEQUAL** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (ram, 0xc0bc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x5bc3a0` | **MULTIEQUAL** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (ram, 0xc0bc74, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x5bc3a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 526 | `0x5bc3b2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 527 | `0x5bc3b2` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5bc3b2` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5bc3b2` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5bc3b2` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 1)` | `(stack, 0xffffffffffffffa4, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 1)` | `(stack, 0xffffffffffffffac, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 1)` | `(stack, 0xffffffffffffffb4, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5bc3b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 555 | `0x5bc3b7` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001e6, 4), (unique, 0x100002ae, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 556 | `0x5bc3b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 557 | `0x5bc3b7` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5bc3b7` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5bc3b7` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5bc3b7` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5bc3b7` | **PTRSUB** | `(unique, 0x100001e6, 4)` | `(const, 0x0, 4), (const, 0xc0bc78, 4)` | Pointer subtraction or struct field offset access |
| 562 | `0x5bc3b7` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 563 | `0x5bc3be` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 564 | `0x5bc3c2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x12, 4)` | Signed integer less-than (<) |
| 565 | `0x5bc3c2` | **CBRANCH** | `` | `(ram, 0x5bc3a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 566 | `0x5bc3c4` | **COPY** | `(register, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 567 | `0x5bc3c8` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 568 | `0x5bc3ca` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 569 | `0x5bc3cc` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 570 | `0x5bc3cc` | **COPY** | `(unique, 0x100002bc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 571 | `0x5bc3d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 572 | `0x5bc3d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x5bc3d1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002bc, 4), (unique, 0x100002c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x5bc3d1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x5bc3d1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x5bc3d1` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x5bc3d1` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 578 | `0x5bc3d5` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 579 | `0x5bc3d9` | **INT_LESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 580 | `0x5bc3d9` | **CBRANCH** | `` | `(ram, 0x5bc3e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 581 | `0x5bc3d9` | **COPY** | `(unique, 0x100002e8, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x5bc3dd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 583 | `0x5bc3dd` | **COPY** | `(unique, 0x100002e9, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 584 | `0x5bc3e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 585 | `0x5bc3e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x5bc3e0` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x100002e8, 1), (unique, 0x100002e9, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 587 | `0x5bc3e4` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 588 | `0x5bc3e8` | **INT_LESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 589 | `0x5bc3e8` | **CBRANCH** | `` | `(ram, 0x5bc3ef, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 590 | `0x5bc3e8` | **COPY** | `(unique, 0x100002f4, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 591 | `0x5bc3ec` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 592 | `0x5bc3ec` | **COPY** | `(unique, 0x100002f5, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x5bc3ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 594 | `0x5bc3ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 595 | `0x5bc3ef` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x5bc3ef` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x100002f4, 1), (unique, 0x100002f5, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 597 | `0x5bc3f3` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 598 | `0x5bc3f7` | **INT_LESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 599 | `0x5bc3f7` | **CBRANCH** | `` | `(ram, 0x5bc3fd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 600 | `0x5bc3f7` | **COPY** | `(unique, 0x100002c8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 601 | `0x5bc3f7` | **COPY** | `(unique, 0x100002f2, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 602 | `0x5bc3fb` | **COPY** | `(unique, 0x100002cc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 603 | `0x5bc3fb` | **COPY** | `(unique, 0x100002f3, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 604 | `0x5bc3fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 605 | `0x5bc3fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 606 | `0x5bc3fd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002c8, 4), (unique, 0x100002cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x5bc3fd` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x100002f2, 1), (unique, 0x100002f3, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 608 | `0x5bc401` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 609 | `0x5bc405` | **INT_LESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 610 | `0x5bc405` | **CBRANCH** | `` | `(ram, 0x5bc40c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 611 | `0x5bc405` | **COPY** | `(unique, 0x100002f0, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 612 | `0x5bc409` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 613 | `0x5bc409` | **COPY** | `(unique, 0x100002f1, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 614 | `0x5bc40c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 615 | `0x5bc40c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 616 | `0x5bc40c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x5bc40c` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x100002f0, 1), (unique, 0x100002f1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 618 | `0x5bc410` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 619 | `0x5bc414` | **INT_LESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 620 | `0x5bc414` | **CBRANCH** | `` | `(ram, 0x5bc41b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 621 | `0x5bc414` | **COPY** | `(unique, 0x100002f6, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 622 | `0x5bc418` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 623 | `0x5bc418` | **COPY** | `(unique, 0x100002f7, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 624 | `0x5bc41b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 625 | `0x5bc41b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 626 | `0x5bc41b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x5bc41b` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x100002f6, 1), (unique, 0x100002f7, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 628 | `0x5bc41f` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 629 | `0x5bc423` | **INT_LESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 630 | `0x5bc423` | **CBRANCH** | `` | `(ram, 0x5bc42a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 631 | `0x5bc423` | **COPY** | `(unique, 0x100002ee, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 632 | `0x5bc427` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 633 | `0x5bc427` | **COPY** | `(unique, 0x100002ef, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 634 | `0x5bc42a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 635 | `0x5bc42a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 636 | `0x5bc42a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x5bc42a` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x100002ee, 1), (unique, 0x100002ef, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 638 | `0x5bc42e` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 639 | `0x5bc432` | **INT_LESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 640 | `0x5bc432` | **CBRANCH** | `` | `(ram, 0x5bc439, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 641 | `0x5bc432` | **COPY** | `(unique, 0x100002ec, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 642 | `0x5bc436` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 643 | `0x5bc436` | **COPY** | `(unique, 0x100002ed, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 644 | `0x5bc439` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 645 | `0x5bc439` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 646 | `0x5bc439` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x5bc439` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x100002ec, 1), (unique, 0x100002ed, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 648 | `0x5bc43d` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 649 | `0x5bc441` | **INT_LESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 650 | `0x5bc441` | **CBRANCH** | `` | `(ram, 0x5bc448, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 651 | `0x5bc441` | **COPY** | `(unique, 0x100002f8, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 652 | `0x5bc445` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Integer addition |
| 653 | `0x5bc445` | **COPY** | `(unique, 0x100002f9, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 654 | `0x5bc448` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 655 | `0x5bc448` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 656 | `0x5bc448` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x5bc448` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x100002f8, 1), (unique, 0x100002f9, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 658 | `0x5bc44c` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Integer addition |
| | | | | | |
| 659 | `0x5bc450` | **INT_LESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Unsigned integer less-than-or-equal (<=) |
| 660 | `0x5bc450` | **CBRANCH** | `` | `(ram, 0x5bc457, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 661 | `0x5bc450` | **COPY** | `(unique, 0x100002ea, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 662 | `0x5bc454` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 663 | `0x5bc454` | **COPY** | `(unique, 0x100002eb, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 664 | `0x5bc457` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer addition |
| 665 | `0x5bc457` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x5bc457` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x100002ea, 1), (unique, 0x100002eb, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 667 | `0x5bc45a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 668 | `0x5bc45d` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 669 | `0x5bc463` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x6600, 4), (const, 0x12, 4)` | Signed integer less-than (<) |
| 670 | `0x5bc463` | **CBRANCH** | `` | `(ram, 0x5bc3d1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 671 | `0x5bc463` | **COPY** | `(unique, 0x100002c0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 672 | `0x5bc469` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001ea, 4), (unique, 0x100002b2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 673 | `0x5bc469` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 674 | `0x5bc469` | **PTRSUB** | `(unique, 0x100001ea, 4)` | `(const, 0x0, 4), (const, 0xc0bc78, 4)` | Pointer subtraction or struct field offset access |
| 675 | `0x5bc469` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(register, 0x1c, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 676 | `0x5bc476` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x64, 1), (register, 0x8, 1)` | Integer subtraction |
| | | | | | |
| 677 | `0x5bc478` | **INT_ADD** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (register, 0x4, 1)` | Integer addition |
| | | | | | |
| 678 | `0x5bc47a` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001ee, 4), (unique, 0x100002b6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 679 | `0x5bc47a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0xc, 1)` | Store value to memory address |
| 680 | `0x5bc47a` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5bc47a` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5bc47a` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5bc47a` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5bc47a` | **PTRSUB** | `(unique, 0x100001ee, 4)` | `(const, 0x0, 4), (const, 0xc0bc78, 4)` | Pointer subtraction or struct field offset access |
| 685 | `0x5bc47a` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(register, 0x1c, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 686 | `0x5bc485` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 687 | `0x5bc488` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2d0, 4)` | Integer addition |
| | | | | | |
| 688 | `0x5bc48e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 689 | `0x5bc48e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 690 | `0x5bc497` | **CBRANCH** | `` | `(ram, 0x5bc110, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 691 | `0x5bc4a9` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x168, 4)` | Integer addition |
| | | | | | |
| 692 | `0x5bc4af` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 693 | `0x5bc4b2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xffffffff, 4)` | Integer addition |
| 694 | `0x5bc4b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 695 | `0x5bc4bf` | **CBRANCH** | `` | `(ram, 0x5bc0fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 696 | `0x5bc4cd` | **INT_ADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12, 4)` | Integer addition |
| | | | | | |
| 697 | `0x5bc4d0` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 698 | `0x5bc4df` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x168, 4)` | Signed integer less-than (<) |
| 699 | `0x5bc4df` | **CBRANCH** | `` | `(ram, 0x5bc0d4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 700 | `0x5bc4ec` | **COPY** | `(ram, 0xc0bc74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 701 | `0x5bc4f1` | **COPY** | `(ram, 0xc0bc70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 702 | `0x5bc4f6` | **COPY** | `(ram, 0xc0bc68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 703 | `0x5bc4fb` | **COPY** | `(ram, 0xc0bc6c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 704 | `0x5bc505` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 705 | `0x5bc505` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5bc505` | **INDIRECT** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5bc505` | **INDIRECT** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5bc505` | **INDIRECT** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 709 | `0x5bc517` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 710 | `0x5bc517` | **COPY** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4)` | Direct copy/assignment of a value |
| 711 | `0x5bc517` | **COPY** | `(ram, 0xc0bc6c, 4)` | `(ram, 0xc0bc6c, 4)` | Direct copy/assignment of a value |
| 712 | `0x5bc517` | **COPY** | `(ram, 0xc0bc70, 4)` | `(ram, 0xc0bc70, 4)` | Direct copy/assignment of a value |
| 713 | `0x5bc517` | **COPY** | `(ram, 0xc0bc74, 4)` | `(ram, 0xc0bc74, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |