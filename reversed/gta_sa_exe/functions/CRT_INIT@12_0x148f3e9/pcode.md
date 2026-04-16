# P-code Listing: `__CRT_INIT@12`

> **Function:** `__CRT_INIT@12` | **Entry:** `0x148f3e9` | **Total ops:** 323

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011024, 4)` | — | — | Yes |
| `__heap_init` | `0x1490682` | — | [method.md](../heap_init_0x1490682/method.md) | No |
| `__RTC_Initialize` | `0x14918e0` | — | [method.md](../RTC_Initialize_0x14918e0/method.md) | No |
| `?` | `(ram, 0x1001112c, 4)` | — | — | Yes |
| `___crtGetEnvironmentStringsA` | `0x14917be` | — | [method.md](../crtGetEnvironmentStringsA_0x14917be/method.md) | No |
| `__ioinit` | `0x149131b` | — | [method.md](../ioinit_0x149131b/method.md) | No |
| `__heap_term` | `0x14906d3` | — | [method.md](../heap_term_0x14906d3/method.md) | No |
| `__setargv` | `0x149171c` | — | [method.md](../setargv_0x149171c/method.md) | No |
| `__setenvp` | `0x14914e9` | — | [method.md](../setenvp_0x14914e9/method.md) | No |
| `__cinit` | `0x148fa3c` | — | [method.md](../cinit_0x148fa3c/method.md) | No |
| `__ioterm` | `0x14914c6` | — | [method.md](../ioterm_0x14914c6/method.md) | No |
| `__cexit` | `0x148fb78` | — | [method.md](../cexit_0x148fb78/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148f3ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x148f3f1` | **CBRANCH** | `` | `(ram, 0x148f4c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x148f3fc` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x148f401, 4)` | Direct copy/assignment of a value |
| 3 | `0x148f3fc` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x148f404` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x148f40a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011024, 4), (register, 0x10, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x148f40a` | **INDIRECT** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x148f40a` | **INDIRECT** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x148f40a` | **INDIRECT** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x148f40a` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x148f40a` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x148f40a` | **INDIRECT** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x148f40a` | **INDIRECT** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x148f40a` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x148f40a` | **INDIRECT** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x148f40a` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x148f40a` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x148f40a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x148f40a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x148f40a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x148f40a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x148f40a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x148f40a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x148f410` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x148f412` | **CBRANCH** | `` | `(ram, 0x148f48d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x148f417` | **COPY** | `(ram, 0x10014998, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x148f420` | **COPY** | `(ram, 0x100149a4, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x148f428` | **COPY** | `(ram, 0x100149a8, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x148f431` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7fff, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x148f437` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x148f440` | **CBRANCH** | `` | `(ram, 0x148f44e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x148f442` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8000, 4)` | Bitwise OR |
| | | | | | |
| 32 | `0x148f44e` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x100, 4)` | Integer multiplication |
| 33 | `0x148f44e` | **MULTIEQUAL** | `(ram, 0x1001499c, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x148f451` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffff6c, 4)` | Integer addition |
| | | | | | |
| 35 | `0x148f45b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1490682, 8)` | Direct function call |
| 36 | `0x148f45b` | **INDIRECT** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x148f45b` | **INDIRECT** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x148f45b` | **INDIRECT** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x148f45b` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x148f45b` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x148f45b` | **INDIRECT** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x148f45b` | **INDIRECT** | `(ram, 0x100149a0, 4)` | `(register, 0x0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x148f45b` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x148f45b` | **INDIRECT** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x148f45b` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x148f45b` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x148f45b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x148f45b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x148f460` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x148f463` | **CBRANCH** | `` | `(ram, 0x148f48d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x148f465` | **CALL** | `` | `(ram, 0x14918e0, 8)` | Direct function call |
| 52 | `0x148f465` | **INDIRECT** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x148f465` | **INDIRECT** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x148f465` | **INDIRECT** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x148f465` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x148f465` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x148f465` | **INDIRECT** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x148f465` | **INDIRECT** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x148f465` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x148f465` | **INDIRECT** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x148f465` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x148f465` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x148f465` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x148f465` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x148f46a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001112c, 4)` | Indirect (virtual/computed) function call |
| 66 | `0x148f46a` | **INDIRECT** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x148f46a` | **INDIRECT** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x148f46a` | **INDIRECT** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x148f46a` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x148f46a` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x148f46a` | **INDIRECT** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x148f46a` | **INDIRECT** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x148f46a` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x148f46a` | **INDIRECT** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x148f46a` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x148f46a` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x148f46a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x148f46a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x148f475` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14917be, 8)` | Direct function call |
| 80 | `0x148f475` | **INDIRECT** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x148f475` | **INDIRECT** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x148f475` | **INDIRECT** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x148f475` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x148f475` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x148f475` | **INDIRECT** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x148f475` | **INDIRECT** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x148f475` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x148f475` | **INDIRECT** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x148f475` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x148f475` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(register, 0x0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x148f475` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x148f475` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x148f47f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x149131b, 8)` | Direct function call |
| 94 | `0x148f47f` | **INDIRECT** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x148f47f` | **INDIRECT** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x148f47f` | **INDIRECT** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x148f47f` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(register, 0x0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x148f47f` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x148f47f` | **INDIRECT** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x148f47f` | **INDIRECT** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x148f47f` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x148f47f` | **INDIRECT** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x148f47f` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x148f47f` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x148f47f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x148f47f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x148f484` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 108 | `0x148f486` | **CBRANCH** | `` | `(ram, 0x148f491, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x148f488` | **CALL** | `` | `(ram, 0x14906d3, 8)` | Direct function call |
| 110 | `0x148f488` | **INDIRECT** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x148f488` | **MULTIEQUAL** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (ram, 0x10011024, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x148f488` | **INDIRECT** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x148f488` | **MULTIEQUAL** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (ram, 0x1001112c, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x148f488` | **INDIRECT** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x148f488` | **MULTIEQUAL** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (ram, 0x1001496c, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x148f488` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x148f488` | **MULTIEQUAL** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (ram, 0x10014970, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x148f488` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x148f488` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x148f488` | **INDIRECT** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x148f488` | **MULTIEQUAL** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (ram, 0x1001499c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x148f488` | **INDIRECT** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x148f488` | **MULTIEQUAL** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (ram, 0x100149a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x148f488` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x148f488` | **MULTIEQUAL** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (ram, 0x100149a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x148f488` | **INDIRECT** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x148f488` | **MULTIEQUAL** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (ram, 0x100149a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x148f488` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x148f488` | **MULTIEQUAL** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (ram, 0x100149d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x148f488` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x148f488` | **MULTIEQUAL** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (ram, 0x10015f78, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x148f488` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x148f488` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x148f488` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x148f488` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x148f48d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x148f48d` | **MULTIEQUAL** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (ram, 0x10011024, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x148f48d` | **MULTIEQUAL** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (ram, 0x1001112c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x148f48d` | **MULTIEQUAL** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (ram, 0x1001496c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x148f48d` | **MULTIEQUAL** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (ram, 0x10014970, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x148f48d` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x148f48d` | **MULTIEQUAL** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (ram, 0x1001499c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x148f48d` | **MULTIEQUAL** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (ram, 0x100149a0, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x148f48d` | **MULTIEQUAL** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (ram, 0x100149a4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x148f48d` | **MULTIEQUAL** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (ram, 0x100149a8, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x148f48d` | **MULTIEQUAL** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (ram, 0x100149d4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x148f48d` | **MULTIEQUAL** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (ram, 0x10015f78, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x148f48f` | **BRANCH** | `` | `(ram, 0x148f4b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x148f491` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x149171c, 8)` | Direct function call |
| 150 | `0x148f491` | **INDIRECT** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x148f491` | **INDIRECT** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x148f491` | **INDIRECT** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x148f491` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x148f491` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x148f491` | **INDIRECT** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x148f491` | **INDIRECT** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x148f491` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x148f491` | **INDIRECT** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x148f491` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x148f491` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x148f491` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x148f491` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x148f496` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 164 | `0x148f498` | **CBRANCH** | `` | `(ram, 0x148f4bf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x148f49a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14914e9, 8)` | Direct function call |
| 166 | `0x148f49a` | **INDIRECT** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x148f49a` | **INDIRECT** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x148f49a` | **INDIRECT** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x148f49a` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x148f49a` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x148f49a` | **INDIRECT** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x148f49a` | **INDIRECT** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x148f49a` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x148f49a` | **INDIRECT** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x148f49a` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x148f49a` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x148f49a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x148f49a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x148f49f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 180 | `0x148f4a1` | **CBRANCH** | `` | `(ram, 0x148f4bf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x148f4a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148fa3c, 8), (const, 0x0, 4)` | Direct function call |
| 182 | `0x148f4a4` | **INDIRECT** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x148f4a4` | **INDIRECT** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x148f4a4` | **INDIRECT** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x148f4a4` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x148f4a4` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x148f4a4` | **INDIRECT** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x148f4a4` | **INDIRECT** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x148f4a4` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x148f4a4` | **INDIRECT** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x148f4a4` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x148f4a4` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x148f4a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x148f4a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x148f4a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x148f4ac` | **CBRANCH** | `` | `(ram, 0x148f4bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x148f4ae` | **INT_ADD** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 198 | `0x148f4b4` | **MULTIEQUAL** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (ram, 0x10011024, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x148f4b4` | **MULTIEQUAL** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (ram, 0x1001112c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x148f4b4` | **MULTIEQUAL** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (ram, 0x1001496c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x148f4b4` | **MULTIEQUAL** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (ram, 0x10014970, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x148f4b4` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x148f4b4` | **MULTIEQUAL** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (ram, 0x1001499c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x148f4b4` | **MULTIEQUAL** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (ram, 0x100149a0, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x148f4b4` | **MULTIEQUAL** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (ram, 0x100149a4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x148f4b4` | **MULTIEQUAL** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (ram, 0x100149a8, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x148f4b4` | **MULTIEQUAL** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (ram, 0x100149d4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x148f4b4` | **MULTIEQUAL** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (ram, 0x10015f78, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x148f4b6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x148f4b7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x148f4b7` | **MULTIEQUAL** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (ram, 0x10011024, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x148f4b7` | **MULTIEQUAL** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (ram, 0x1001112c, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x148f4b7` | **MULTIEQUAL** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (ram, 0x1001496c, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x148f4b7` | **MULTIEQUAL** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (ram, 0x10014970, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x148f4b7` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x148f4b7` | **MULTIEQUAL** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (ram, 0x1001499c, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x148f4b7` | **MULTIEQUAL** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (ram, 0x100149a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x148f4b7` | **MULTIEQUAL** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (ram, 0x100149a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x148f4b7` | **MULTIEQUAL** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (ram, 0x100149a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x148f4b7` | **MULTIEQUAL** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (ram, 0x100149d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x148f4b7` | **MULTIEQUAL** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (ram, 0x10015f78, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 222 | `0x148f4bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 223 | `0x148f4bc` | **COPY** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4)` | Direct copy/assignment of a value |
| 224 | `0x148f4bc` | **COPY** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4)` | Direct copy/assignment of a value |
| 225 | `0x148f4bc` | **COPY** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4)` | Direct copy/assignment of a value |
| 226 | `0x148f4bc` | **COPY** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4)` | Direct copy/assignment of a value |
| 227 | `0x148f4bc` | **COPY** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4)` | Direct copy/assignment of a value |
| 228 | `0x148f4bc` | **COPY** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4)` | Direct copy/assignment of a value |
| 229 | `0x148f4bc` | **COPY** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4)` | Direct copy/assignment of a value |
| 230 | `0x148f4bc` | **COPY** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4)` | Direct copy/assignment of a value |
| 231 | `0x148f4bc` | **COPY** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4)` | Direct copy/assignment of a value |
| 232 | `0x148f4bc` | **COPY** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4)` | Direct copy/assignment of a value |
| 233 | `0x148f4bc` | **COPY** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x148f4bf` | **CALL** | `` | `(ram, 0x14914c6, 8)` | Direct function call |
| 235 | `0x148f4bf` | **INDIRECT** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x148f4bf` | **MULTIEQUAL** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (ram, 0x10011024, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x148f4bf` | **INDIRECT** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x148f4bf` | **MULTIEQUAL** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (ram, 0x1001112c, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x148f4bf` | **INDIRECT** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x148f4bf` | **MULTIEQUAL** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (ram, 0x1001496c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x148f4bf` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x148f4bf` | **MULTIEQUAL** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (ram, 0x10014970, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x148f4bf` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x148f4bf` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x148f4bf` | **INDIRECT** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x148f4bf` | **MULTIEQUAL** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (ram, 0x1001499c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x148f4bf` | **INDIRECT** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x148f4bf` | **MULTIEQUAL** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (ram, 0x100149a0, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x148f4bf` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x148f4bf` | **MULTIEQUAL** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (ram, 0x100149a4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x148f4bf` | **INDIRECT** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x148f4bf` | **MULTIEQUAL** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (ram, 0x100149a8, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x148f4bf` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x148f4bf` | **MULTIEQUAL** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (ram, 0x100149d4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x148f4bf` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x148f4bf` | **MULTIEQUAL** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (ram, 0x10015f78, 4), (ram, 0x10015...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x148f4bf` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x148f4bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x148f4bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x148f4bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x148f4c4` | **BRANCH** | `` | `(ram, 0x148f488, 1)` | Unconditional jump to target address |
| | | | | | |
| 262 | `0x148f4c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 263 | `0x148f4cb` | **CBRANCH** | `` | `(ram, 0x148f4b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x148f4d3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x1001496c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 265 | `0x148f4d3` | **CBRANCH** | `` | `(ram, 0x148f48d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x148f4d5` | **INT_ADD** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 267 | `0x148f4db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x100149d4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 268 | `0x148f4e1` | **CBRANCH** | `` | `(ram, 0x148f4e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x148f4e3` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x148f4e8, 4)` | Direct copy/assignment of a value |
| 270 | `0x148f4e3` | **CALL** | `` | `(ram, 0x148fb78, 8)` | Direct function call |
| 271 | `0x148f4e3` | **INDIRECT** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x148f4e3` | **INDIRECT** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x148f4e3` | **INDIRECT** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x148f4e3` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x148f4e3` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x148f4e3` | **INDIRECT** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x148f4e3` | **INDIRECT** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x148f4e3` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x148f4e3` | **INDIRECT** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x148f4e3` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x148f4e3` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x148f4e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x148f4e8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x148f4ed, 4)` | Direct copy/assignment of a value |
| 284 | `0x148f4e8` | **CALL** | `` | `(ram, 0x14914c6, 8)` | Direct function call |
| 285 | `0x148f4e8` | **INDIRECT** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x148f4e8` | **MULTIEQUAL** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (ram, 0x10011024, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x148f4e8` | **INDIRECT** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x148f4e8` | **MULTIEQUAL** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (ram, 0x1001112c, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x148f4e8` | **INDIRECT** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x148f4e8` | **MULTIEQUAL** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (ram, 0x1001496c, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x148f4e8` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x148f4e8` | **MULTIEQUAL** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (ram, 0x10014970, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x148f4e8` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x148f4e8` | **MULTIEQUAL** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (ram, 0x10014998, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x148f4e8` | **INDIRECT** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x148f4e8` | **MULTIEQUAL** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (ram, 0x1001499c, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x148f4e8` | **INDIRECT** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x148f4e8` | **MULTIEQUAL** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (ram, 0x100149a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x148f4e8` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x148f4e8` | **MULTIEQUAL** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (ram, 0x100149a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x148f4e8` | **INDIRECT** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x148f4e8` | **MULTIEQUAL** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (ram, 0x100149a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x148f4e8` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x148f4e8` | **MULTIEQUAL** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (ram, 0x100149d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x148f4e8` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x148f4e8` | **MULTIEQUAL** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (ram, 0x10015f78, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x148f4e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x148f4ed` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x148f4f2, 4)` | Direct copy/assignment of a value |
| 309 | `0x148f4ed` | **CALL** | `` | `(ram, 0x14906d3, 8)` | Direct function call |
| 310 | `0x148f4ed` | **INDIRECT** | `(ram, 0x10011024, 4)` | `(ram, 0x10011024, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x148f4ed` | **INDIRECT** | `(ram, 0x1001112c, 4)` | `(ram, 0x1001112c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x148f4ed` | **INDIRECT** | `(ram, 0x1001496c, 4)` | `(ram, 0x1001496c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x148f4ed` | **INDIRECT** | `(ram, 0x10014970, 4)` | `(ram, 0x10014970, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x148f4ed` | **INDIRECT** | `(ram, 0x10014998, 4)` | `(ram, 0x10014998, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x148f4ed` | **INDIRECT** | `(ram, 0x1001499c, 4)` | `(ram, 0x1001499c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x148f4ed` | **INDIRECT** | `(ram, 0x100149a0, 4)` | `(ram, 0x100149a0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x148f4ed` | **INDIRECT** | `(ram, 0x100149a4, 4)` | `(ram, 0x100149a4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x148f4ed` | **INDIRECT** | `(ram, 0x100149a8, 4)` | `(ram, 0x100149a8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x148f4ed` | **INDIRECT** | `(ram, 0x100149d4, 4)` | `(ram, 0x100149d4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x148f4ed` | **INDIRECT** | `(ram, 0x10015f78, 4)` | `(ram, 0x10015f78, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x148f4ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x148f4f2` | **BRANCH** | `` | `(ram, 0x148f4b4, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |