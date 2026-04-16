_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00774678`

> **Function:** `FUN_00774678` | **Entry:** `0x774678` | **Total ops:** 1078

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00773e3b` | `0x773e3b` | — | [method.md](../FUN_00773e3b_0x773e3b/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00773063` | `0x773063` | — | [method.md](../FUN_00773063_0x773063/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined8 | undefined8 | — |
| undefined4 *[16] | undefined4 *[16 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x774687` | **INT_ADD** | `(unique, 0x10000649, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x774687` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x774687` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000649, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x77468c` | **INT_ADD** | `(unique, 0x1000064d, 4)` | `(unique, 0x17200, 4), (const, 0x91, 4)` | Integer addition |
| 4 | `0x77468c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x77468c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x77468c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x77468c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x774694` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x774697` | **CBRANCH** | `` | `(ram, 0x774705, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x774699` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x77469f` | **CBRANCH** | `` | `(ram, 0x7746cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7746ac` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x7746b1` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x17000000, 4)` | Bitwise OR |
| | | | | | |
| 14 | `0x7746bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 15 | `0x7746bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7746bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7746bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x7746c1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 19 | `0x7746c6` | **CBRANCH** | `` | `(ram, 0x774c1d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7746cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x7746cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7746cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7746cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x7746cf` | **CBRANCH** | `` | `(ram, 0x774c1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7746db` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0x14, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x7746e4` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x18000000, 4)` | Bitwise OR |
| | | | | | |
| 27 | `0x7746f0` | **CALL** | `` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x1c, 4),...` | Direct function call |
| 28 | `0x7746f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7746f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7746f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x774711` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x774713` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x774713` | **INT_2COMP** | `(unique, 0x10000109, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 34 | `0x774715` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x10000109, 4), (stack, 0x14, 4)` | Bitwise AND |
| | | | | | |
| 35 | `0x774719` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x77471f` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x77471f` | **INT_2COMP** | `(unique, 0x10000119, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 38 | `0x774721` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000119, 4), (stack, 0x14, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x774726` | **INT_ADD** | `(unique, 0x10000651, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 40 | `0x774726` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x774726` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x77472c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 43 | `0x774731` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 44 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x774731` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x774731` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x774731` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x774731` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x77473c` | **INT_ADD** | `(unique, 0x10000655, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 75 | `0x77473c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x77473c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000655, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x774746` | **INT_ADD** | `(unique, 0x10000659, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 78 | `0x774746` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x774746` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000659, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x77474c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 81 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x77474c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x77474c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x77474c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x77474c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x774757` | **INT_ADD** | `(unique, 0x1000065d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 112 | `0x774757` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x774757` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x774761` | **INT_ADD** | `(unique, 0x10000661, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 115 | `0x774761` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x774761` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000661, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x774767` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 118 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x774767` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x774767` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x774767` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x774767` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x774772` | **INT_ADD** | `(unique, 0x10000665, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 149 | `0x774772` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x774772` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000665, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x77477c` | **INT_ADD** | `(unique, 0x10000669, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 152 | `0x77477c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x77477c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000669, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x774782` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 155 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x774782` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x774782` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x774782` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x774782` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x77478d` | **INT_ADD** | `(unique, 0x1000066d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 186 | `0x77478d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x77478d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x774797` | **INT_ADD** | `(unique, 0x10000671, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 189 | `0x774797` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x774797` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000671, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x77479d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 192 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x77479d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x77479d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x77479d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x77479d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x7747a8` | **INT_ADD** | `(unique, 0x10000675, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 223 | `0x7747a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x7747a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000675, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x7747b2` | **INT_ADD** | `(unique, 0x10000679, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 226 | `0x7747b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x7747b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000679, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x7747b8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 229 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7747b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7747b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7747b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7747b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 259 | `0x7747c3` | **INT_ADD** | `(unique, 0x1000067d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 260 | `0x7747c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x7747c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x7747cd` | **INT_ADD** | `(unique, 0x10000681, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 263 | `0x7747cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x7747cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000681, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x7747d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 266 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7747d3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7747d3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7747d3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7747d3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x7747d8` | **INT_ADD** | `(unique, 0x10000685, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 297 | `0x7747d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x7747d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000685, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x7747eb` | **INT_ADD** | `(unique, 0x10000689, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 300 | `0x7747eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x7747eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000689, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x7747ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 303 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7747ee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7747ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7747ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7747ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x7747f9` | **INT_ADD** | `(unique, 0x1000068d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 334 | `0x7747f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x7747f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x774803` | **INT_ADD** | `(unique, 0x10000691, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 337 | `0x774803` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x774803` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000691, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x774809` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 340 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x774809` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x774809` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x774809` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x774809` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 370 | `0x774814` | **INT_ADD** | `(unique, 0x10000695, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 371 | `0x774814` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x774814` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000695, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x77481e` | **INT_ADD** | `(unique, 0x10000699, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 374 | `0x77481e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x77481e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000699, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x774824` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 377 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x774824` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x774824` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x774824` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x774824` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x77482f` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6c, 4)` | Integer multiplication |
| | | | | | |
| 408 | `0x774833` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 409 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x774833` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x774833` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x774833` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x774833` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x774838` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 440 | `0x77483e` | **CBRANCH** | `` | `(ram, 0x77484c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x77484f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x774851` | **COPY** | `(unique, 0x1000060d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x774854` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 444 | `0x774854` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000060d, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x774854` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x774854` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x774854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x774854` | **PTRSUB** | `(unique, 0x100005ae, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 501 | `0x774854` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100005ae, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 502 | `0x774858` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 503 | `0x774859` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4), (cons...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 504 | `0x77485b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x1b, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 505 | `0x77485e` | **CBRANCH** | `` | `(ram, 0x774854, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x774860` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x774862` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x774862` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x774862` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x774862` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x774862` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 538 | `0x774867` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 539 | `0x774867` | **PTRSUB** | `(unique, 0x100005be, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 540 | `0x774867` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100005be, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 541 | `0x77486b` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x773063, 8), (unique, 0x17200, 4), (stack, 0xfffff...` | Direct function call |
| 542 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x77486b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x77486b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x77486b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x77486b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x77486b` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 573 | `0x77486b` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000601, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 574 | `0x77486b` | **INT_RIGHT** | `(unique, 0x10000601, 8)` | `(unique, 0x1000069d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 575 | `0x77486b` | **CAST** | `(unique, 0x1000069d, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x774870` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 577 | `0x774875` | **CBRANCH** | `` | `(ram, 0x774c1d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 578 | `0x77487b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 579 | `0x77487c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0xf, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 580 | `0x77487f` | **CBRANCH** | `` | `(ram, 0x774862, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 581 | `0x774884` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x774887` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 583 | `0x774887` | **CBRANCH** | `` | `(ram, 0x7749ba, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x77489a` | **INT_ADD** | `(unique, 0x100006a5, 4)` | `(stack, 0x8, 4), (unique, 0x10000275, 4)` | Integer addition |
| 585 | `0x77489a` | **INT_MULT** | `(unique, 0x10000275, 4)` | `(register, 0x1c, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| 586 | `0x77489a` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100006a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x7748a5` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x100006a9, 4), (stack, 0x8, 4)` | Integer subtraction |
| 588 | `0x7748a5` | **CAST** | `(unique, 0x100006a9, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x7748ad` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x100006ad, 4), (unique, 0x100006b1, 4)` | Integer subtraction |
| 590 | `0x7748ad` | **CAST** | `(unique, 0x100006ad, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 591 | `0x7748ad` | **CAST** | `(unique, 0x100006b1, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x7748b5` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x100006b5, 4)` | Integer subtraction |
| 593 | `0x7748b5` | **CAST** | `(unique, 0x100006b5, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x7748bd` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x100006b9, 4)` | Integer subtraction |
| 595 | `0x7748bd` | **CAST** | `(unique, 0x100006b9, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x7748c5` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x100006bd, 4)` | Integer subtraction |
| 597 | `0x7748c5` | **CAST** | `(unique, 0x100006bd, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x7748cd` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x100006c1, 4)` | Integer subtraction |
| 599 | `0x7748cd` | **CAST** | `(unique, 0x100006c1, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x7748d5` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x100006c5, 4)` | Integer subtraction |
| 601 | `0x7748d5` | **CAST** | `(unique, 0x100006c5, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 602 | `0x7748dd` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x100006c9, 4)` | Integer subtraction |
| 603 | `0x7748dd` | **CAST** | `(unique, 0x100006c9, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x7748e5` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100006cd, 4)` | Integer subtraction |
| 605 | `0x7748e5` | **CAST** | `(unique, 0x100006cd, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 606 | `0x7748ed` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100006d1, 4)` | Integer subtraction |
| 607 | `0x7748ed` | **CAST** | `(unique, 0x100006d1, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x7748f5` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100006d5, 4)` | Integer subtraction |
| 609 | `0x7748f5` | **CAST** | `(unique, 0x100006d5, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x7748fd` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100006d9, 4)` | Integer subtraction |
| 611 | `0x7748fd` | **CAST** | `(unique, 0x100006d9, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x774905` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x100006dd, 4)` | Integer subtraction |
| 613 | `0x774905` | **CAST** | `(unique, 0x100006dd, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x77490d` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100006e1, 4)` | Integer subtraction |
| 615 | `0x77490d` | **CAST** | `(unique, 0x100006e1, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x77490f` | **COPY** | `(unique, 0x10000609, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 617 | `0x774912` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x14, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 618 | `0x774912` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000609, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x774912` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x774912` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 621 | `0x774915` | **CBRANCH** | `` | `(ram, 0x77491f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 622 | `0x77491a` | **INT_ADD** | `(unique, 0x100006f1, 4)` | `(unique, 0x100006ed, 4), (register, 0x8, 4)` | Integer addition |
| 623 | `0x77491a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 624 | `0x77491a` | **CAST** | `(unique, 0x100006ed, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 625 | `0x77491a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x77491d` | **BRANCH** | `` | `(ram, 0x774928, 1)` | Unconditional jump to target address |
| | | | | | |
| 627 | `0x774925` | **INT_ADD** | `(unique, 0x100006e9, 4)` | `(register, 0x4, 4), (unique, 0x100006e5, 4)` | Integer addition |
| 628 | `0x774925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 629 | `0x774925` | **CAST** | `(unique, 0x100006e5, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 630 | `0x774925` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x774928` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0x14, 4)` | Unsigned integer less-than-or-equal (<=) |
| 632 | `0x774928` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 633 | `0x77492e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 634 | `0x774933` | **INT_ADD** | `(unique, 0x100006f9, 4)` | `(unique, 0x100006f5, 4), (register, 0x8, 4)` | Integer addition |
| 635 | `0x774933` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 636 | `0x774933` | **CAST** | `(unique, 0x100006f5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 637 | `0x774933` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100006f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x774939` | **CBRANCH** | `` | `(ram, 0x77493e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 639 | `0x774939` | **COPY** | `(unique, 0x10000611, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 640 | `0x77493b` | **COPY** | `(unique, 0x10000615, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 641 | `0x77493e` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x14, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 642 | `0x77493e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000611, 4), (unique, 0x10000615, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 643 | `0x774944` | **INT_ADD** | `(unique, 0x10000701, 4)` | `(unique, 0x100006fd, 4), (register, 0x8, 4)` | Integer addition |
| 644 | `0x774944` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 4)` | Store value to memory address |
| 645 | `0x774944` | **CAST** | `(unique, 0x100006fd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 646 | `0x774944` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000701, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x77494d` | **INT_ADD** | `(unique, 0x10000709, 4)` | `(unique, 0x10000705, 4), (register, 0x8, 4)` | Integer addition |
| 648 | `0x77494d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 649 | `0x77494d` | **CAST** | `(unique, 0x10000705, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 650 | `0x77494d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000709, 4)` | Type cast without changing bit representation |
| | | | | | |
| 651 | `0x774956` | **INT_ADD** | `(unique, 0x10000711, 4)` | `(unique, 0x1000070d, 4), (register, 0x8, 4)` | Integer addition |
| 652 | `0x774956` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 653 | `0x774956` | **CAST** | `(unique, 0x1000070d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 654 | `0x774956` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000711, 4)` | Type cast without changing bit representation |
| | | | | | |
| 655 | `0x77495f` | **INT_ADD** | `(unique, 0x10000719, 4)` | `(unique, 0x10000715, 4), (register, 0x8, 4)` | Integer addition |
| 656 | `0x77495f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 657 | `0x77495f` | **CAST** | `(unique, 0x10000715, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 658 | `0x77495f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000719, 4)` | Type cast without changing bit representation |
| | | | | | |
| 659 | `0x774968` | **INT_ADD** | `(unique, 0x10000721, 4)` | `(unique, 0x1000071d, 4), (register, 0x8, 4)` | Integer addition |
| 660 | `0x774968` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 661 | `0x774968` | **CAST** | `(unique, 0x1000071d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 662 | `0x774968` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000721, 4)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x774971` | **INT_ADD** | `(unique, 0x10000729, 4)` | `(unique, 0x10000725, 4), (register, 0x8, 4)` | Integer addition |
| 664 | `0x774971` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 665 | `0x774971` | **CAST** | `(unique, 0x10000725, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 666 | `0x774971` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000729, 4)` | Type cast without changing bit representation |
| | | | | | |
| 667 | `0x77497a` | **INT_ADD** | `(unique, 0x10000731, 4)` | `(unique, 0x1000072d, 4), (register, 0x8, 4)` | Integer addition |
| 668 | `0x77497a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 669 | `0x77497a` | **CAST** | `(unique, 0x1000072d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 670 | `0x77497a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x774983` | **INT_ADD** | `(unique, 0x10000739, 4)` | `(unique, 0x10000735, 4), (register, 0x8, 4)` | Integer addition |
| 672 | `0x774983` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 673 | `0x774983` | **CAST** | `(unique, 0x10000735, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 674 | `0x774983` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000739, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x774986` | **INT_ADD** | `(unique, 0x1000073d, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 676 | `0x774986` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 677 | `0x774986` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x77498c` | **INT_ADD** | `(unique, 0x10000745, 4)` | `(unique, 0x10000741, 4), (register, 0x8, 4)` | Integer addition |
| 679 | `0x77498c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 680 | `0x77498c` | **CAST** | `(unique, 0x10000741, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 681 | `0x77498c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000745, 4)` | Type cast without changing bit representation |
| | | | | | |
| 682 | `0x77498f` | **CBRANCH** | `` | `(ram, 0x774999, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 683 | `0x774994` | **INT_ADD** | `(unique, 0x1000074d, 4)` | `(unique, 0x10000749, 4), (register, 0x8, 4)` | Integer addition |
| 684 | `0x774994` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 685 | `0x774994` | **CAST** | `(unique, 0x10000749, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 686 | `0x774994` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 687 | `0x774997` | **BRANCH** | `` | `(ram, 0x77499e, 1)` | Unconditional jump to target address |
| | | | | | |
| 688 | `0x77499c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 689 | `0x77499e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 690 | `0x7749a1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 691 | `0x7749a4` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 692 | `0x7749a8` | **INT_ADD** | `(unique, 0x10000755, 4)` | `(unique, 0x10000751, 4), (register, 0x8, 4)` | Integer addition |
| 693 | `0x7749a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 4)` | Store value to memory address |
| 694 | `0x7749a8` | **CAST** | `(unique, 0x10000751, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 695 | `0x7749a8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000755, 4)` | Type cast without changing bit representation |
| | | | | | |
| 696 | `0x7749ae` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 697 | `0x7749b1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 698 | `0x7749b4` | **CBRANCH** | `` | `(ram, 0x774912, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 699 | `0x7749c1` | **INT_AND** | `(unique, 0x10000759, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 700 | `0x7749c1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000759, 4)` | Type cast without changing bit representation |
| | | | | | |
| 701 | `0x7749cf` | **SUBPIECE** | `(stack, 0x8, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 702 | `0x7749cf` | **PIECE** | `(stack, 0x8, 4)` | `(const, 0x25, 1), (stack, 0x8, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 703 | `0x7749de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 704 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x7749de` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x7749de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x7749de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x7749de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 732 | `0x7749e3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 733 | `0x7749e8` | **CBRANCH** | `` | `(ram, 0x774c1d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 734 | `0x7749f5` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x1000075d, 4), (const, 0x24000000, 4)` | Bitwise OR |
| 735 | `0x7749f5` | **CAST** | `(unique, 0x1000075d, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x774a09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 737 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x774a09` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x774a09` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x774a09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x774a09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 763 | `0x774a0e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 764 | `0x774a13` | **CBRANCH** | `` | `(ram, 0x774c1d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 765 | `0x774a22` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x10000761, 4), (const, 0x13000000, 4)` | Bitwise OR |
| 766 | `0x774a22` | **CAST** | `(unique, 0x10000761, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 767 | `0x774a30` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 768 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x774a30` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x774a30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x774a30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x774a30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x672, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 793 | `0x774a35` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 794 | `0x774a3a` | **CBRANCH** | `` | `(ram, 0x774c1d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 795 | `0x774a53` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 796 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x774a53` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x774a53` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x774a53` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x774a53` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 819 | `0x774a58` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 820 | `0x774a5d` | **CBRANCH** | `` | `(ram, 0x774c1d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 821 | `0x774a75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 822 | `0x774a75` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x774a75` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x774a75` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)