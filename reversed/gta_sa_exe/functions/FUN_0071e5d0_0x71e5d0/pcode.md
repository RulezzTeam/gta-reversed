_Part 1 of 9_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0071e5d0`

> **Function:** `FUN_0071e5d0` | **Entry:** `0x71e5d0` | **Total ops:** 7885

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0071da00` | `0x71da00` | — | [method.md](../FUN_0071da00_0x71da00/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059b060` | `0x59b060` | — | [method.md](../FUN_0059b060_0x59b060/method.md) | No |
| `FUN_0059b0a0` | `0x59b0a0` | — | [method.md](../FUN_0059b0a0_0x59b0a0/method.md) | No |
| `FUN_0059b0e0` | `0x59b0e0` | — | [method.md](../FUN_0059b0e0_0x59b0e0/method.md) | No |
| `FUN_0059be30` | `0x59be30` | — | [method.md](../FUN_0059be30_0x59be30/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0071e130` | `0x71e130` | — | [method.md](../FUN_0071e130_0x71e130/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float[2] | float[2 | — |
| undefined4 | undefined4 | — |
| char[8] | char[8 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| short | short | — |
| char | char | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71e5d0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x71e5d2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848c6f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x71e5dd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x71e5dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x71e5f6` | **INT_ADD** | `(unique, 0x10001720, 4)` | `(stack, 0x4, 4), (const, 0x7a, 4)` | Integer addition |
| 5 | `0x71e5f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x71e5f6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x71e5f6` | **INDIRECT** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x71e5f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100016ec, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x71e5f6` | **COPY** | `(unique, 0x100016ec, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 40 | `0x71e5f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001720, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x71e5fa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x71e5fa` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x71e5fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x71e5fe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x71e5fe` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x71e5fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x71e602` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 48 | `0x71e602` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x71e609` | **INT2FLOAT** | `(unique, 0x10000116, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 50 | `0x71e611` | **FLOAT_MULT** | `(unique, 0x10000102, 4)` | `(unique, 0x10000116, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x71e617` | **INT2FLOAT** | `(unique, 0x1000012a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 52 | `0x71e61f` | **FLOAT_MULT** | `(unique, 0x1000011e, 4)` | `(unique, 0x1000012a, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x71e625` | **INT2FLOAT** | `(unique, 0x10000136, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 54 | `0x71e629` | **FLOAT_MULT** | `(unique, 0x10000132, 4)` | `(unique, 0x10000136, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x71e643` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x71e657` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x71e660` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x71e66a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71da00, 8), (unique, 0x7600, 4), (unique, 0x10001...` | Direct function call |
| 59 | `0x71e66a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x71e66a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x71e66a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x71e66a` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x71e66a` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x71e66a` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x71e66a` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x71e66a` | **INDIRECT** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x71e66a` | **INDIRECT** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x71e66a` | **INDIRECT** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x71e66a` | **INDIRECT** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x71e66a` | **INDIRECT** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x71e66a` | **INDIRECT** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x71e66a` | **INDIRECT** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x71e66a` | **INDIRECT** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x71e66a` | **INDIRECT** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x71e66a` | **INDIRECT** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x71e66a` | **INDIRECT** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x71e66a` | **INDIRECT** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x71e66a` | **INDIRECT** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x71e66a` | **INDIRECT** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x71e66a` | **INDIRECT** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x71e66a` | **INDIRECT** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x71e66a` | **INDIRECT** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x71e66a` | **INDIRECT** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x71e66a` | **INDIRECT** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x71e66a` | **INDIRECT** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x71e66a` | **INDIRECT** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x71e66a` | **INDIRECT** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x71e66a` | **INDIRECT** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x71e66a` | **INDIRECT** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x71e66a` | **INDIRECT** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x71e66a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(unique, 0x10000132, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(unique, 0x1000011e, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(unique, 0x10000102, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 1)` | `(stack, 0xfffffffffffffde0, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffde1, 1)` | `(stack, 0xfffffffffffffde1, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffde2, 1)` | `(stack, 0xfffffffffffffde2, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffde3, 1)` | `(stack, 0xfffffffffffffde3, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffde5, 1)` | `(stack, 0xfffffffffffffde5, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(unique, 0x100016f0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(unique, 0x100016f4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(unique, 0x100016f8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(register, 0x8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x71e66a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x71e66a` | **PTRSUB** | `(unique, 0x10001568, 4)` | `(const, 0x0, 4), (const, 0xc79940, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x71e66a` | **COPY** | `(unique, 0x100016f0, 4)` | `(unique, 0x10000132, 4)` | Direct copy/assignment of a value |
| 146 | `0x71e66a` | **COPY** | `(unique, 0x100016f4, 4)` | `(unique, 0x1000011e, 4)` | Direct copy/assignment of a value |
| 147 | `0x71e66a` | **COPY** | `(unique, 0x100016f8, 4)` | `(unique, 0x10000102, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x71e672` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x71e674` | **CBRANCH** | `` | `(ram, 0x71e69c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x71e67c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xc79948, 4), (const, 0xc3160000, 4)` | Floating-point less-than |
| | | | | | |
| 151 | `0x71e687` | **CBRANCH** | `` | `(ram, 0x71e69c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x71e697` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x43960000, 4), (ram, 0xc79948, 4)` | Floating-point less-than |
| | | | | | |
| 153 | `0x71e69a` | **CBRANCH** | `` | `(ram, 0x71e6a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x71e6ab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x71e6ab` | **INT_SEXT** | `(unique, 0x10001724, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 156 | `0x71e6ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 157 | `0x71e6ab` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10001724, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x71e6f9` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 159 | `0x71e6f9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x71e6f9` | **INDIRECT** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x71e6f9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(register, 0x8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 1)` | `(stack, 0xfffffffffffffde0, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffde1, 1)` | `(stack, 0xfffffffffffffde1, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffde2, 1)` | `(stack, 0xfffffffffffffde2, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffde3, 1)` | `(stack, 0xfffffffffffffde3, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffde5, 1)` | `(stack, 0xfffffffffffffde5, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x71e6f9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x71e6fe` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x71e700` | **INT_ADD** | `(unique, 0x10001728, 4)` | `(stack, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 247 | `0x71e700` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 248 | `0x71e700` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x71e700` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x71e700` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x71e700` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x71e700` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x71e700` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x71e700` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x71e700` | **INDIRECT** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x71e700` | **INDIRECT** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x71e700` | **INDIRECT** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x71e700` | **INDIRECT** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x71e700` | **INDIRECT** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x71e700` | **INDIRECT** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x71e700` | **INDIRECT** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x71e700` | **INDIRECT** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x71e700` | **INDIRECT** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x71e700` | **INDIRECT** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x71e700` | **INDIRECT** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x71e700` | **INDIRECT** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x71e700` | **INDIRECT** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x71e700` | **INDIRECT** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x71e700` | **INDIRECT** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x71e700` | **INDIRECT** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x71e700` | **INDIRECT** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x71e700` | **INDIRECT** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x71e700` | **INDIRECT** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x71e700` | **INDIRECT** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x71e700` | **INDIRECT** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x71e700` | **INDIRECT** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x71e700` | **INDIRECT** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x71e700` | **INDIRECT** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x71e700` | **INDIRECT** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x71e700` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x71e700` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001728, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x71e704` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x71e70b` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x71e719` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x71e720` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x71e727` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x71e72e` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x71e735` | **COPY** | `(stack, 0xfffffffffffffe84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x71e73c` | **COPY** | `(stack, 0xfffffffffffffe88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x71e743` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000172c, 4)` | Load value from memory address |
| 291 | `0x71e743` | **INT_ZEXT** | `(unique, 0x10001730, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 292 | `0x71e743` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 293 | `0x71e743` | **CAST** | `(unique, 0x1000172c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 294 | `0x71e743` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001730, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x71e753` | **INT2FLOAT** | `(unique, 0x10000176, 4)` | `(unique, 0x10001734, 4)` | P-code operation |
| 296 | `0x71e753` | **CAST** | `(unique, 0x10001734, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x71e757` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 298 | `0x71e757` | **COPY** | `(stack, 0xfffffffffffffffd, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x71e75f` | **FLOAT_MULT** | `(unique, 0x10000172, 4)` | `(unique, 0x10000176, 4), (const, 0x3cc90fdb, 4)` | Floating-point multiplication |
| | | | | | |
| 300 | `0x71e768` | **CALL** | `` | `(ram, 0x59b060, 8), (unique, 0x10000172, 4)` | Direct function call |
| 301 | `0x71e768` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x71e768` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x71e768` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x71e768` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x71e768` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x71e768` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x71e768` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x71e768` | **INDIRECT** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x71e768` | **INDIRECT** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x71e768` | **INDIRECT** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x71e768` | **INDIRECT** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x71e768` | **INDIRECT** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x71e768` | **INDIRECT** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x71e768` | **INDIRECT** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x71e768` | **INDIRECT** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x71e768` | **INDIRECT** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x71e768` | **INDIRECT** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x71e768` | **INDIRECT** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x71e768` | **INDIRECT** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x71e768` | **INDIRECT** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x71e768` | **INDIRECT** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x71e768` | **INDIRECT** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x71e768` | **INDIRECT** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x71e768` | **INDIRECT** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x71e768` | **INDIRECT** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x71e768` | **INDIRECT** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x71e768` | **INDIRECT** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x71e768` | **INDIRECT** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x71e768` | **INDIRECT** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x71e768` | **INDIRECT** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x71e768` | **INDIRECT** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x71e768` | **INDIRECT** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x71e768` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(register, 0x0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 1)` | `(stack, 0xfffffffffffffde0, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffde1, 1)` | `(stack, 0xfffffffffffffde1, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffde2, 1)` | `(stack, 0xfffffffffffffde2, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffde3, 1)` | `(stack, 0xfffffffffffffde3, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffde5, 1)` | `(stack, 0xfffffffffffffde5, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x71e768` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x71e768` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x71e768` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x71e768` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x71e768` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x71e768` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x71e768` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0x71e76d` | **INT_ADD** | `(unique, 0x1000173c, 4)` | `(unique, 0x10001738, 4), (const, 0xd, 4)` | Integer addition |
| 397 | `0x71e76d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x71e76d` | **INT_ZEXT** | `(unique, 0x10001740, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 399 | `0x71e76d` | **CAST** | `(unique, 0x10001738, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 400 | `0x71e76d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000173c, 4)` | Type cast without changing bit representation |
| 401 | `0x71e76d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10001740, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x71e77d` | **INT2FLOAT** | `(unique, 0x1000018a, 4)` | `(unique, 0x10001744, 4)` | P-code operation |
| 403 | `0x71e77d` | **CAST** | `(unique, 0x10001744, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x71e781` | **FLOAT_MULT** | `(unique, 0x10000186, 4)` | `(unique, 0x1000018a, 4), (const, 0x3cc90fdb, 4)` | Floating-point multiplication |
| | | | | | |
| 405 | `0x71e78a` | **CALL** | `` | `(ram, 0x59b0a0, 8), (unique, 0x10000186, 4)` | Direct function call |
| 406 | `0x71e78a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x71e78a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x71e78a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x71e78a` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x71e78a` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x71e78a` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x71e78a` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x71e78a` | **INDIRECT** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x71e78a` | **INDIRECT** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x71e78a` | **INDIRECT** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x71e78a` | **INDIRECT** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x71e78a` | **INDIRECT** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x71e78a` | **INDIRECT** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x71e78a` | **INDIRECT** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x71e78a` | **INDIRECT** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x71e78a` | **INDIRECT** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x71e78a` | **INDIRECT** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x71e78a` | **INDIRECT** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x71e78a` | **INDIRECT** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x71e78a` | **INDIRECT** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x71e78a` | **INDIRECT** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x71e78a` | **INDIRECT** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x71e78a` | **INDIRECT** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x71e78a` | **INDIRECT** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x71e78a` | **INDIRECT** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x71e78a` | **INDIRECT** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x71e78a` | **INDIRECT** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x71e78a` | **INDIRECT** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x71e78a` | **INDIRECT** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x71e78a` | **INDIRECT** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x71e78a` | **INDIRECT** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x71e78a` | **INDIRECT** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x71e78a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(register, 0x4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 1)` | `(stack, 0xfffffffffffffde0, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffde1, 1)` | `(stack, 0xfffffffffffffde1, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffde2, 1)` | `(stack, 0xfffffffffffffde2, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffde3, 1)` | `(stack, 0xfffffffffffffde3, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffde5, 1)` | `(stack, 0xfffffffffffffde5, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x71e78a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x71e78a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x71e78a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x71e78a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x71e78a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x71e78a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x71e78a` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 501 | `0x71e78f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10001748, 4)` | Load value from memory address |
| 502 | `0x71e78f` | **INT_ZEXT** | `(unique, 0x1000174c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 503 | `0x71e78f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 504 | `0x71e78f` | **CAST** | `(unique, 0x10001748, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 505 | `0x71e78f` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000174c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x71e79f` | **INT2FLOAT** | `(unique, 0x1000019e, 4)` | `(unique, 0x10001750, 4)` | P-code operation |
| 507 | `0x71e79f` | **CAST** | `(unique, 0x10001750, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x71e7a3` | **FLOAT_MULT** | `(unique, 0x1000019a, 4)` | `(unique, 0x1000019e, 4), (const, 0x3cc90fdb, 4)` | Floating-point multiplication |
| | | | | | |
| 509 | `0x71e7ac` | **CALL** | `` | `(ram, 0x59b0e0, 8), (unique, 0x1000019a, 4)` | Direct function call |
| 510 | `0x71e7ac` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x71e7ac` | **INDIRECT** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x71e7ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(register, 0x8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 1)` | `(stack, 0xfffffffffffffde0, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffde1, 1)` | `(stack, 0xfffffffffffffde1, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffde2, 1)` | `(stack, 0xfffffffffffffde2, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffde3, 1)` | `(stack, 0xfffffffffffffde3, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffde5, 1)` | `(stack, 0xfffffffffffffde5, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x71e7ac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x71e7ac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x71e7ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x71e7ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x71e7ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x71e7ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x71e7ac` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 605 | `0x71e7b1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 606 | `0x71e7b9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 607 | `0x71e7c1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 608 | `0x71e7c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59be30, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 609 | `0x71e7c9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x71e7c9` | **INDIRECT** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x71e7c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 1)` | `(stack, 0xfffffffffffffde0, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffde1, 1)` | `(stack, 0xfffffffffffffde1, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffde2, 1)` | `(stack, 0xfffffffffffffde2, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffde3, 1)` | `(stack, 0xfffffffffffffde3, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffde5, 1)` | `(stack, 0xfffffffffffffde5, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x71e7c9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x71e7c9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x71e7c9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x71e7c9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x71e7c9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x71e7c9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x71e7c9` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x29d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 704 | `0x71e7ce` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffed4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 705 | `0x71e7d5` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 706 | `0x71e7df` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffe8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 707 | `0x71e7e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59be30, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 708 | `0x71e7e7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x71e7e7` | **INDIRECT** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x71e7e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 1)` | `(stack, 0xfffffffffffffde0, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffde1, 1)` | `(stack, 0xfffffffffffffde1, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffde2, 1)` | `(stack, 0xfffffffffffffde2, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffde3, 1)` | `(stack, 0xfffffffffffffde3, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffde5, 1)` | `(stack, 0xfffffffffffffde5, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x71e7e7` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x71e7e7` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x71e7e7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x71e7e7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x71e7e7` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x71e7e7` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x71e7e7` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 803 | `0x71e7f7` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 804 | `0x71e7ff` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 805 | `0x71e7ff` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc73ca0, 4)` | `(ram, 0xc73ca0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc73ca4, 4)` | `(ram, 0xc73ca4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc73ca8, 4)` | `(ram, 0xc73ca8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc73cac, 4)` | `(ram, 0xc73cac, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc798e0, 4)` | `(ram, 0xc798e0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc798e4, 4)` | `(ram, 0xc798e4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc798e8, 4)` | `(ram, 0xc798e8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc798ec, 4)` | `(ram, 0xc798ec, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc798f0, 4)` | `(ram, 0xc798f0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc798f4, 4)` | `(ram, 0xc798f4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc798f8, 4)` | `(ram, 0xc798f8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc798fc, 4)` | `(ram, 0xc798fc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc79900, 4)` | `(ram, 0xc79900, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc79904, 4)` | `(ram, 0xc79904, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc79908, 4)` | `(ram, 0xc79908, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc7990c, 4)` | `(ram, 0xc7990c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc79910, 4)` | `(ram, 0xc79910, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc79914, 4)` | `(ram, 0xc79914, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc79918, 4)` | `(ram, 0xc79918, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc7991c, 4)` | `(ram, 0xc7991c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc79920, 4)` | `(ram, 0xc79920, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc79924, 4)` | `(ram, 0xc79924, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc79928, 4)` | `(ram, 0xc79928, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc7992c, 4)` | `(ram, 0xc7992c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc79930, 4)` | `(ram, 0xc79930, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc79934, 4)` | `(ram, 0xc79934, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc79938, 4)` | `(ram, 0xc79938, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc7993c, 4)` | `(ram, 0xc7993c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x71e7ff` | **INDIRECT** | `(ram, 0xc79948, 4)` | `(ram, 0xc79948, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x71e7ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffdb4, 4)` | `(stack, 0xfffffffffffffdb4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffdd4, 4)` | `(stack, 0xfffffffffffffdd4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffdd8, 4)` | `(stack, 0xfffffffffffffdd8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffde0, 1)` | `(stack, 0xfffffffffffffde0, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffde1, 1)` | `(stack, 0xfffffffffffffde1, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffde2, 1)` | `(stack, 0xfffffffffffffde2, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffde3, 1)` | `(stack, 0xfffffffffffffde3, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 1)` | `(stack, 0xfffffffffffffde4, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffde5, 1)` | `(stack, 0xfffffffffffffde5, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x71e7ff` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x71e7ff` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x71e7ff` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x71e7ff` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x71e7ff` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)