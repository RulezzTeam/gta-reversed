# P-code Listing: `FUN_00750050`

> **Function:** `FUN_00750050` | **Entry:** `0x750050` | **Total ops:** 184

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2bb0` | `0x7f2bb0` | — | [method.md](../FUN_007f2bb0_0x7f2bb0/method.md) | No |
| `FUN_007ee450` | `0x7ee450` | — | [method.md](../FUN_007ee450_0x7ee450/method.md) | No |
| `FUN_0074bda0` | `0x74bda0` | — | [method.md](../FUN_0074bda0_0x74bda0/method.md) | No |
| `FUN_0074bdd0` | `0x74bdd0` | — | [method.md](../FUN_0074bdd0_0x74bdd0/method.md) | No |
| `FUN_00751d60` | `0x751d60` | — | [method.md](../FUN_00751d60_0x751d60/method.md) | No |
| `FUN_0074cd70` | `0x74cd70` | — | [method.md](../FUN_0074cd70_0x74cd70/method.md) | No |
| `FUN_00761c90` | `0x761c90` | — | [method.md](../FUN_00761c90_0x761c90/method.md) | No |
| `FUN_0074cda0` | `0x74cda0` | — | [method.md](../FUN_0074cda0_0x74cda0/method.md) | No |
| `FUN_00761cc0` | `0x761cc0` | — | [method.md](../FUN_00761cc0_0x761cc0/method.md) | No |
| `FUN_0074be00` | `0x74be00` | — | [method.md](../FUN_0074be00_0x74be00/method.md) | No |
| `FUN_0074fcd0` | `0x74fcd0` | — | [method.md](../FUN_0074fcd0_0x74fcd0/method.md) | No |
| `FUN_0074fd00` | `0x74fd00` | — | [method.md](../FUN_0074fd00_0x74fd00/method.md) | No |
| `FUN_0074dbf0` | `0x74dbf0` | — | [method.md](../FUN_0074dbf0_0x74dbf0/method.md) | No |
| `FUN_0074dc20` | `0x74dc20` | — | [method.md](../FUN_0074dc20_0x74dc20/method.md) | No |
| `FUN_0075e3e0` | `0x75e3e0` | — | [method.md](../FUN_0075e3e0_0x75e3e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x750062` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2bb0, 8), (const, 0xc, 4), (const, 0x509, 4), (...` | Direct function call |
| 1 | `0x750062` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x750062` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x750062` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x750062` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x750062` | **PTRSUB** | `(unique, 0x1000026b, 4)` | `(const, 0x0, 4), (const, 0x750280, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x750062` | **PTRSUB** | `(unique, 0x1000026f, 4)` | `(const, 0x0, 4), (const, 0x750370, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x75007f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ee450, 8), (const, 0x1c, 4), (const, 0x509, 4), ...` | Direct function call |
| 8 | `0x75007f` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x75007f` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x75007f` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x75007f` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x75007f` | **PTRSUB** | `(unique, 0x10000273, 4)` | `(const, 0x0, 4), (const, 0x7503e0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x75007f` | **PTRSUB** | `(unique, 0x10000277, 4)` | `(const, 0x0, 4), (const, 0x750710, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x75007f` | **PTRSUB** | `(unique, 0x1000027b, 4)` | `(const, 0x0, 4), (const, 0x750760, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x75009f` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 16 | `0x7500a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74bda0, 8), (const, 0x8, 4), (const, 0x509, 4), (...` | Direct function call |
| 17 | `0x7500a1` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7500a1` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7500a1` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7500a1` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7500a1` | **PTRSUB** | `(unique, 0x1000027f, 4)` | `(const, 0x0, 4), (const, 0x7507b0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x7500a1` | **PTRSUB** | `(unique, 0x10000283, 4)` | `(const, 0x0, 4), (const, 0x7509a0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x7500a1` | **PTRSUB** | `(unique, 0x10000287, 4)` | `(const, 0x0, 4), (const, 0x7509b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x7500c1` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 25 | `0x7500c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74bdd0, 8), (const, 0x8, 4), (const, 0x509, 4), (...` | Direct function call |
| 26 | `0x7500c3` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7500c3` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7500c3` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7500c3` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7500c3` | **PTRSUB** | `(unique, 0x1000028b, 4)` | `(const, 0x0, 4), (const, 0x750a30, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x7500c3` | **PTRSUB** | `(unique, 0x1000028f, 4)` | `(const, 0x0, 4), (const, 0x750a60, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x7500c3` | **PTRSUB** | `(unique, 0x10000293, 4)` | `(const, 0x0, 4), (const, 0x750a90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x7500d0` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 34 | `0x7500e8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x751d60, 8), (const, 0x8, 4), (const, 0x509, 4), (...` | Direct function call |
| 35 | `0x7500e8` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7500e8` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7500e8` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(register, 0x0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7500e8` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7500e8` | **PTRSUB** | `(unique, 0x10000297, 4)` | `(const, 0x0, 4), (const, 0x750aa0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x7500e8` | **PTRSUB** | `(unique, 0x1000029b, 4)` | `(const, 0x0, 4), (const, 0x750cd0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x7500e8` | **PTRSUB** | `(unique, 0x1000029f, 4)` | `(const, 0x0, 4), (const, 0x750d30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x7500ff` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 43 | `0x750101` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74cd70, 8), (const, 0x0, 4), (const, 0x50e, 4), (...` | Direct function call |
| 44 | `0x750101` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x750101` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x750101` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x750101` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(register, 0x0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x750113` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 49 | `0x750115` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x761c90, 8), (const, 0x0, 4), (const, 0x50e, 4), (...` | Direct function call |
| 50 | `0x750115` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x750115` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x750115` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x750115` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x75012e` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 55 | `0x750130` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74cda0, 8), (const, 0x50e, 4), (unique, 0x100002a...` | Direct function call |
| 56 | `0x750130` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x750130` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x750130` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x750130` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x750130` | **PTRSUB** | `(unique, 0x100002a3, 4)` | `(const, 0x0, 4), (const, 0x750d90, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x750130` | **PTRSUB** | `(unique, 0x100002a7, 4)` | `(const, 0x0, 4), (const, 0x750db0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x750130` | **PTRSUB** | `(unique, 0x100002ab, 4)` | `(const, 0x0, 4), (const, 0x750de0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x750138` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 64 | `0x75014e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x761cc0, 8), (const, 0x50e, 4), (unique, 0x100002c...` | Direct function call |
| 65 | `0x75014e` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x75014e` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x75014e` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x75014e` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x75014e` | **PTRSUB** | `(unique, 0x100002c7, 4)` | `(const, 0x0, 4), (const, 0x750ea0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x75014e` | **PTRSUB** | `(unique, 0x100002cb, 4)` | `(const, 0x0, 4), (const, 0x750ed0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x75014e` | **PTRSUB** | `(unique, 0x100002cf, 4)` | `(const, 0x0, 4), (const, 0x750f00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x750160` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 73 | `0x750162` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74cd70, 8), (const, 0x0, 4), (const, 0x510, 4), (...` | Direct function call |
| 74 | `0x750162` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x750162` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x750162` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x750162` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x750174` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 79 | `0x750176` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x761c90, 8), (const, 0x0, 4), (const, 0x510, 4), (...` | Direct function call |
| 80 | `0x750176` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x750176` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x750176` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x750176` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x75017b` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 85 | `0x750191` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74cda0, 8), (const, 0x510, 4), (unique, 0x100002b...` | Direct function call |
| 86 | `0x750191` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x750191` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x750191` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x750191` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x750191` | **PTRSUB** | `(unique, 0x100002af, 4)` | `(const, 0x0, 4), (const, 0x750e00, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x750191` | **PTRSUB** | `(unique, 0x100002b3, 4)` | `(const, 0x0, 4), (const, 0x750e20, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x750191` | **PTRSUB** | `(unique, 0x100002b7, 4)` | `(const, 0x0, 4), (const, 0x750e40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x750199` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 94 | `0x7501af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x761cc0, 8), (const, 0x510, 4), (unique, 0x100002b...` | Direct function call |
| 95 | `0x7501af` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7501af` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7501af` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7501af` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7501af` | **PTRSUB** | `(unique, 0x100002bb, 4)` | `(const, 0x0, 4), (const, 0x750e50, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x7501af` | **PTRSUB** | `(unique, 0x100002bf, 4)` | `(const, 0x0, 4), (const, 0x750e70, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x7501af` | **PTRSUB** | `(unique, 0x100002c3, 4)` | `(const, 0x0, 4), (const, 0x750e90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x7501be` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 103 | `0x7501c0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74bda0, 8), (const, 0x0, 4), (const, 0x1f, 4), (c...` | Direct function call |
| 104 | `0x7501c0` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7501c0` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7501c0` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7501c0` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x7501d6` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 109 | `0x7501d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74be00, 8), (const, 0x1f, 4), (unique, 0x10000253...` | Direct function call |
| 110 | `0x7501d8` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7501d8` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7501d8` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7501d8` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7501d8` | **PTRSUB** | `(unique, 0x10000253, 4)` | `(const, 0x0, 4), (const, 0x749120, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x7501d8` | **PTRSUB** | `(unique, 0x10000257, 4)` | `(const, 0x0, 4), (const, 0x749160, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x7501d8` | **PTRSUB** | `(unique, 0x1000025b, 4)` | `(const, 0x0, 4), (const, 0x7491a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x7501e7` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 118 | `0x7501e9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74fcd0, 8), (const, 0x0, 4), (const, 0x1f, 4), (c...` | Direct function call |
| 119 | `0x7501e9` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7501e9` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7501e9` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7501e9` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x7501f1` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 124 | `0x750204` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74fd00, 8), (const, 0x1f, 4), (unique, 0x100002d3...` | Direct function call |
| 125 | `0x750204` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x750204` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x750204` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x750204` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x750204` | **PTRSUB** | `(unique, 0x100002d3, 4)` | `(const, 0x0, 4), (const, 0x761d60, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x750204` | **PTRSUB** | `(unique, 0x100002d7, 4)` | `(const, 0x0, 4), (const, 0x761da0, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x750204` | **PTRSUB** | `(unique, 0x100002db, 4)` | `(const, 0x0, 4), (const, 0x761de0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x750213` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 133 | `0x750215` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x761c90, 8), (const, 0x0, 4), (const, 0x1f, 4), (c...` | Direct function call |
| 134 | `0x750215` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x750215` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x750215` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x750215` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x75022b` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 139 | `0x75022d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x761cc0, 8), (const, 0x1f, 4), (unique, 0x100002df...` | Direct function call |
| 140 | `0x75022d` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x75022d` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x75022d` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x75022d` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x75022d` | **PTRSUB** | `(unique, 0x100002df, 4)` | `(const, 0x0, 4), (const, 0x761e00, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x75022d` | **PTRSUB** | `(unique, 0x100002e3, 4)` | `(const, 0x0, 4), (const, 0x761e40, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x75022d` | **PTRSUB** | `(unique, 0x100002e7, 4)` | `(const, 0x0, 4), (const, 0x761e80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x75023c` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 148 | `0x75023e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74dbf0, 8), (const, 0x0, 4), (const, 0x1f, 4), (c...` | Direct function call |
| 149 | `0x75023e` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x75023e` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x75023e` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x75023e` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x750246` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 154 | `0x750259` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74dc20, 8), (const, 0x1f, 4), (unique, 0x1000025f...` | Direct function call |
| 155 | `0x750259` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x750259` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x750259` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x750259` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x750259` | **PTRSUB** | `(unique, 0x1000025f, 4)` | `(const, 0x0, 4), (const, 0x74d7d0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x750259` | **PTRSUB** | `(unique, 0x10000263, 4)` | `(const, 0x0, 4), (const, 0x74d810, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x750259` | **PTRSUB** | `(unique, 0x10000267, 4)` | `(const, 0x0, 4), (const, 0x74d850, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 162 | `0x750261` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise OR |
| 163 | `0x750261` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100002eb, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 164 | `0x750261` | **CAST** | `(unique, 0x100002eb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x750264` | **CBRANCH** | `` | `(ram, 0x750269, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x750266` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x750268` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 168 | `0x750268` | **COPY** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4)` | Direct copy/assignment of a value |
| 169 | `0x750268` | **COPY** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4)` | Direct copy/assignment of a value |
| 170 | `0x750268` | **COPY** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4)` | Direct copy/assignment of a value |
| 171 | `0x750268` | **COPY** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x750269` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x75e3e0, 8)` | Direct function call |
| 173 | `0x750269` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x750269` | **INDIRECT** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x750269` | **INDIRECT** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x750269` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x75026e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 178 | `0x750272` | **COPY** | `(register, 0x0, 1)` | `(register, 0x200, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x750274` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 180 | `0x750274` | **COPY** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4)` | Direct copy/assignment of a value |
| 181 | `0x750274` | **COPY** | `(ram, 0xc925a8, 4)` | `(ram, 0xc925a8, 4)` | Direct copy/assignment of a value |
| 182 | `0x750274` | **COPY** | `(ram, 0xc925ac, 4)` | `(ram, 0xc925ac, 4)` | Direct copy/assignment of a value |
| 183 | `0x750274` | **COPY** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |