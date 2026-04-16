# P-code Listing: `__resetstkoflw`

> **Function:** `__resetstkoflw` | **Entry:** `0x1161914` | **Total ops:** 173

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155761a, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557712, 4)` | — | — | Yes |
| `?` | `(ram, 0x155775e, 4)` | — | — | Yes |
| `?` | `(ram, 0x15575e6, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| byte | byte | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1161920` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x1161925, 4)` | Direct copy/assignment of a value |
| 1 | `0x1161920` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x1161920` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1161929` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x116192e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155761a, 4), (register, 0x10, 4), (unique, 0x6600...` | Indirect (virtual/computed) function call |
| 5 | `0x116192e` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x116192e` | **INDIRECT** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x116192e` | **INDIRECT** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x116192e` | **INDIRECT** | `(ram, 0x1557712, 4)` | `(ram, 0x1557712, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x116192e` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x116192e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x116192e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x116192e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x116192e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x116192e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x116192e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x116192e` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x1161934` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x1161936` | **CBRANCH** | `` | `(ram, 0x11619af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x116193b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x116193f` | **CALLIND** | `` | `(ram, 0x1557712, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x116193f` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x116193f` | **INDIRECT** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x116193f` | **INDIRECT** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x116193f` | **INDIRECT** | `(ram, 0x1557712, 4)` | `(ram, 0x1557712, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x116193f` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x116193f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x116193f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x116193f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x116193f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x116193f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x116193f` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x116194d` | **INT_SUB** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 33 | `0x1161950` | **INT_NEGATE** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 34 | `0x1161952` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x100000ef, 4)` | Bitwise AND |
| 35 | `0x1161952` | **CAST** | `(unique, 0x100000ef, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x1161954` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffb4, 4)` | Integer subtraction |
| | | | | | |
| 37 | `0x1161959` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(ram, 0x14227f4, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x116195b` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x116195b` | **INT_2COMP** | `(unique, 0x1000005d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 40 | `0x116195d` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x1000005d, 4), (const, 0xfffffff1, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x1161960` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer addition |
| | | | | | |
| 42 | `0x1161963` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffb4, 4)` | Integer multiplication |
| | | | | | |
| 43 | `0x1161966` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffd8, 4)` | Integer addition |
| | | | | | |
| 44 | `0x1161968` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 45 | `0x116196a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x116196d` | **CBRANCH** | `` | `(ram, 0x11619af, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x116196f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14227f4, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x1161972` | **CBRANCH** | `` | `(ram, 0x11619d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 49 | `0x1161972` | **COPY** | `(unique, 0x100000e3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x1161974` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x116197c` | **MULTIEQUAL** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (ram, 0x14227f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x116197c` | **MULTIEQUAL** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4), (ram, 0x15575e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x116197c` | **MULTIEQUAL** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (ram, 0x155761a, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x116197c` | **MULTIEQUAL** | `(ram, 0x1557712, 4)` | `(ram, 0x1557712, 4), (ram, 0x1557712, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x116197c` | **MULTIEQUAL** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (ram, 0x155775e, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x116197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x116197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x116197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x116197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x116197c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x116197c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x116197c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x116197e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x1161985` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155761a, 4), (stack, 0xfffffffffffffff8, 4), (uni...` | Indirect (virtual/computed) function call |
| 65 | `0x1161985` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1161985` | **INDIRECT** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1161985` | **INDIRECT** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1161985` | **INDIRECT** | `(ram, 0x1557712, 4)` | `(ram, 0x1557712, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1161985` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1161985` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1161985` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1161985` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1161985` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1161985` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1161985` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1161985` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x116198b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x116198d` | **CBRANCH** | `` | `(ram, 0x11619af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x1161992` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Integer addition |
| | | | | | |
| 80 | `0x1161995` | **INT_AND** | `(unique, 0xae400, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1000, 4)` | Bitwise AND |
| 81 | `0x1161995` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x1161998` | **CBRANCH** | `` | `(ram, 0x116197c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x116199a` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x1, 1)` | Bitwise AND |
| 84 | `0x116199a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x11619a1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x11619a4` | **CBRANCH** | `` | `(ram, 0x11619ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x11619ab` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffd4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 88 | `0x11619ad` | **CBRANCH** | `` | `(ram, 0x11619b3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x11619af` | **MULTIEQUAL** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (ram, 0x14227f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x11619af` | **MULTIEQUAL** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4), (ram, 0x15575e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x11619af` | **MULTIEQUAL** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (ram, 0x155761a, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x11619af` | **MULTIEQUAL** | `(ram, 0x1557712, 4)` | `(ram, 0x1557712, 4), (ram, 0x1557712, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x11619af` | **MULTIEQUAL** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (ram, 0x155775e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x11619b3` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 95 | `0x11619b5` | **CBRANCH** | `` | `(ram, 0x11619ba, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 96 | `0x11619b5` | **COPY** | `(unique, 0x100000e7, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x11619b7` | **COPY** | `(unique, 0x100000eb, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x11619ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000e7, 4), (unique, 0x100000eb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x11619c3` | **CALLIND** | `` | `(ram, 0x155775e, 4), (stack, 0xfffffffffffffff8, 4), (sta...` | Indirect (virtual/computed) function call |
| 100 | `0x11619c3` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x11619c3` | **INDIRECT** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x11619c3` | **INDIRECT** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x11619c3` | **INDIRECT** | `(ram, 0x1557712, 4)` | `(ram, 0x1557712, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x11619c3` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x11619c3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x11619c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x11619c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x11619ce` | **BRANCH** | `` | `(ram, 0x11619d3, 1)` | Unconditional jump to target address |
| 109 | `0x11619ce` | **COPY** | `(unique, 0x100000df, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x11619d3` | **MULTIEQUAL** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (ram, 0x14227f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x11619d3` | **MULTIEQUAL** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4), (ram, 0x15575e6, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x11619d3` | **MULTIEQUAL** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (ram, 0x155761a, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x11619d3` | **MULTIEQUAL** | `(ram, 0x1557712, 4)` | `(ram, 0x1557712, 4), (ram, 0x1557712, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x11619d3` | **MULTIEQUAL** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (ram, 0x155775e, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x11619d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x11619d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x11619d3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000e3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x11619d4` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(ram, 0x14227f4, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x11619d6` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x11619d6` | **INT_2COMP** | `(unique, 0x10000099, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 121 | `0x11619d8` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000099, 4), (const, 0x103, 4)` | Bitwise AND |
| | | | | | |
| 122 | `0x11619dd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x11619e1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 124 | `0x11619e9` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15575e6, 4), (stack, 0xfffffffffffffff8, 4), (sta...` | Indirect (virtual/computed) function call |
| 125 | `0x11619e9` | **INDIRECT** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x11619e9` | **INDIRECT** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x11619e9` | **INDIRECT** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x11619e9` | **INDIRECT** | `(ram, 0x1557712, 4)` | `(ram, 0x1557712, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x11619e9` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x11619e9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x11619e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x11619e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x11619ef` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x11619ef` | **COPY** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4)` | Direct copy/assignment of a value |
| 135 | `0x11619ef` | **COPY** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4)` | Direct copy/assignment of a value |
| 136 | `0x11619ef` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 137 | `0x11619ef` | **COPY** | `(ram, 0x1557712, 4)` | `(ram, 0x1557712, 4)` | Direct copy/assignment of a value |
| 138 | `0x11619ef` | **COPY** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4)` | Direct copy/assignment of a value |
| 139 | `0x11619ef` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x11619ef` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 141 | `0x11619ef` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x11619ef` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x11619f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 144 | `0x11619f6` | **COPY** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4)` | Direct copy/assignment of a value |
| 145 | `0x11619f6` | **COPY** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4)` | Direct copy/assignment of a value |
| 146 | `0x11619f6` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 147 | `0x11619f6` | **COPY** | `(ram, 0x1557712, 4)` | `(ram, 0x1557712, 4)` | Direct copy/assignment of a value |
| 148 | `0x11619f6` | **COPY** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4)` | Direct copy/assignment of a value |
| 149 | `0x11619f6` | **COPY** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4)` | Direct copy/assignment of a value |
| 150 | `0x11619f6` | **COPY** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4)` | Direct copy/assignment of a value |
| 151 | `0x11619f6` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 152 | `0x11619f6` | **COPY** | `(ram, 0x1557712, 4)` | `(ram, 0x1557712, 4)` | Direct copy/assignment of a value |
| 153 | `0x11619f6` | **COPY** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4)` | Direct copy/assignment of a value |
| 154 | `0x11619f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 155 | `0x11619f6` | **COPY** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4)` | Direct copy/assignment of a value |
| 156 | `0x11619f6` | **COPY** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4)` | Direct copy/assignment of a value |
| 157 | `0x11619f6` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 158 | `0x11619f6` | **COPY** | `(ram, 0x1557712, 4)` | `(ram, 0x1557712, 4)` | Direct copy/assignment of a value |
| 159 | `0x11619f6` | **COPY** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4)` | Direct copy/assignment of a value |
| 160 | `0x11619f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 161 | `0x11619f6` | **COPY** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4)` | Direct copy/assignment of a value |
| 162 | `0x11619f6` | **COPY** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4)` | Direct copy/assignment of a value |
| 163 | `0x11619f6` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 164 | `0x11619f6` | **COPY** | `(ram, 0x1557712, 4)` | `(ram, 0x1557712, 4)` | Direct copy/assignment of a value |
| 165 | `0x11619f6` | **COPY** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4)` | Direct copy/assignment of a value |
| 166 | `0x11619f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 167 | `0x11619f6` | **COPY** | `(ram, 0x14227f4, 4)` | `(ram, 0x14227f4, 4)` | Direct copy/assignment of a value |
| 168 | `0x11619f6` | **COPY** | `(ram, 0x15575e6, 4)` | `(ram, 0x15575e6, 4)` | Direct copy/assignment of a value |
| 169 | `0x11619f6` | **COPY** | `(ram, 0x155761a, 4)` | `(ram, 0x155761a, 4)` | Direct copy/assignment of a value |
| 170 | `0x11619f6` | **COPY** | `(ram, 0x1557712, 4)` | `(ram, 0x1557712, 4)` | Direct copy/assignment of a value |
| 171 | `0x11619f6` | **COPY** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4)` | Direct copy/assignment of a value |
| 172 | `0x11619f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |