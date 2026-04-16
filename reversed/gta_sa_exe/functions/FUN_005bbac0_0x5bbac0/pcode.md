_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_005bbac0`

> **Function:** `FUN_005bbac0` | **Entry:** `0x5bbac0` | **Total ops:** 1602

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
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1[4] | undefined1[4 | — |
| undefined1 | undefined1 | — |
| uint | uint | — |
| int | int | — |
| float10 | float10 | — |
| undefined2 | undefined2 | — |
| FILE * | FILE | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bbacf` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x1000023c, 4)` | Direct function call |
| 1 | `0x5bbacf` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5bbacf` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5bbacf` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5bbacf` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5bbacf` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5bbacf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5bbacf` | **PTRSUB** | `(unique, 0x1000023c, 4)` | `(const, 0x0, 4), (const, 0x86a784, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x5bbade` | **CALL** | `(unique, 0x10000419, 4)` | `(ram, 0x538900, 8), (unique, 0x10000238, 4), (unique, 0x1...` | Direct function call |
| 38 | `0x5bbade` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5bbade` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5bbade` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5bbade` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5bbade` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5bbade` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5bbade` | **PTRSUB** | `(unique, 0x10000230, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x5bbade` | **COPY** | `(unique, 0x10000238, 4)` | `(const, 0x86a778, 4)` | Direct copy/assignment of a value |
| 75 | `0x5bbade` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5bbaea` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x1000022c, 4)` | Direct function call |
| 77 | `0x5bbaea` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5bbaea` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5bbaea` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5bbaea` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5bbaea` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5bbaea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5bbaea` | **PTRSUB** | `(unique, 0x1000022c, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x5bbaf4` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x5bbaf8` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x5bbafc` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x5bbb04` | **BRANCH** | `` | `(ram, 0x5bbb10, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x5bbb10` | **MULTIEQUAL** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (ram, 0xb79e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5bbb10` | **MULTIEQUAL** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (ram, 0xb7c484, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5bbb10` | **MULTIEQUAL** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (ram, 0xb7cb14, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5bbb10` | **MULTIEQUAL** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (ram, 0xb7cb18, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5bbb10` | **MULTIEQUAL** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (ram, 0xb7cb1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5bbb10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x5bbb18` | **COPY** | `(register, 0x14, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x5bbb1d` | **COPY** | `(unique, 0x10000411, 4)` | `(stack, 0xffffffffffffff24, 4)` | Direct copy/assignment of a value |
| 157 | `0x5bbb1d` | **COPY** | `(unique, 0x10000415, 4)` | `(stack, 0xffffffffffffff20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x5bbb20` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5bbb20` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000411, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5bbb20` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000415, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x5bbb20` | **MULTIEQUAL** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (ram, 0xb79e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x5bbb20` | **MULTIEQUAL** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (ram, 0xb7c484, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5bbb20` | **MULTIEQUAL** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (ram, 0xb7cb14, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5bbb20` | **MULTIEQUAL** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (ram, 0xb7cb18, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x5bbb20` | **MULTIEQUAL** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (ram, 0xb7cb1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5bbb20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x5bbb21` | **CALL** | `(unique, 0x1000041d, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 197 | `0x5bbb21` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5bbb21` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5bbb21` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5bbb21` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5bbb21` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5bbb21` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5bbb21` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x5bbb29` | **INT_NOTEQUAL** | `(unique, 0x100003d4, 1)` | `(unique, 0x100003d5, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x5bbb2b` | **CBRANCH** | `` | `(ram, 0x5bbb48, 1), (unique, 0x100003d4, 1)` | Conditional branch based on boolean condition |
| 235 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003d5, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003d9, 4)` | `(ram, 0xb79e48, 4), (ram, 0xb79e48, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003dd, 4)` | `(ram, 0xb7c484, 4), (ram, 0xb7c484, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003e1, 4)` | `(ram, 0xb7cb14, 4), (ram, 0xb7cb14, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003e5, 4)` | `(ram, 0xb7cb18, 4), (ram, 0xb7cb18, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003e9, 4)` | `(ram, 0xb7cb1c, 4), (ram, 0xb7cb1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003ed, 1)` | `(stack, 0xffffffffffffff34, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003ee, 1)` | `(stack, 0xffffffffffffff38, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003ef, 1)` | `(stack, 0xffffffffffffff3c, 1), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003f0, 1)` | `(stack, 0xffffffffffffff40, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003f1, 1)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003f2, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003f3, 1)` | `(stack, 0xffffffffffffff4c, 1), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003f4, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003f5, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003f6, 1)` | `(stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003f7, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003f8, 1)` | `(stack, 0xffffffffffffff60, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003f9, 1)` | `(stack, 0xffffffffffffff68, 1), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003fa, 1)` | `(stack, 0xffffffffffffff70, 1), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003fb, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003fc, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003fd, 1)` | `(stack, 0xffffffffffffff98, 1), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003fe, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x100003ff, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x10000400, 1)` | `(stack, 0xffffffffffffffb0, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x10000401, 1)` | `(stack, 0xffffffffffffffb8, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x10000402, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x10000403, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x10000404, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x10000405, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x10000406, 1)` | `(stack, 0xffffffffffffffd8, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x10000407, 1)` | `(stack, 0xffffffffffffffe0, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x10000408, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x1000040c, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x5bbb2b` | **MULTIEQUAL** | `(unique, 0x1000040d, 1)` | `(stack, 0xffffffffffffffec, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 271 | `0x5bbb30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100003d5, 4)` | Load value from memory address |
| | | | | | |
| 272 | `0x5bbb32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x5bbb35` | **CBRANCH** | `` | `(ram, 0x5bbb3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x5bbb37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x5bbb39` | **CBRANCH** | `` | `(ram, 0x5bbb48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x5bbb3c` | **CALL** | `(unique, 0x10000421, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 277 | `0x5bbb3c` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(unique, 0x100003d9, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5bbb3c` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(unique, 0x100003dd, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5bbb3c` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(unique, 0x100003e1, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5bbb3c` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(unique, 0x100003e5, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5bbb3c` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(unique, 0x100003e9, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(unique, 0x100003ed, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(unique, 0x100003ee, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(unique, 0x100003ef, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(unique, 0x100003f0, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(unique, 0x100003f1, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(unique, 0x100003f2, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(unique, 0x100003f3, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(unique, 0x100003f4, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x100003f5, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(unique, 0x100003f6, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(unique, 0x100003f7, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(unique, 0x100003f8, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(unique, 0x100003f9, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(unique, 0x100003fa, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(unique, 0x100003fb, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x100003fc, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(unique, 0x100003fd, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(unique, 0x100003fe, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(unique, 0x100003ff, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x10000400, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x10000401, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0x10000402, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x10000403, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(unique, 0x10000404, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(unique, 0x10000405, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x10000406, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(unique, 0x10000407, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000408, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(unique, 0x1000040c, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5bbb3c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(unique, 0x1000040d, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5bbb3c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x5bbb48` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 314 | `0x5bbb50` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 315 | `0x5bbb58` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 316 | `0x5bbb60` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 317 | `0x5bbb68` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 318 | `0x5bbb70` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 319 | `0x5bbb78` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0x5bbb80` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 321 | `0x5bbb88` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 322 | `0x5bbb90` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 323 | `0x5bbb98` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 324 | `0x5bbba0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 325 | `0x5bbba8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 326 | `0x5bbbb0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 327 | `0x5bbbb8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 328 | `0x5bbbc0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 329 | `0x5bbbc8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 330 | `0x5bbbd0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 331 | `0x5bbbd8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 332 | `0x5bbbe0` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff44, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 333 | `0x5bbbe8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 334 | `0x5bbbed` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff34, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 335 | `0x5bbbf2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 336 | `0x5bbbf7` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 337 | `0x5bbbff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 338 | `0x5bbc04` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 339 | `0x5bbc0c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 340 | `0x5bbc14` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 341 | `0x5bbc1c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 342 | `0x5bbc24` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 343 | `0x5bbc2c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 344 | `0x5bbc34` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 345 | `0x5bbc3c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 346 | `0x5bbc44` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 347 | `0x5bbc4c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 348 | `0x5bbc54` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 349 | `0x5bbc5c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 350 | `0x5bbc64` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 351 | `0x5bbc6c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 352 | `0x5bbc74` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 353 | `0x5bbc7c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 354 | `0x5bbc84` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 355 | `0x5bbc8c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 356 | `0x5bbc94` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 357 | `0x5bbc9c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 358 | `0x5bbca4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 359 | `0x5bbcac` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 360 | `0x5bbcb4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 361 | `0x5bbcbc` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 362 | `0x5bbcc4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 363 | `0x5bbccc` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 364 | `0x5bbcd4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 365 | `0x5bbce2` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x100003d5, 4), (unique, 0x1...` | Direct function call |
| 366 | `0x5bbce2` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(unique, 0x100003d9, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5bbce2` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(unique, 0x100003dd, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5bbce2` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(unique, 0x100003e1, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5bbce2` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(unique, 0x100003e5, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5bbce2` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(unique, 0x100003e9, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(unique, 0x100003ed, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(unique, 0x100003ee, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(unique, 0x100003ef, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(unique, 0x100003f0, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(unique, 0x100003f1, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(unique, 0x100003f2, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(unique, 0x100003f3, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(unique, 0x100003f4, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x100003f5, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(unique, 0x100003f6, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(unique, 0x100003f7, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(unique, 0x100003f8, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(unique, 0x100003f9, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(unique, 0x100003fa, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(unique, 0x100003fb, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(unique, 0x100003fc, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(unique, 0x100003fd, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(unique, 0x100003fe, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(unique, 0x100003ff, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(unique, 0x10000400, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(unique, 0x10000401, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0x10000402, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x10000403, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(unique, 0x10000404, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(unique, 0x10000405, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(unique, 0x10000406, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(unique, 0x10000407, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000408, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(unique, 0x1000040c, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5bbce2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(unique, 0x1000040d, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5bbce2` | **COPY** | `(unique, 0x10000234, 4)` | `(const, 0x86a6d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x5bbd0f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000300, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 403 | `0x5bbd0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 404 | `0x5bbd0f` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5bbd0f` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5bbd0f` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5bbd0f` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5bbd0f` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5bbd0f` | **PTRSUB** | `(unique, 0x10000300, 4)` | `(const, 0x0, 4), (const, 0xb7c3c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 410 | `0x5bbd1c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002fc, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 411 | `0x5bbd1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 412 | `0x5bbd1c` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5bbd1c` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5bbd1c` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5bbd1c` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5bbd1c` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5bbd1c` | **PTRSUB** | `(unique, 0x100002fc, 4)` | `(const, 0x0, 4), (const, 0xb7c310, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 418 | `0x5bbd29` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002f8, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 419 | `0x5bbd29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 420 | `0x5bbd29` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5bbd29` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5bbd29` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5bbd29` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5bbd29` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5bbd29` | **PTRSUB** | `(unique, 0x100002f8, 4)` | `(const, 0x0, 4), (const, 0xb7c258, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 426 | `0x5bbd36` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002f4, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 427 | `0x5bbd36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 428 | `0x5bbd36` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5bbd36` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5bbd36` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5bbd36` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5bbd36` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5bbd36` | **PTRSUB** | `(unique, 0x100002f4, 4)` | `(const, 0x0, 4), (const, 0xb7c1a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 434 | `0x5bbd43` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002f0, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 435 | `0x5bbd43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 436 | `0x5bbd43` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5bbd43` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5bbd43` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5bbd43` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5bbd43` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5bbd43` | **PTRSUB** | `(unique, 0x100002f0, 4)` | `(const, 0x0, 4), (const, 0xb7c0e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 442 | `0x5bbd50` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ec, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 443 | `0x5bbd50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 444 | `0x5bbd50` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5bbd50` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5bbd50` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5bbd50` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5bbd50` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5bbd50` | **PTRSUB** | `(unique, 0x100002ec, 4)` | `(const, 0x0, 4), (const, 0xb7c030, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 450 | `0x5bbd5d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e8, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 451 | `0x5bbd5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 452 | `0x5bbd5d` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5bbd5d` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5bbd5d` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5bbd5d` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5bbd5d` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5bbd5d` | **PTRSUB** | `(unique, 0x100002e8, 4)` | `(const, 0x0, 4), (const, 0xb7bf78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 458 | `0x5bbd6a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e4, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 459 | `0x5bbd6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 460 | `0x5bbd6a` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5bbd6a` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5bbd6a` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5bbd6a` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5bbd6a` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5bbd6a` | **PTRSUB** | `(unique, 0x100002e4, 4)` | `(const, 0x0, 4), (const, 0xb7bec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 466 | `0x5bbd77` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002e0, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 467 | `0x5bbd77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 468 | `0x5bbd77` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5bbd77` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5bbd77` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5bbd77` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5bbd77` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5bbd77` | **PTRSUB** | `(unique, 0x100002e0, 4)` | `(const, 0x0, 4), (const, 0xb7be08, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 474 | `0x5bbd84` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002dc, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 475 | `0x5bbd84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 476 | `0x5bbd84` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5bbd84` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5bbd84` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5bbd84` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5bbd84` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5bbd84` | **PTRSUB** | `(unique, 0x100002dc, 4)` | `(const, 0x0, 4), (const, 0xb7bd50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 482 | `0x5bbd91` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d8, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 483 | `0x5bbd91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 484 | `0x5bbd91` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5bbd91` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5bbd91` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5bbd91` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5bbd91` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5bbd91` | **PTRSUB** | `(unique, 0x100002d8, 4)` | `(const, 0x0, 4), (const, 0xb7bc98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 490 | `0x5bbd9e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d4, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 491 | `0x5bbd9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 492 | `0x5bbd9e` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5bbd9e` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5bbd9e` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5bbd9e` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5bbd9e` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5bbd9e` | **PTRSUB** | `(unique, 0x100002d4, 4)` | `(const, 0x0, 4), (const, 0xb7bbe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 498 | `0x5bbdab` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002d0, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 499 | `0x5bbdab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 500 | `0x5bbdab` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5bbdab` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5bbdab` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5bbdab` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5bbdab` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5bbdab` | **PTRSUB** | `(unique, 0x100002d0, 4)` | `(const, 0x0, 4), (const, 0xb7bb28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 506 | `0x5bbdb8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002cc, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 507 | `0x5bbdb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 508 | `0x5bbdb8` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5bbdb8` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5bbdb8` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5bbdb8` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5bbdb8` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5bbdb8` | **PTRSUB** | `(unique, 0x100002cc, 4)` | `(const, 0x0, 4), (const, 0xb7ba70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 514 | `0x5bbdc5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c8, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 515 | `0x5bbdc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 516 | `0x5bbdc5` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5bbdc5` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5bbdc5` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5bbdc5` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5bbdc5` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5bbdc5` | **PTRSUB** | `(unique, 0x100002c8, 4)` | `(const, 0x0, 4), (const, 0xb7b9b8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 522 | `0x5bbdd8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c4, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 523 | `0x5bbdd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 524 | `0x5bbdd8` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5bbdd8` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5bbdd8` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5bbdd8` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5bbdd8` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5bbdd8` | **PTRSUB** | `(unique, 0x100002c4, 4)` | `(const, 0x0, 4), (const, 0xb7b900, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 530 | `0x5bbdde` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c0, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 531 | `0x5bbdde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 532 | `0x5bbdde` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5bbdde` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5bbdde` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5bbdde` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5bbdde` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5bbdde` | **PTRSUB** | `(unique, 0x100002c0, 4)` | `(const, 0x0, 4), (const, 0xb7b848, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 538 | `0x5bbde4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002bc, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 539 | `0x5bbde4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 540 | `0x5bbde4` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5bbde4` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5bbde4` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5bbde4` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5bbde4` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x5bbde4` | **PTRSUB** | `(unique, 0x100002bc, 4)` | `(const, 0x0, 4), (const, 0xb7b790, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 546 | `0x5bbdea` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 547 | `0x5bbdea` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x5bbdea` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x5bbdea` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x5bbdea` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x5bbdea` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x5bbdea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 582 | `0x5bbdfc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002b8, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 583 | `0x5bbdfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 584 | `0x5bbdfc` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5bbdfc` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5bbdfc` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5bbdfc` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5bbdfc` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5bbdfc` | **PTRSUB** | `(unique, 0x100002b8, 4)` | `(const, 0x0, 4), (const, 0xb7b6d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 590 | `0x5bbe08` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 591 | `0x5bbe08` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5bbe08` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5bbe08` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5bbe08` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5bbe08` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5bbe08` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 626 | `0x5bbe17` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002b4, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 627 | `0x5bbe17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 628 | `0x5bbe17` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5bbe17` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5bbe17` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5bbe17` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5bbe17` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5bbe17` | **PTRSUB** | `(unique, 0x100002b4, 4)` | `(const, 0x0, 4), (const, 0xb7b620, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 634 | `0x5bbe23` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 635 | `0x5bbe23` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5bbe23` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5bbe23` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5bbe23` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5bbe23` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5bbe23` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 670 | `0x5bbe2c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002b0, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 671 | `0x5bbe2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 672 | `0x5bbe2c` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5bbe2c` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5bbe2c` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5bbe2c` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5bbe2c` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5bbe2c` | **PTRSUB** | `(unique, 0x100002b0, 4)` | `(const, 0x0, 4), (const, 0xb7b568, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 678 | `0x5bbe39` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ac, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 679 | `0x5bbe39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 680 | `0x5bbe39` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5bbe39` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5bbe39` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5bbe39` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5bbe39` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5bbe39` | **PTRSUB** | `(unique, 0x100002ac, 4)` | `(const, 0x0, 4), (const, 0xb7b4b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 686 | `0x5bbe4a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002a8, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 687 | `0x5bbe4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 688 | `0x5bbe4a` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5bbe4a` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5bbe4a` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5bbe4a` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5bbe4a` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5bbe4a` | **PTRSUB** | `(unique, 0x100002a8, 4)` | `(const, 0x0, 4), (const, 0xb7b3f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 694 | `0x5bbe50` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002a4, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 695 | `0x5bbe50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 696 | `0x5bbe50` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5bbe50` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5bbe50` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5bbe50` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5bbe50` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5bbe50` | **PTRSUB** | `(unique, 0x100002a4, 4)` | `(const, 0x0, 4), (const, 0xb7b340, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 702 | `0x5bbe56` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 703 | `0x5bbe56` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5bbe56` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5bbe56` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5bbe56` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5bbe56` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5bbe56` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 738 | `0x5bbe62` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002a0, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 739 | `0x5bbe62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000425, 4), (register, 0x...` | Store value to memory address |
| 740 | `0x5bbe62` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5bbe62` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5bbe62` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5bbe62` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5bbe62` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5bbe62` | **PTRSUB** | `(unique, 0x100002a0, 4)` | `(const, 0x0, 4), (const, 0xb7b1d0, 4)` | Pointer subtraction or struct field offset access |
| 746 | `0x5bbe62` | **CAST** | `(unique, 0x10000425, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 747 | `0x5bbe69` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 748 | `0x5bbe69` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5bbe69` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5bbe69` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5bbe69` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5bbe69` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5bbe69` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 783 | `0x5bbe78` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000029c, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 784 | `0x5bbe78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000429, 4), (register, 0x...` | Store value to memory address |
| 785 | `0x5bbe78` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5bbe78` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x5bbe78` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5bbe78` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x5bbe78` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5bbe78` | **PTRSUB** | `(unique, 0x1000029c, 4)` | `(const, 0x0, 4), (const, 0xb7b060, 4)` | Pointer subtraction or struct field offset access |
| 791 | `0x5bbe78` | **CAST** | `(unique, 0x10000429, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 792 | `0x5bbe85` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 793 | `0x5bbe85` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5bbe85` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x5bbe85` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5bbe85` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x5bbe85` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffff34, 1)` | `(stack, 0xffffffffffffff34, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffff38, 1)` | `(stack, 0xffffffffffffff38, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 1)` | `(stack, 0xffffffffffffff3c, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 1)` | `(stack, 0xffffffffffffff4c, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffff60, 1)` | `(stack, 0xffffffffffffff60, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffff70, 1)` | `(stack, 0xffffffffffffff70, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 1)` | `(stack, 0xffffffffffffffb0, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 1)` | `(stack, 0xffffffffffffffb8, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 1)` | `(stack, 0xffffffffffffffd8, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x5bbe85` | **INDIRECT** | `(stack, 0xffffffffffffffec, 1)` | `(stack, 0xffffffffffffffec, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 828 | `0x5bbe96` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000298, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 829 | `0x5bbe96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 830 | `0x5bbe96` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x5bbe96` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x5bbe96` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x5bbe96` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x5bbe96` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x5bbe96` | **PTRSUB** | `(unique, 0x10000298, 4)` | `(const, 0x0, 4), (const, 0xb7afa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 836 | `0x5bbea0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000294, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 837 | `0x5bbea0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 838 | `0x5bbea0` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x5bbea0` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x5bbea0` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x5bbea0` | **INDIRECT** | `(ram, 0xb7cb18, 4)` | `(ram, 0xb7cb18, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x5bbea0` | **INDIRECT** | `(ram, 0xb7cb1c, 4)` | `(ram, 0xb7cb1c, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x5bbea0` | **PTRSUB** | `(unique, 0x10000294, 4)` | `(const, 0x0, 4), (const, 0xb7aef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 844 | `0x5bbeaa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000290, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 845 | `0x5bbeaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 846 | `0x5bbeaa` | **INDIRECT** | `(ram, 0xb79e48, 4)` | `(ram, 0xb79e48, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x5bbeaa` | **INDIRECT** | `(ram, 0xb7c484, 4)` | `(ram, 0xb7c484, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x5bbeaa` | **INDIRECT** | `(ram, 0xb7cb14, 4)` | `(ram, 0xb7cb14, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)