# P-code Listing: `FUN_0107d130`

> **Function:** `FUN_0107d130` | **Entry:** `0x107d130` | **Total ops:** 617

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01089b70` | `0x1089b70` | — | [method.md](../FUN_01089b70_0x1089b70/method.md) | No |
| `operator_new` | `0x115cedd` | — | [method.md](../operator_new_0x115cedd/method.md) | No |
| `FUN_01022080` | `0x1022080` | — | [method.md](../FUN_01022080_0x1022080/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_0108a570` | `0x108a570` | — | [method.md](../FUN_0108a570_0x108a570/method.md) | No |
| `FUN_0107d740` | `0x107d740` | — | [method.md](../FUN_0107d740_0x107d740/method.md) | No |
| `_free` | `0x115ced8` | — | [method.md](../free_0x115ced8/method.md) | No |
| `FUN_01089c00` | `0x1089c00` | — | [method.md](../FUN_01089c00_0x1089c00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x107d142` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x107d149` | **CBRANCH** | `` | `(ram, 0x107d150, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x107d150` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x107d157` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x107d15e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x107d16b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1089b70, 8), (unique, 0x100002b1, 4), (stack, 0x4...` | Direct function call |
| 6 | `0x107d16b` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x107d16b` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x107d16b` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x107d16b` | **INDIRECT** | `(stack, 0xfffffffffffff988, 4)` | `(stack, 0xfffffffffffff988, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x107d16b` | **INDIRECT** | `(stack, 0xfffffffffffff98c, 4)` | `(stack, 0xfffffffffffff98c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x107d16b` | **INDIRECT** | `(stack, 0xfffffffffffffa98, 4)` | `(stack, 0xfffffffffffffa98, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x107d16b` | **INDIRECT** | `(stack, 0xfffffffffffffa9c, 4)` | `(stack, 0xfffffffffffffa9c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x107d16b` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x107d16b` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x107d16b` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x107d16b` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x107d16b` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x107d16b` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x107d16b` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x107d16b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x107d16b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x107d16b` | **PTRSUB** | `(unique, 0x100002b1, 4)` | `(const, 0x0, 4), (const, 0x1396090, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x107d176` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x107d17a` | **CBRANCH** | `` | `(ram, 0x107d181, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x107d181` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 26 | `0x107d185` | **CBRANCH** | `` | `(ram, 0x107d18f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x107d18a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 28 | `0x107d18a` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 29 | `0x107d18d` | **CBRANCH** | `` | `(ram, 0x107d19b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x107d18f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x107d196` | **BRANCH** | `` | `(ram, 0x107d709, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x107d19e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x107d1a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (stack, 0x10, 4)` | Direct function call |
| 34 | `0x107d1a5` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x107d1a5` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x107d1a5` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x107d1a5` | **INDIRECT** | `(stack, 0xfffffffffffff988, 4)` | `(stack, 0xfffffffffffff988, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x107d1a5` | **INDIRECT** | `(stack, 0xfffffffffffff98c, 4)` | `(stack, 0xfffffffffffff98c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x107d1a5` | **INDIRECT** | `(stack, 0xfffffffffffffa98, 4)` | `(stack, 0xfffffffffffffa98, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x107d1a5` | **INDIRECT** | `(stack, 0xfffffffffffffa9c, 4)` | `(stack, 0xfffffffffffffa9c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x107d1a5` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x107d1a5` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x107d1a5` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x107d1a5` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x107d1a5` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x107d1a5` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x107d1a5` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x107d1a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x107d1a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x107d1a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x107d1bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x107d1c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115cedd, 8), (unique, 0x17200, 4)` | Direct function call |
| 53 | `0x107d1c8` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x107d1c8` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x107d1c8` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x107d1c8` | **INDIRECT** | `(stack, 0xfffffffffffff988, 4)` | `(stack, 0xfffffffffffff988, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x107d1c8` | **INDIRECT** | `(stack, 0xfffffffffffff98c, 4)` | `(stack, 0xfffffffffffff98c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x107d1c8` | **INDIRECT** | `(stack, 0xfffffffffffffa98, 4)` | `(stack, 0xfffffffffffffa98, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x107d1c8` | **INDIRECT** | `(stack, 0xfffffffffffffa9c, 4)` | `(stack, 0xfffffffffffffa9c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x107d1c8` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x107d1c8` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x107d1c8` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x107d1c8` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x107d1c8` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x107d1c8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x107d1c8` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x107d1c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x107d1c8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x107d1c8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x107d1c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x107d1c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x107d1df` | **COPY** | `(stack, 0xfffffffffffffdc0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x107d1e9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x107d1f0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x107d1fc` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x210, 4)` | Integer addition |
| | | | | | |
| 76 | `0x107d205` | **CALL** | `` | `(ram, 0x1022080, 8), (const, 0x2, 4), (register, 0x4, 4),...` | Direct function call |
| 77 | `0x107d205` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x107d205` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x107d205` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x107d205` | **INDIRECT** | `(stack, 0xfffffffffffff988, 4)` | `(stack, 0xfffffffffffff988, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x107d205` | **INDIRECT** | `(stack, 0xfffffffffffff98c, 4)` | `(stack, 0xfffffffffffff98c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x107d205` | **INDIRECT** | `(stack, 0xfffffffffffffa98, 4)` | `(stack, 0xfffffffffffffa98, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x107d205` | **INDIRECT** | `(stack, 0xfffffffffffffa9c, 4)` | `(stack, 0xfffffffffffffa9c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x107d205` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x107d205` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x107d205` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x107d205` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x107d205` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x107d205` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x107d205` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x107d205` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x107d205` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x107d205` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x107d205` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x107d205` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x107d205` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x107d205` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x107d20d` | **COPY** | `(stack, 0xfffffffffffffdc0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x107d217` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x107d21e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x107d22a` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x314, 4)` | Integer addition |
| | | | | | |
| 102 | `0x107d233` | **CALL** | `` | `(ram, 0x1022080, 8), (const, 0x2, 4), (register, 0x4, 4),...` | Direct function call |
| 103 | `0x107d233` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x107d233` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x107d233` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x107d233` | **INDIRECT** | `(stack, 0xfffffffffffff988, 4)` | `(stack, 0xfffffffffffff988, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x107d233` | **INDIRECT** | `(stack, 0xfffffffffffff98c, 4)` | `(stack, 0xfffffffffffff98c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x107d233` | **INDIRECT** | `(stack, 0xfffffffffffffa98, 4)` | `(stack, 0xfffffffffffffa98, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x107d233` | **INDIRECT** | `(stack, 0xfffffffffffffa9c, 4)` | `(stack, 0xfffffffffffffa9c, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x107d233` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x107d233` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x107d233` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x107d233` | **INDIRECT** | `(stack, 0xfffffffffffffcb8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x107d233` | **INDIRECT** | `(stack, 0xfffffffffffffcbc, 4)` | `(stack, 0xfffffffffffffcbc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x107d233` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x107d233` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x107d233` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x107d233` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x107d233` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x107d233` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x107d233` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x107d233` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x107d233` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x107d241` | **INT_XOR** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffcb8, 4), (stack, 0xfffffffffffffdc...` | Bitwise exclusive OR |
| | | | | | |
| 125 | `0x107d253` | **INT_XOR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffcbc, 4), (stack, 0xfffffffffffffdc...` | Bitwise exclusive OR |
| | | | | | |
| 126 | `0x107d26a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffcb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x107d271` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 128 | `0x107d271` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x107d271` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x107d271` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x107d271` | **INDIRECT** | `(stack, 0xfffffffffffff988, 4)` | `(stack, 0xfffffffffffff988, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x107d271` | **INDIRECT** | `(stack, 0xfffffffffffff98c, 4)` | `(stack, 0xfffffffffffff98c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x107d271` | **INDIRECT** | `(stack, 0xfffffffffffffa98, 4)` | `(stack, 0xfffffffffffffa98, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x107d271` | **INDIRECT** | `(stack, 0xfffffffffffffa9c, 4)` | `(stack, 0xfffffffffffffa9c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x107d271` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x107d271` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x107d271` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x107d271` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x107d271` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x107d271` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(register, 0x0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x107d271` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x107d271` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x107d271` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x107d271` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x107d271` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x107d271` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x107d280` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x107d287` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 149 | `0x107d287` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x107d287` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x107d287` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x107d287` | **INDIRECT** | `(stack, 0xfffffffffffff988, 4)` | `(stack, 0xfffffffffffff988, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x107d287` | **INDIRECT** | `(stack, 0xfffffffffffff98c, 4)` | `(stack, 0xfffffffffffff98c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x107d287` | **INDIRECT** | `(stack, 0xfffffffffffffa98, 4)` | `(stack, 0xfffffffffffffa98, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x107d287` | **INDIRECT** | `(stack, 0xfffffffffffffa9c, 4)` | `(stack, 0xfffffffffffffa9c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x107d287` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x107d287` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x107d287` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x107d287` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x107d287` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x107d287` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x107d287` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x107d287` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x107d287` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x107d287` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x107d287` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x107d287` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x107d297` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 169 | `0x107d2a9` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 170 | `0x107d2b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a570, 8), (const, 0x2, 4), (unique, 0x6800, 4)...` | Direct function call |
| 171 | `0x107d2b2` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x107d2b2` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x107d2b2` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x107d2b2` | **INDIRECT** | `(stack, 0xfffffffffffff988, 4)` | `(stack, 0xfffffffffffff988, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x107d2b2` | **INDIRECT** | `(stack, 0xfffffffffffff98c, 4)` | `(stack, 0xfffffffffffff98c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x107d2b2` | **INDIRECT** | `(stack, 0xfffffffffffffa98, 4)` | `(stack, 0xfffffffffffffa98, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x107d2b2` | **INDIRECT** | `(stack, 0xfffffffffffffa9c, 4)` | `(stack, 0xfffffffffffffa9c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x107d2b2` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x107d2b2` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x107d2b2` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x107d2b2` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x107d2b2` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x107d2b2` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x107d2b2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x107d2b2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x107d2b2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x107d2b2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x107d2b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x107d2b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x107d2c4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x107d2cb` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 192 | `0x107d2cb` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x107d2cb` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x107d2cb` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x107d2cb` | **INDIRECT** | `(stack, 0xfffffffffffff988, 4)` | `(stack, 0xfffffffffffff988, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x107d2cb` | **INDIRECT** | `(stack, 0xfffffffffffff98c, 4)` | `(stack, 0xfffffffffffff98c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x107d2cb` | **INDIRECT** | `(stack, 0xfffffffffffffa98, 4)` | `(stack, 0xfffffffffffffa98, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x107d2cb` | **INDIRECT** | `(stack, 0xfffffffffffffa9c, 4)` | `(stack, 0xfffffffffffffa9c, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x107d2cb` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x107d2cb` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x107d2cb` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x107d2cb` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x107d2cb` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x107d2cb` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x107d2cb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x107d2cb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x107d2cb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x107d2cb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x107d2cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x107d2cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x107d2db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x107d2df` | **CBRANCH** | `` | `(ram, 0x107d2e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x107d2e9` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x107d2ef` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x107d2f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 216 | `0x107d2f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x107d2f8` | **CBRANCH** | `` | `(ram, 0x107d309, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x107d2fa` | **COPY** | `(stack, 0xfffffffffffff96c, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x107d304` | **BRANCH** | `` | `(ram, 0x107d501, 1)` | Unconditional jump to target address |
| | | | | | |
| 220 | `0x107d30c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 221 | `0x107d30c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x107d30f` | **CBRANCH** | `` | `(ram, 0x107d320, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x107d311` | **COPY** | `(stack, 0xfffffffffffff968, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x107d31b` | **BRANCH** | `` | `(ram, 0x107d4f5, 1)` | Unconditional jump to target address |
| | | | | | |
| 225 | `0x107d323` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 226 | `0x107d323` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x107d326` | **CBRANCH** | `` | `(ram, 0x107d337, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x107d328` | **COPY** | `(stack, 0xfffffffffffff964, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x107d332` | **BRANCH** | `` | `(ram, 0x107d4e9, 1)` | Unconditional jump to target address |
| | | | | | |
| 230 | `0x107d33a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 231 | `0x107d33a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x107d33d` | **CBRANCH** | `` | `(ram, 0x107d34e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x107d33f` | **COPY** | `(stack, 0xfffffffffffff960, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x107d349` | **BRANCH** | `` | `(ram, 0x107d4dd, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x107d351` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 236 | `0x107d351` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 237 | `0x107d354` | **CBRANCH** | `` | `(ram, 0x107d365, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x107d356` | **COPY** | `(stack, 0xfffffffffffff95c, 4)` | `(const, 0x1008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x107d360` | **BRANCH** | `` | `(ram, 0x107d4d1, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x107d368` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 241 | `0x107d368` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x107d36b` | **CBRANCH** | `` | `(ram, 0x107d37c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x107d36d` | **COPY** | `(stack, 0xfffffffffffff958, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x107d377` | **BRANCH** | `` | `(ram, 0x107d4c5, 1)` | Unconditional jump to target address |
| | | | | | |
| 245 | `0x107d37f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 246 | `0x107d37f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 247 | `0x107d382` | **CBRANCH** | `` | `(ram, 0x107d393, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x107d384` | **COPY** | `(stack, 0xfffffffffffff954, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x107d38e` | **BRANCH** | `` | `(ram, 0x107d4b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 250 | `0x107d396` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 251 | `0x107d396` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 252 | `0x107d399` | **CBRANCH** | `` | `(ram, 0x107d3aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x107d39b` | **COPY** | `(stack, 0xfffffffffffff950, 4)` | `(const, 0x3208, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x107d3a5` | **BRANCH** | `` | `(ram, 0x107d4ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x107d3ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 256 | `0x107d3ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0x107d3b0` | **CBRANCH** | `` | `(ram, 0x107d3c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x107d3b2` | **COPY** | `(stack, 0xfffffffffffff94c, 4)` | `(const, 0x3208, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x107d3bc` | **BRANCH** | `` | `(ram, 0x107d4a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 260 | `0x107d3c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 261 | `0x107d3c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 262 | `0x107d3c7` | **CBRANCH** | `` | `(ram, 0x107d3d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x107d3c9` | **COPY** | `(stack, 0xfffffffffffff948, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x107d3d3` | **BRANCH** | `` | `(ram, 0x107d495, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x107d3db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 266 | `0x107d3db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 267 | `0x107d3de` | **CBRANCH** | `` | `(ram, 0x107d3ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x107d3e0` | **COPY** | `(stack, 0xfffffffffffff944, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x107d3ea` | **BRANCH** | `` | `(ram, 0x107d489, 1)` | Unconditional jump to target address |
| | | | | | |
| 270 | `0x107d3f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 271 | `0x107d3f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 272 | `0x107d3f5` | **CBRANCH** | `` | `(ram, 0x107d403, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x107d3f7` | **COPY** | `(stack, 0xfffffffffffff940, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x107d401` | **BRANCH** | `` | `(ram, 0x107d47d, 1)` | Unconditional jump to target address |
| | | | | | |
| 275 | `0x107d406` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| 276 | `0x107d406` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 277 | `0x107d409` | **CBRANCH** | `` | `(ram, 0x107d417, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x107d40b` | **COPY** | `(stack, 0xfffffffffffff93c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x107d415` | **BRANCH** | `` | `(ram, 0x107d471, 1)` | Unconditional jump to target address |
| | | | | | |
| 280 | `0x107d41a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 281 | `0x107d41d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 282 | `0x107d41d` | **CBRANCH** | `` | `(ram, 0x107d433, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x107d422` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 284 | `0x107d425` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x31, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 285 | `0x107d425` | **CBRANCH** | `` | `(ram, 0x107d433, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x107d427` | **COPY** | `(stack, 0xfffffffffffff938, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x107d431` | **BRANCH** | `` | `(ram, 0x107d465, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x107d436` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 289 | `0x107d439` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x33, 4)` | Signed integer less-than (<) |
| 290 | `0x107d439` | **CBRANCH** | `` | `(ram, 0x107d44f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x107d43e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 292 | `0x107d441` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x35, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 293 | `0x107d441` | **CBRANCH** | `` | `(ram, 0x107d44f, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x107d443` | **COPY** | `(stack, 0xfffffffffffff934, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x107d44d` | **BRANCH** | `` | `(ram, 0x107d459, 1)` | Unconditional jump to target address |
| | | | | | |
| 296 | `0x107d44f` | **COPY** | `(stack, 0xfffffffffffff934, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x107d459` | **MULTIEQUAL** | `(stack, 0xfffffffffffff934, 4)` | `(stack, 0xfffffffffffff934, 4), (stack, 0xfffffffffffff93...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x107d45f` | **COPY** | `(stack, 0xfffffffffffff938, 4)` | `(stack, 0xfffffffffffff934, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x107d465` | **MULTIEQUAL** | `(stack, 0xfffffffffffff938, 4)` | `(stack, 0xfffffffffffff938, 4), (stack, 0xfffffffffffff93...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 300 | `0x107d46b` | **COPY** | `(stack, 0xfffffffffffff93c, 4)` | `(stack, 0xfffffffffffff938, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x107d471` | **MULTIEQUAL** | `(stack, 0xfffffffffffff93c, 4)` | `(stack, 0xfffffffffffff93c, 4), (stack, 0xfffffffffffff93...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 302 | `0x107d477` | **COPY** | `(stack, 0xfffffffffffff940, 4)` | `(stack, 0xfffffffffffff93c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x107d47d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff940, 4)` | `(stack, 0xfffffffffffff940, 4), (stack, 0xfffffffffffff94...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x107d483` | **COPY** | `(stack, 0xfffffffffffff944, 4)` | `(stack, 0xfffffffffffff940, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x107d489` | **MULTIEQUAL** | `(stack, 0xfffffffffffff944, 4)` | `(stack, 0xfffffffffffff944, 4), (stack, 0xfffffffffffff94...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 306 | `0x107d48f` | **COPY** | `(stack, 0xfffffffffffff948, 4)` | `(stack, 0xfffffffffffff944, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x107d495` | **MULTIEQUAL** | `(stack, 0xfffffffffffff948, 4)` | `(stack, 0xfffffffffffff948, 4), (stack, 0xfffffffffffff94...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x107d49b` | **COPY** | `(stack, 0xfffffffffffff94c, 4)` | `(stack, 0xfffffffffffff948, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x107d4a1` | **MULTIEQUAL** | `(stack, 0xfffffffffffff94c, 4)` | `(stack, 0xfffffffffffff94c, 4), (stack, 0xfffffffffffff94...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x107d4a7` | **COPY** | `(stack, 0xfffffffffffff950, 4)` | `(stack, 0xfffffffffffff94c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x107d4ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffff950, 4)` | `(stack, 0xfffffffffffff950, 4), (stack, 0xfffffffffffff95...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 312 | `0x107d4b3` | **COPY** | `(stack, 0xfffffffffffff954, 4)` | `(stack, 0xfffffffffffff950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x107d4b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffff954, 4)` | `(stack, 0xfffffffffffff954, 4), (stack, 0xfffffffffffff95...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 314 | `0x107d4bf` | **COPY** | `(stack, 0xfffffffffffff958, 4)` | `(stack, 0xfffffffffffff954, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x107d4c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff958, 4)` | `(stack, 0xfffffffffffff958, 4), (stack, 0xfffffffffffff95...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 316 | `0x107d4cb` | **COPY** | `(stack, 0xfffffffffffff95c, 4)` | `(stack, 0xfffffffffffff958, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x107d4d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffff95c, 4)` | `(stack, 0xfffffffffffff95c, 4), (stack, 0xfffffffffffff95...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 318 | `0x107d4d7` | **COPY** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff95c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x107d4dd` | **MULTIEQUAL** | `(stack, 0xfffffffffffff960, 4)` | `(stack, 0xfffffffffffff960, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x107d4e3` | **COPY** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff960, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 321 | `0x107d4e9` | **MULTIEQUAL** | `(stack, 0xfffffffffffff964, 4)` | `(stack, 0xfffffffffffff964, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x107d4ef` | **COPY** | `(stack, 0xfffffffffffff968, 4)` | `(stack, 0xfffffffffffff964, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x107d4f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff968, 4)` | `(stack, 0xfffffffffffff968, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 324 | `0x107d4fb` | **COPY** | `(stack, 0xfffffffffffff96c, 4)` | `(stack, 0xfffffffffffff968, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x107d501` | **MULTIEQUAL** | `(stack, 0xfffffffffffff96c, 4)` | `(stack, 0xfffffffffffff96c, 4), (stack, 0xfffffffffffff96...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 326 | `0x107d507` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffff96c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x107d50d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 328 | `0x107d50f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffff96c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 329 | `0x107d512` | **CBRANCH** | `` | `(ram, 0x107d520, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x107d514` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x107d51b` | **BRANCH** | `` | `(ram, 0x107d709, 1)` | Unconditional jump to target address |
| | | | | | |
| 332 | `0x107d523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 333 | `0x107d52b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 334 | `0x107d532` | **CBRANCH** | `` | `(ram, 0x107d53f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x107d534` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 336 | `0x107d53b` | **CBRANCH** | `` | `(ram, 0x107d576, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x107d542` | **COPY** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x107d54e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4), (const...` | Store value to memory address |
| 339 | `0x107d54e` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x107d54e` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x107d54e` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x107d568` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x14568e4, 4)` | Store value to memory address |
| 343 | `0x107d568` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x107d568` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x107d568` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x107d568` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x107d571` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x14568e8, 4)` | Store value to memory address |
| 348 | `0x107d571` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x107d571` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x107d571` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x107d571` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x107d574` | **BRANCH** | `` | `(ram, 0x107d5d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 353 | `0x107d579` | **COPY** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x107d582` | **COPY** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x107d58e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4), (const...` | Store value to memory address |
| 356 | `0x107d58e` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x107d58e` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x413, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x107d5a3` | **LOAD** | `(unique, 0x10000313, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x107d5a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 360 | `0x107d5a3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x107d5ac` | **BRANCH** | `` | `(ram, 0x107d5d5, 1)` | Unconditional jump to target address |
| | | | | | |
| 362 | `0x107d5b7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 363 | `0x107d5ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffec, 4)` | Load value from memory address |
| | | | | | |
| 364 | `0x107d5cd` | **CALL** | `` | `(ram, 0x107d740, 8), (unique, 0x17200, 4), (stack, 0xffff...` | Direct function call |
| 365 | `0x107d5cd` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x107d5cd` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x107d5cd` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x107d5cd` | **INDIRECT** | `(stack, 0xfffffffffffff988, 4)` | `(stack, 0xfffffffffffff988, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x107d5cd` | **INDIRECT** | `(stack, 0xfffffffffffff98c, 4)` | `(stack, 0xfffffffffffff98c, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x107d5cd` | **INDIRECT** | `(stack, 0xfffffffffffffa98, 4)` | `(stack, 0xfffffffffffffa98, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x107d5cd` | **INDIRECT** | `(stack, 0xfffffffffffffa9c, 4)` | `(stack, 0xfffffffffffffa9c, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x107d5cd` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x107d5cd` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x107d5cd` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x107d5cd` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x107d5cd` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x107d5cd` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x107d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x107d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x107d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x107d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x107d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x107d5cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x107d5cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x107d5cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x107d5cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x107d5d5` | **COPY** | `(stack, 0xfffffffffffffa90, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 388 | `0x107d5d5` | **MULTIEQUAL** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (unique, 0x17200, 4), (ram, 0x139609...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x107d5d5` | **MULTIEQUAL** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (ram, 0x14568e4, 4), (ram, 0x14568e4...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x107d5d5` | **MULTIEQUAL** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (ram, 0x14568e8, 4), (ram, 0x14568e8...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff988, 4)` | `(stack, 0xfffffffffffff988, 4), (stack, 0xfffffffffffff98...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffff98c, 4)` | `(stack, 0xfffffffffffff98c, 4), (stack, 0xfffffffffffff98...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa98, 4)` | `(stack, 0xfffffffffffffa98, 4), (stack, 0xfffffffffffffa9...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffa9c, 4)` | `(stack, 0xfffffffffffffa9c, 4), (stack, 0xfffffffffffffa9...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (stack, 0xfffffffffffffca...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (stack, 0xfffffffffffffcb...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x107d5d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 410 | `0x107d5df` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffa90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 411 | `0x107d5e6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff988, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 412 | `0x107d5f2` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x210, 4)` | Integer addition |
| | | | | | |
| 413 | `0x107d5fb` | **CALL** | `` | `(ram, 0x1022080, 8), (const, 0x2, 4), (register, 0x8, 4),...` | Direct function call |
| 414 | `0x107d5fb` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x107d5fb` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x107d5fb` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x107d5fb` | **INDIRECT** | `(stack, 0xfffffffffffff988, 4)` | `(stack, 0xfffffffffffff988, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x107d5fb` | **INDIRECT** | `(stack, 0xfffffffffffff98c, 4)` | `(stack, 0xfffffffffffff98c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x107d5fb` | **INDIRECT** | `(stack, 0xfffffffffffffa90, 4)` | `(stack, 0xfffffffffffffa90, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x107d5fb` | **INDIRECT** | `(stack, 0xfffffffffffffa98, 4)` | `(stack, 0xfffffffffffffa98, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x107d5fb` | **INDIRECT** | `(stack, 0xfffffffffffffa9c, 4)` | `(stack, 0xfffffffffffffa9c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x107d5fb` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x107d5fb` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x107d5fb` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x107d5fb` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x107d5fb` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x107d5fb` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x107d5fb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x107d5fb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x107d5fb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x107d5fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x107d5fb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x107d5fb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x107d5fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x107d5fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x107d5fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 437 | `0x107d603` | **COPY** | `(stack, 0xfffffffffffffa90, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 438 | `0x107d60d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffa90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 439 | `0x107d614` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffa98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 440 | `0x107d620` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x314, 4)` | Integer addition |
| | | | | | |
| 441 | `0x107d629` | **CALL** | `` | `(ram, 0x1022080, 8), (const, 0x2, 4), (register, 0x8, 4),...` | Direct function call |
| 442 | `0x107d629` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x107d629` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x107d629` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x107d629` | **INDIRECT** | `(stack, 0xfffffffffffff988, 4)` | `(stack, 0xfffffffffffff988, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x107d629` | **INDIRECT** | `(stack, 0xfffffffffffff98c, 4)` | `(stack, 0xfffffffffffff98c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x107d629` | **INDIRECT** | `(stack, 0xfffffffffffffa90, 4)` | `(stack, 0xfffffffffffffa90, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x107d629` | **INDIRECT** | `(stack, 0xfffffffffffffa98, 4)` | `(stack, 0xfffffffffffffa98, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x107d629` | **INDIRECT** | `(stack, 0xfffffffffffffa9c, 4)` | `(stack, 0xfffffffffffffa9c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x107d629` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x107d629` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x107d629` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x107d629` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x107d629` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x107d629` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x107d629` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x107d629` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x107d629` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x107d629` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x107d629` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x107d629` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x107d629` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x107d629` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x107d629` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 465 | `0x107d637` | **INT_XOR** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff988, 4), (stack, 0xfffffffffffffa9...` | Bitwise exclusive OR |
| | | | | | |
| 466 | `0x107d649` | **INT_XOR** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffff98c, 4), (stack, 0xfffffffffffffa9...` | Bitwise exclusive OR |
| | | | | | |
| 467 | `0x107d660` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff984, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 468 | `0x107d667` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 469 | `0x107d667` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x107d667` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x107d667` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x107d667` | **INDIRECT** | `(stack, 0xfffffffffffffa90, 4)` | `(stack, 0xfffffffffffffa90, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x107d667` | **INDIRECT** | `(stack, 0xfffffffffffffba0, 4)` | `(register, 0x0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x107d667` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(register, 0x4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x107d667` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x107d667` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x107d667` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x107d667` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x107d667` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x107d667` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x107d667` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x107d667` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x107d667` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x107d667` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x107d667` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x107d667` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x107d667` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x107d667` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x107d667` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x107d676` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffa94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 491 | `0x107d67d` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 492 | `0x107d67d` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x107d67d` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x107d67d` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x107d67d` | **INDIRECT** | `(stack, 0xfffffffffffffa90, 4)` | `(stack, 0xfffffffffffffa90, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x107d67d` | **INDIRECT** | `(stack, 0xfffffffffffffba0, 4)` | `(stack, 0xfffffffffffffba0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x107d67d` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x107d67d` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x107d67d` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x107d67d` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x107d67d` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x107d67d` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x107d67d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x107d67d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x107d67d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x107d67d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x107d67d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x107d67d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x107d67d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x107d67d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x107d67d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x107d67d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 513 | `0x107d69f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffba0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 514 | `0x107d6a8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a570, 8), (const, 0x1, 4), (unique, 0x6800, 4)...` | Direct function call |
| 515 | `0x107d6a8` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x107d6a8` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x107d6a8` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x107d6a8` | **INDIRECT** | `(stack, 0xfffffffffffffa90, 4)` | `(stack, 0xfffffffffffffa90, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x107d6a8` | **INDIRECT** | `(stack, 0xfffffffffffffba0, 4)` | `(stack, 0xfffffffffffffba0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x107d6a8` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x107d6a8` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x107d6a8` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x107d6a8` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x107d6a8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x107d6a8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x107d6a8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x107d6a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x107d6a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x107d6a8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x107d6a8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x107d6a8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x107d6a8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x107d6a8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x107d6a8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x107d6a8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 536 | `0x107d6ba` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffba0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 537 | `0x107d6c1` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 538 | `0x107d6c1` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x107d6c1` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x107d6c1` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x107d6c1` | **INDIRECT** | `(stack, 0xfffffffffffffa90, 4)` | `(stack, 0xfffffffffffffa90, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x107d6c1` | **INDIRECT** | `(stack, 0xfffffffffffffba0, 4)` | `(stack, 0xfffffffffffffba0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x107d6c1` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x107d6c1` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x107d6c1` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x107d6c1` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x107d6c1` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x107d6c1` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x107d6c1` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x107d6c1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x107d6c1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x107d6c1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x107d6c1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x107d6c1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x107d6c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x107d6c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x107d6c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x107d6c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 559 | `0x107d6e1` | **CALL** | `` | `(ram, 0x115ced8, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| 560 | `0x107d6e1` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x107d6e1` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x107d6e1` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x107d6e1` | **INDIRECT** | `(stack, 0xfffffffffffffa90, 4)` | `(stack, 0xfffffffffffffa90, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x107d6e1` | **INDIRECT** | `(stack, 0xfffffffffffffba0, 4)` | `(stack, 0xfffffffffffffba0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x107d6e1` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x107d6e1` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x107d6e1` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x107d6e1` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x107d6e1` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x107d6e1` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x107d6e1` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x107d6e1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x107d6e1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x107d6e1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x107d6e1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x107d6e1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x107d6e1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x107d6e1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x107d6e1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x107d6e1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 581 | `0x107d6f9` | **CALL** | `` | `(ram, 0x115ced8, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 582 | `0x107d6f9` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x107d6f9` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x107d6f9` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x107d6f9` | **INDIRECT** | `(stack, 0xfffffffffffffa90, 4)` | `(stack, 0xfffffffffffffa90, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x107d6f9` | **INDIRECT** | `(stack, 0xfffffffffffffba0, 4)` | `(stack, 0xfffffffffffffba0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x107d6f9` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x107d6f9` | **INDIRECT** | `(stack, 0xfffffffffffffca8, 4)` | `(stack, 0xfffffffffffffca8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x107d6f9` | **INDIRECT** | `(stack, 0xfffffffffffffcac, 4)` | `(stack, 0xfffffffffffffcac, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x107d6f9` | **INDIRECT** | `(stack, 0xfffffffffffffcb0, 4)` | `(stack, 0xfffffffffffffcb0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x107d6f9` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x107d6f9` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x107d6f9` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x107d6f9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x107d6f9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x107d6f9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x107d6f9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x107d6f9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x107d6f9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x107d6f9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x107d6f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x107d6f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 603 | `0x107d730` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1089c00, 8), (unique, 0x100002b5, 4), (stack, 0x4...` | Direct function call |
| 604 | `0x107d730` | **INDIRECT** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x107d730` | **INDIRECT** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x107d730` | **INDIRECT** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x107d730` | **PTRSUB** | `(unique, 0x100002ad, 4)` | `(const, 0x0, 4), (const, 0x1022080, 4)` | Pointer subtraction or struct field offset access |
| 608 | `0x107d730` | **PTRSUB** | `(unique, 0x100002b5, 4)` | `(const, 0x0, 4), (const, 0x1396090, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 609 | `0x107d738` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x107d738` | **MULTIEQUAL** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4), (ram, 0x1396094, 4), (ram, 0x1396094...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x107d738` | **MULTIEQUAL** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4), (ram, 0x14568e4, 4), (ram, 0x14568e4...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x107d738` | **MULTIEQUAL** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4), (ram, 0x14568e8, 4), (ram, 0x14568e8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 613 | `0x107d73b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 614 | `0x107d73b` | **COPY** | `(ram, 0x1396094, 4)` | `(ram, 0x1396094, 4)` | Direct copy/assignment of a value |
| 615 | `0x107d73b` | **COPY** | `(ram, 0x14568e4, 4)` | `(ram, 0x14568e4, 4)` | Direct copy/assignment of a value |
| 616 | `0x107d73b` | **COPY** | `(ram, 0x14568e8, 4)` | `(ram, 0x14568e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |