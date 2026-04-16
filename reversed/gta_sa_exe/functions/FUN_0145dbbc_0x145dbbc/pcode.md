# P-code Listing: `FUN_0145dbbc`

> **Function:** `FUN_0145dbbc` | **Entry:** `0x145dbbc` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145d0ac` | `0x145d0ac` | — | [method.md](../FUN_0145d0ac_0x145d0ac/method.md) | No |
| `FUN_0145d07c` | `0x145d07c` | — | [method.md](../FUN_0145d07c_0x145d07c/method.md) | No |
| `FUN_0145de4c` | `0x145de4c` | — | [method.md](../FUN_0145de4c_0x145de4c/method.md) | No |
| `FID_conflict:operator-` | `0x145db1c` | — | [method.md](../FID_conflict_operator-_0x145db1c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145dbc2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x145dbc9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d0ac, 8), (unique, 0x6600, 4)` | Direct function call |
| 2 | `0x145dbc9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x145dbc9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x145dbc9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x145dbd1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x29, 4)` | Signed integer less-than (<) |
| 6 | `0x145dbd1` | **CBRANCH** | `` | `(ram, 0x145dcc0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x145dbd7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x145dbde` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d0ac, 8), (unique, 0x6600, 4)` | Direct function call |
| 9 | `0x145dbde` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x145dbde` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x145dbde` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x145dbe3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x145dbe6` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 14 | `0x145dbe7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x145dbea` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 16 | `0x145dbec` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000014b, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 17 | `0x145dbec` | **CAST** | `(unique, 0x1000014b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x145dbf5` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 19 | `0x145dbf8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x145dbff` | **CALL** | `(unique, 0x1000014f, 4)` | `(ram, 0x145d07c, 8), (unique, 0x6600, 4), (register, 0x8, 4)` | Direct function call |
| 21 | `0x145dbff` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x145dbff` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x145dbff` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x145dbff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x145dbff` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x145dc04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x145dc0b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x145dc12` | **CALL** | `(unique, 0x10000153, 4)` | `(ram, 0x145d07c, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 29 | `0x145dc12` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x145dc12` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x145dc12` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x145dc12` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x145dc12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x145dc12` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x145dc17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x145dc1e` | **CALL** | `` | `(ram, 0x145de4c, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 37 | `0x145dc1e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x145dc1e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x145dc1e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x145dc1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x145dc2a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x145dc31` | **CALL** | `(unique, 0x10000157, 4)` | `(ram, 0x145d07c, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 43 | `0x145dc31` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x145dc31` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x145dc31` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x145dc31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x145dc31` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x145dc36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x145dc41` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x145dc48` | **CALL** | `(unique, 0x1000015b, 4)` | `(ram, 0x145db1c, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 51 | `0x145dc48` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x145dc48` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x145dc48` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x145dc48` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000013f, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x145dc48` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x145dc48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x145dc48` | **COPY** | `(unique, 0x1000013f, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 58 | `0x145dc48` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x145dc4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x145dc50` | **CALL** | `` | `(ram, 0x145de4c, 8), (unique, 0x17200, 4), (stack, 0xffff...` | Direct function call |
| 61 | `0x145dc50` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x145dc50` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x145dc50` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x145dc50` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x145dc60` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x145dc67` | **CALL** | `(unique, 0x1000015f, 4)` | `(ram, 0x145db1c, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 67 | `0x145dc67` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x145dc67` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x145dc67` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x145dc67` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000147, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x145dc67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x145dc67` | **COPY** | `(unique, 0x10000147, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 73 | `0x145dc67` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x145dc6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x145dc72` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 76 | `0x145dc75` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x145dc7c` | **CALL** | `(unique, 0x10000163, 4)` | `(ram, 0x145db1c, 8), (unique, 0x6600, 4), (register, 0x8, 4)` | Direct function call |
| 78 | `0x145dc7c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x145dc7c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x145dc7c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x145dc7c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x145dc7c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x145dc7c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x145dc7c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x145dc81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x145dc84` | **CALL** | `` | `(ram, 0x145de4c, 8), (unique, 0x17200, 4), (stack, 0xffff...` | Direct function call |
| 87 | `0x145dc84` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x145dc84` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x145dc84` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x145dc84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x145dc90` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x145dc97` | **CALL** | `(unique, 0x10000167, 4)` | `(ram, 0x145db1c, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 93 | `0x145dc97` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x145dc97` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x145dc97` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x145dc97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x145dc97` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x145dc9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x145dca7` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x145dcae` | **CALL** | `(unique, 0x1000016b, 4)` | `(ram, 0x145d07c, 8), (unique, 0x6600, 4), (stack, 0xfffff...` | Direct function call |
| 101 | `0x145dcae` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x145dcae` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x145dcae` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x145dcae` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000143, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x145dcae` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x145dcae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x145dcae` | **COPY** | `(unique, 0x10000143, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 108 | `0x145dcae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x145dcb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 110 | `0x145dcb6` | **CALL** | `` | `(ram, 0x145de4c, 8), (unique, 0x17200, 4), (stack, 0xffff...` | Direct function call |
| 111 | `0x145dcb6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x145dcb6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x145dcb6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x145dcb6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x145dcbe` | **BRANCH** | `` | `(ram, 0x145dcd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x145dccc` | **CALL** | `` | `(ram, 0x145de4c, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| 117 | `0x145dccc` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x145dccc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x145dccc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x145dcd7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |