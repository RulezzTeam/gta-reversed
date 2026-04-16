_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0077514f`

> **Function:** `FUN_0077514f` | **Entry:** `0x77514f` | **Total ops:** 2122

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00773063` | `0x773063` | — | [method.md](../FUN_00773063_0x773063/method.md) | No |
| `FUN_00773e3b` | `0x773e3b` | — | [method.md](../FUN_00773e3b_0x773e3b/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined8 | undefined8 | — |
| void * | void | — |
| int[40] | int[40 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77515c` | **INT_ADD** | `(unique, 0x100008f6, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x77515c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x77515c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x775161` | **INT_ADD** | `(unique, 0x100008fa, 4)` | `(unique, 0x17200, 4), (const, 0x91, 4)` | Integer addition |
| 4 | `0x775161` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x775161` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x775161` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x775161` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x775169` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x77516c` | **CBRANCH** | `` | `(ram, 0x77519a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x775171` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x775176` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x77517c` | **CBRANCH** | `` | `(ram, 0x775188, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x77517c` | **COPY** | `(unique, 0x100008f2, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x775181` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x26000000, 4)` | Bitwise OR |
| | | | | | |
| 15 | `0x775186` | **BRANCH** | `` | `(ram, 0x77518e, 1)` | Unconditional jump to target address |
| 16 | `0x775186` | **COPY** | `(unique, 0x100008ee, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x775188` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x775189` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1b000000, 4)` | Bitwise OR |
| | | | | | |
| 19 | `0x7751a7` | **INT_ADD** | `(unique, 0x100008fe, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 20 | `0x7751a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7751a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7751aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 23 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7751aa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x7751b5` | **INT_ADD** | `(unique, 0x10000902, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 73 | `0x7751b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x7751b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000902, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7751bf` | **INT_ADD** | `(unique, 0x10000906, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 76 | `0x7751bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7751bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000906, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7751c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 79 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7751c5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7751c5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x7751d0` | **INT_ADD** | `(unique, 0x1000090a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 130 | `0x7751d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x7751d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7751da` | **INT_ADD** | `(unique, 0x1000090e, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 133 | `0x7751da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x7751da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7751e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 136 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7751e0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7751e0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7751e0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x7751eb` | **INT_ADD** | `(unique, 0x10000912, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 188 | `0x7751eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x7751eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000912, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x7751f5` | **INT_ADD** | `(unique, 0x10000916, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 191 | `0x7751f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x7751f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000916, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x7751fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 194 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7751fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7751fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7751fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7751fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x775206` | **INT_ADD** | `(unique, 0x1000091a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 247 | `0x775206` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x775206` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x775210` | **INT_ADD** | `(unique, 0x1000091e, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 250 | `0x775210` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x775210` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x775219` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 253 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x775219` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x775219` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x775219` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x775219` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x775224` | **INT_ADD** | `(unique, 0x10000922, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 306 | `0x775224` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x775224` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000922, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x77522e` | **INT_ADD** | `(unique, 0x10000926, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 309 | `0x77522e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x77522e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000926, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x775237` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 312 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x775237` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x775237` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x775237` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x775237` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 364 | `0x775242` | **INT_ADD** | `(unique, 0x1000092a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 365 | `0x775242` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x775242` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x77524c` | **INT_ADD** | `(unique, 0x1000092e, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 368 | `0x77524c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x77524c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x775255` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 371 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x775255` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x775255` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x775255` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x775255` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 423 | `0x775260` | **INT_ADD** | `(unique, 0x10000932, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 424 | `0x775260` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x775260` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000932, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x77526a` | **INT_ADD** | `(unique, 0x10000936, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 427 | `0x77526a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 428 | `0x77526a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000936, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x775273` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 430 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x775273` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x775273` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x775273` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x775273` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 482 | `0x775284` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0xc0, 4)` | Integer multiplication |
| | | | | | |
| 483 | `0x775288` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (register, 0x0, 4)` | Direct function call |
| 484 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x775288` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x775288` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x775288` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x775288` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 536 | `0x77528f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 537 | `0x775295` | **CBRANCH** | `` | `(ram, 0x7752a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x7752a3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 539 | `0x7752a5` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 540 | `0x7752a5` | **COPY** | `(unique, 0x100008de, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 541 | `0x7752a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100009...` | Store value to memory address |
| 542 | `0x7752a8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x7752a8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100008de, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x7752a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7752a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x7752a8` | **PTRSUB** | `(unique, 0x100008ab, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| 635 | `0x7752a8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100008ab, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 636 | `0x7752a8` | **CAST** | `(unique, 0x1000093a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x7752af` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 638 | `0x7752b0` | **INT_ADD** | `(unique, 0x10000942, 4)` | `(unique, 0x1000093e, 4), (register, 0x4, 4)` | Integer addition |
| 639 | `0x7752b0` | **CAST** | `(unique, 0x1000093e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 640 | `0x7752b0` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000942, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x7752b2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x30, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 642 | `0x7752b5` | **CBRANCH** | `` | `(ram, 0x7752a8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x7752b7` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 644 | `0x7752b9` | **BRANCH** | `` | `(ram, 0x7752be, 1)` | Unconditional jump to target address |
| | | | | | |
| 645 | `0x7752be` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x7752be` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 698 | `0x7752bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 699 | `0x7752bf` | **PTRSUB** | `(unique, 0x100008bb, 4)` | `(register, 0x10, 4), (const, 0xffffff20, 4)` | Pointer subtraction or struct field offset access |
| 700 | `0x7752bf` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100008bb, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 701 | `0x7752c8` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x773063, 8), (unique, 0x17200, 4), (stack, 0x14, 4)` | Direct function call |
| 702 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x7752c8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x7752c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x7752c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x7752c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x7752c8` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 755 | `0x7752c8` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100008d2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 756 | `0x7752c8` | **INT_RIGHT** | `(unique, 0x100008d2, 8)` | `(unique, 0x10000946, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 757 | `0x7752c8` | **CAST** | `(unique, 0x10000946, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x7752cf` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 759 | `0x7752d1` | **CBRANCH** | `` | `(ram, 0x775970, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 760 | `0x7752d7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 761 | `0x7752d8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x27, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 762 | `0x7752db` | **CBRANCH** | `` | `(ram, 0x7752bb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 763 | `0x7752e0` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 764 | `0x7752e0` | **CBRANCH** | `` | `(ram, 0x7753ad, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 765 | `0x7752ec` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x1000094e, 4)` | Integer subtraction |
| 766 | `0x7752ec` | **CAST** | `(unique, 0x1000094e, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 767 | `0x7752fd` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000952, 4)` | Integer subtraction |
| 768 | `0x7752fd` | **CAST** | `(unique, 0x10000952, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 769 | `0x775308` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000956, 4)` | Integer subtraction |
| 770 | `0x775308` | **CAST** | `(unique, 0x10000956, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x775313` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x1000095a, 4)` | Integer subtraction |
| 772 | `0x775313` | **CAST** | `(unique, 0x1000095a, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 773 | `0x77531e` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000095e, 4)` | Integer subtraction |
| 774 | `0x77531e` | **CAST** | `(unique, 0x1000095e, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 775 | `0x775329` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x10000962, 4)` | Integer subtraction |
| 776 | `0x775329` | **CAST** | `(unique, 0x10000962, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x77532b` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x10000966, 4)` | Integer subtraction |
| 778 | `0x77532b` | **CAST** | `(unique, 0x10000966, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 779 | `0x77532d` | **INT_SUB** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000096a, 4)` | Integer subtraction |
| 780 | `0x77532d` | **CAST** | `(unique, 0x1000096a, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 781 | `0x775338` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 782 | `0x77533b` | **BRANCH** | `` | `(ram, 0x775340, 1)` | Unconditional jump to target address |
| 783 | `0x77533b` | **COPY** | `(unique, 0x100008da, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 784 | `0x775340` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100008da, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x775340` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 786 | `0x775343` | **INT_ADD** | `(unique, 0x10000972, 4)` | `(register, 0x4, 4), (unique, 0x1000096e, 4)` | Integer addition |
| 787 | `0x775343` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 788 | `0x775343` | **CAST** | `(unique, 0x1000096e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 789 | `0x775343` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000972, 4)` | Type cast without changing bit representation |
| | | | | | |
| 790 | `0x775349` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 791 | `0x77534e` | **INT_ADD** | `(unique, 0x1000097a, 4)` | `(register, 0x8, 4), (unique, 0x10000976, 4)` | Integer addition |
| 792 | `0x77534e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 793 | `0x77534e` | **CAST** | `(unique, 0x10000976, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 794 | `0x77534e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000097a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 795 | `0x77535d` | **INT_ADD** | `(unique, 0x10000982, 4)` | `(register, 0x1c, 4), (unique, 0x1000097e, 4)` | Integer addition |
| 796 | `0x77535d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 797 | `0x77535d` | **CAST** | `(unique, 0x1000097e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 798 | `0x77535d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000982, 4)` | Type cast without changing bit representation |
| | | | | | |
| 799 | `0x77536c` | **INT_ADD** | `(unique, 0x1000098a, 4)` | `(register, 0x1c, 4), (unique, 0x10000986, 4)` | Integer addition |
| 800 | `0x77536c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 801 | `0x77536c` | **CAST** | `(unique, 0x10000986, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 802 | `0x77536c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000098a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 803 | `0x77537b` | **INT_ADD** | `(unique, 0x10000992, 4)` | `(register, 0x1c, 4), (unique, 0x1000098e, 4)` | Integer addition |
| 804 | `0x77537b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 805 | `0x77537b` | **CAST** | `(unique, 0x1000098e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 806 | `0x77537b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000992, 4)` | Type cast without changing bit representation |
| | | | | | |
| 807 | `0x77538a` | **INT_ADD** | `(unique, 0x1000099a, 4)` | `(register, 0x1c, 4), (unique, 0x10000996, 4)` | Integer addition |
| 808 | `0x77538a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 809 | `0x77538a` | **CAST** | `(unique, 0x10000996, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 810 | `0x77538a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000099a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 811 | `0x775399` | **INT_ADD** | `(unique, 0x100009a2, 4)` | `(register, 0x1c, 4), (unique, 0x1000099e, 4)` | Integer addition |
| 812 | `0x775399` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 813 | `0x775399` | **CAST** | `(unique, 0x1000099e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 814 | `0x775399` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x77539c` | **INT_ADD** | `(unique, 0x100009a6, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 816 | `0x77539c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 817 | `0x77539c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100009a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 818 | `0x7753a2` | **INT_ADD** | `(unique, 0x100009ae, 4)` | `(register, 0x1c, 4), (unique, 0x100009aa, 4)` | Integer addition |
| 819 | `0x7753a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 820 | `0x7753a2` | **CAST** | `(unique, 0x100009aa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 821 | `0x7753a2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 822 | `0x7753a5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 823 | `0x7753a8` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer subtraction |
| 824 | `0x7753a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 825 | `0x7753ab` | **CBRANCH** | `` | `(ram, 0x77533d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 826 | `0x7753ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 827 | `0x7753ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x7753ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x7753ad` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 830 | `0x7753b0` | **CBRANCH** | `` | `(ram, 0x7753b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 831 | `0x7753b5` | **COPY** | `(stack, 0xc, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 832 | `0x7753b8` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 833 | `0x7753c0` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 834 | `0x7753ce` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 3)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 835 | `0x7753ce` | **PIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x11, 1), (stack, 0xfffffffffffffff0, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 836 | `0x7753dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x773e3b, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 837 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x7753dd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)