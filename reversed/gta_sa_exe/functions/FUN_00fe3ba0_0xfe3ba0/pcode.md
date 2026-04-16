# P-code Listing: `FUN_00fe3ba0`

> **Function:** `FUN_00fe3ba0` | **Entry:** `0xfe3ba0` | **Total ops:** 309

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x174e95bd` | — | — | No |
| `?` | `0x174e95d5` | — | — | No |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7ce00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |
| undefined2 | undefined2 | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xfe3ba0` | **CBRANCH** | `` | `(ram, 0xfe3cc5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0xfe3bb8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0xfe3bcb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0xfe3bd4` | **CBRANCH** | `` | `(ram, 0xfe3be7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0xfe3be0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0xfe3bf1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0xfe3cd7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0xfe3cea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0xfe3cee` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0x202, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0xfe3cf3` | **CBRANCH** | `` | `(ram, 0xfe3d06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0xfe3cff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0xfe3d09` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0xfe3d09` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0xfe3d09` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0xfe3d09` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0xfe3d09` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0xfe3d09` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0xfe3d09` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0xfe3d09` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0xfe3d09` | **INT_OR** | `(unique, 0x100002a4, 2)` | `(unique, 0x100002b0, 2), (unique, 0x100002b2, 2)` | Bitwise OR |
| 20 | `0xfe3d09` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0xfe3d09` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0xfe3d09` | **INT_OR** | `(unique, 0x100002a0, 2)` | `(unique, 0x100002a4, 2), (unique, 0x100002ae, 2)` | Bitwise OR |
| 23 | `0xfe3d09` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0xfe3d09` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0xfe3d09` | **INT_OR** | `(stack, 0xffffffffffffffa6, 2)` | `(unique, 0x100002a0, 2), (unique, 0x100002ac, 2)` | Bitwise OR |
| 26 | `0xfe3d09` | **INT_MULT** | `(unique, 0x100002ac, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 27 | `0xfe3d09` | **INT_MULT** | `(unique, 0x100002ae, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 28 | `0xfe3d09` | **INT_MULT** | `(unique, 0x100002b0, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 29 | `0xfe3d09` | **INT_MULT** | `(unique, 0x100002b2, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 30 | `0xfe3d1b` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0xfe3d20, 4)` | Direct copy/assignment of a value |
| 31 | `0xfe3d1b` | **CALL** | `` | `(ram, 0x174e95bd, 8)` | Direct function call |
| 32 | `0xfe3d1b` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xfe3d1b` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0xfe3d1b` | **INDIRECT** | `(register, 0x202, 1)` | `(unique, 0x10000142, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0xfe3d1b` | **INDIRECT** | `(register, 0x204, 1)` | `(unique, 0x10000138, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0xfe3d1b` | **INDIRECT** | `(register, 0x206, 1)` | `(unique, 0x1000012e, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0xfe3d1b` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0xfe3d1b` | **INDIRECT** | `(register, 0x208, 1)` | `(unique, 0x10000124, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0xfe3d1b` | **INDIRECT** | `(register, 0x209, 1)` | `(unique, 0x1000011a, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0xfe3d1b` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0xfe3d1b` | **INDIRECT** | `(register, 0x20d, 1)` | `(unique, 0x10000110, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0xfe3d1b` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x10000157, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0xfe3d1b` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0xfe3d1b` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0xfe3d1b` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x1000014c, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0xfe3d1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0xfe3d1b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0xfe3d1b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0xfe3d1b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0xfe3d1b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0xfe3d1c` | **COPY** | `(register, 0x20b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0xfe3d1c` | **COPY** | `(register, 0x207, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0xfe3d1c` | **COPY** | `(register, 0x200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0xfe3d1c` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0xfe3d1c` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0xfe3d1c` | **INT_NOTEQUAL** | `(unique, 0x10000110, 1)` | `(unique, 0x44700, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0xfe3d1c` | **INT_NOTEQUAL** | `(unique, 0x1000011a, 1)` | `(unique, 0x45200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0xfe3d1c` | **INT_NOTEQUAL** | `(unique, 0x10000124, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0xfe3d1c` | **COPY** | `(unique, 0x1000012e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 60 | `0xfe3d1c` | **INT_NOTEQUAL** | `(unique, 0x10000138, 1)` | `(unique, 0x46200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0xfe3d1c` | **COPY** | `(unique, 0x10000142, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 62 | `0xfe3d1c` | **INT_NOTEQUAL** | `(unique, 0x1000014c, 1)` | `(unique, 0x46f00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 63 | `0xfe3d1c` | **INT_NOTEQUAL** | `(unique, 0x10000157, 1)` | `(unique, 0x47b00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0xfe3d1f` | **PIECE** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa6, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 65 | `0xfe3d20` | **LOAD** | `(unique, 0x100002e8, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 66 | `0xfe3d20` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0xfe3d20` | **SUBPIECE** | `(register, 0x104, 2)` | `(unique, 0x100002e8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 68 | `0xfe3d21` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 69 | `0xfe3d21` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0xfe3d21` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 71 | `0xfe3d21` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 72 | `0xfe3d21` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0xfe3d21` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 74 | `0xfe3d21` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 75 | `0xfe3d21` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 76 | `0xfe3d21` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0xfe3d21` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 78 | `0xfe3d21` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 79 | `0xfe3d21` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 80 | `0xfe3d21` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0xfe3d21` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 82 | `0xfe3d21` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 83 | `0xfe3d21` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 84 | `0xfe3d21` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 85 | `0xfe3d21` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 86 | `0xfe3d21` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 87 | `0xfe3d21` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 88 | `0xfe3d21` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0xfe3d21` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 90 | `0xfe3d21` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 91 | `0xfe3d21` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 92 | `0xfe3d21` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0xfe3d21` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 94 | `0xfe3d21` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 95 | `0xfe3d21` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 96 | `0xfe3d21` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0xfe3d21` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 98 | `0xfe3d21` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 99 | `0xfe3d21` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 100 | `0xfe3d21` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0xfe3d21` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 102 | `0xfe3d21` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 103 | `0xfe3d21` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0xfe3d21` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 105 | `0xfe3d21` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 106 | `0xfe3d21` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 107 | `0xfe3d21` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0xfe3d21` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 109 | `0xfe3d21` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 110 | `0xfe3d21` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 111 | `0xfe3d21` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0xfe3d21` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 113 | `0xfe3d21` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 114 | `0xfe3d21` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 115 | `0xfe3d21` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0xfe3d21` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 117 | `0xfe3d21` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 118 | `0xfe3d21` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 119 | `0xfe3d21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0xfe3d33` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0xfe3d38, 4)` | Store value to memory address |
| 121 | `0xfe3d33` | **CALL** | `` | `(ram, 0x174e95d5, 8)` | Direct function call |
| 122 | `0xfe3d33` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0xfe3d33` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0xfe3d33` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0xfe3d33` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0xfe3d33` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0xfe3d33` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0xfe3d33` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0xfe3d33` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0xfe3d33` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0xfe3d33` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0xfe3d33` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0xfe3d33` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0xfe3d33` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0xfe3d33` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0xfe3d33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0xfe3d33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0xfe3d33` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0xfe3d33` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0xfe3d33` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0xfe3d33` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0xfe3d33` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0xfe3d34` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 144 | `0xfe3d34` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 145 | `0xfe3d34` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 146 | `0xfe3d34` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 147 | `0xfe3d34` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 148 | `0xfe3d34` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 149 | `0xfe3d34` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0xfe3d34` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 151 | `0xfe3d34` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0xfe3d34` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 153 | `0xfe3d34` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 154 | `0xfe3d34` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 155 | `0xfe3d34` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 156 | `0xfe3d34` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 157 | `0xfe3d34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 158 | `0xfe3d34` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 159 | `0xfe3d34` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0xfe3d34` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 161 | `0xfe3d34` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 162 | `0xfe3d34` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 163 | `0xfe3d34` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0xfe3d34` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 165 | `0xfe3d34` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 166 | `0xfe3d34` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 167 | `0xfe3d34` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 168 | `0xfe3d34` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 169 | `0xfe3d34` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0xfe3d35` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 171 | `0xfe3d36` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x87300, 4)` | Store value to memory address |
| 172 | `0xfe3d36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0xfe3d36` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0xfe3d37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002f4, 4), (register, 0x...` | Store value to memory address |
| 175 | `0xfe3d37` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0xfe3d37` | **CAST** | `(unique, 0x100002f4, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0xfe3d39` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 178 | `0xfe3d39` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 179 | `0xfe3d39` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 180 | `0xfe3d39` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 181 | `0xfe3d39` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 182 | `0xfe3d39` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 183 | `0xfe3d39` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 184 | `0xfe3d39` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 185 | `0xfe3d39` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 186 | `0xfe3d39` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 187 | `0xfe3d39` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 188 | `0xfe3d39` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0xfe3d39` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 190 | `0xfe3d39` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 191 | `0xfe3d39` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 192 | `0xfe3d39` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 193 | `0xfe3d39` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 194 | `0xfe3d39` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 195 | `0xfe3d39` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 196 | `0xfe3d39` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 197 | `0xfe3d39` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 198 | `0xfe3d39` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 199 | `0xfe3d39` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 200 | `0xfe3d39` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 201 | `0xfe3d39` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 202 | `0xfe3d39` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 203 | `0xfe3d39` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 204 | `0xfe3d39` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 205 | `0xfe3d39` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 206 | `0xfe3d39` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 207 | `0xfe3d39` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 208 | `0xfe3d39` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 209 | `0xfe3d39` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 210 | `0xfe3d39` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 211 | `0xfe3d39` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 212 | `0xfe3d39` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 213 | `0xfe3d39` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 214 | `0xfe3d39` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 215 | `0xfe3d39` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 216 | `0xfe3d39` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 217 | `0xfe3d39` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 218 | `0xfe3d39` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 219 | `0xfe3d39` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 220 | `0xfe3d39` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 221 | `0xfe3d39` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 222 | `0xfe3d39` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 223 | `0xfe3d39` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 224 | `0xfe3d39` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 225 | `0xfe3d39` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 226 | `0xfe3d39` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 227 | `0xfe3d39` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 228 | `0xfe3d39` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 229 | `0xfe3d39` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 230 | `0xfe3d39` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 231 | `0xfe3d39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0xfe3d4e` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0xfe3d51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0xdef4079...` | Store value to memory address |
| 234 | `0xfe3d51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0xfe3d51` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0xfe3d59` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x20064, 4)` | Store value to memory address |
| 237 | `0xfe3d59` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0xfe3d61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x18, 4)` | Store value to memory address |
| 239 | `0xfe3d61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0xfe3d61` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0xfe3d6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 242 | `0xfe3d6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0xfe3d6a` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0xfe3d6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0xfe3cd4, 4)` | Store value to memory address |
| 245 | `0xfe3d6e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0xfe3d6e` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 247 | `0xfe3d72` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0xfe3d76` | **LOAD** | `(unique, 0x100002f8, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 249 | `0xfe3d76` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0xfe3d76` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0xfe3d76` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 252 | `0xfe3d76` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0xfe3d7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 254 | `0xfe3d7c` | **INT_XOR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 255 | `0xfe3d7f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 256 | `0xfe3d7f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer addition |
| 257 | `0xfe3d7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 258 | `0xfe3d7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0xfe3d7f` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0xfe3d84` | **LOAD** | `(unique, 0x100002ec, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 261 | `0xfe3d84` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 262 | `0xfe3d84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002fc, 4), (unique, 0xa2...` | Store value to memory address |
| 263 | `0xfe3d84` | **LOAD** | `(unique, 0x100002f0, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 264 | `0xfe3d84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 265 | `0xfe3d84` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0xfe3d84` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x100002ec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 267 | `0xfe3d84` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x100002f0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 268 | `0xfe3d84` | **CAST** | `(unique, 0x100002fc, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0xfe3d8a` | **CBRANCH** | `` | `(ram, 0xfe3d75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0xfe3d93` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x985, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 271 | `0xfe3d93` | **CBRANCH** | `` | `(ram, 0xfe3da5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0xfe3d95` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(unique, 0x10000300, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 273 | `0xfe3d95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 274 | `0xfe3d95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer inequality comparison (!=) |
| 275 | `0xfe3d95` | **CAST** | `(unique, 0x10000300, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 276 | `0xfe3d95` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0xfe3d9a` | **CBRANCH** | `` | `(ram, 0xfe3d9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0xfe3d9b` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(unique, 0x1000030c, 4), (const, 0xffffffe3, 4)` | Integer addition |
| 279 | `0xfe3d9b` | **CAST** | `(unique, 0x1000030c, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 280 | `0xfe3d9b` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0xfe3d9c` | **CALLOTHER** | `(unique, 0x10000308, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 282 | `0xfe3d9c` | **CALLIND** | `` | `(unique, 0x7ce00, 4)` | Indirect (virtual/computed) function call |
| 283 | `0xfe3d9c` | **RETURN** | `` | `(const, 0x0, 1)` | Return from current function |
| 284 | `0xfe3d9c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0xfe3d9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0xfe3d9c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0xfe3d9c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0xfe3d9c` | **CAST** | `(unique, 0x7ce00, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0xfe3da6` | **MULTIEQUAL** | `(register, 0x10, 4)` | `(register, 0x10, 4), (register, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 290 | `0xfe3daf` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(unique, 0x10000314, 4), (const, 0x24, 4)` | Integer addition |
| 291 | `0xfe3daf` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(unique, 0x1000031c, 4), (const, 0x24, 4)` | Integer addition |
| 292 | `0xfe3daf` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(unique, 0x10000324, 4), (const, 0x24, 4)` | Integer addition |
| 293 | `0xfe3daf` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(unique, 0x1000032c, 4), (const, 0x24, 4)` | Integer addition |
| 294 | `0xfe3daf` | **CAST** | `(unique, 0x10000314, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 295 | `0xfe3daf` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| 296 | `0xfe3daf` | **CAST** | `(unique, 0x1000031c, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 297 | `0xfe3daf` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| 298 | `0xfe3daf` | **CAST** | `(unique, 0x10000324, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 299 | `0xfe3daf` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| 300 | `0xfe3daf` | **CAST** | `(unique, 0x1000032c, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 301 | `0xfe3daf` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0xfe3db2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 303 | `0xfe3db2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfb2bbf, 4)` | Integer addition |
| 304 | `0xfe3db2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 305 | `0xfe3db9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 306 | `0xfe3db9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x310c3, 4)` | Integer addition |
| 307 | `0xfe3db9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 308 | `0xfe3dbc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALLIND** | Indirect (virtual/computed) function call |