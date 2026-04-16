_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0045d060`

> **Function:** `FUN_0045d060` | **Entry:** `0x45d060` | **Total ops:** 1033

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_005150e0` | `0x5150e0` | — | [method.md](../FUN_005150e0_0x5150e0/method.md) | No |
| `FUN_007f18a0` | `0x7f18a0` | — | [method.md](../FUN_007f18a0_0x7f18a0/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |
| `FUN_007f1170` | `0x7f1170` | — | [method.md](../FUN_007f1170_0x7f1170/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45d06a` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(ram, 0xb6f97c, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x45d06a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x45d06a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x45d074` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x97fb30, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x45d075` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x45d075` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x45d078` | **CBRANCH** | `` | `(ram, 0x45d253, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x45d07e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x97fb30, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x45d07f` | **CBRANCH** | `` | `(ram, 0x45d33b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x45d091` | **FLOAT_SUB** | `(unique, 0x10000096, 4)` | `(ram, 0x97f678, 4), (ram, 0x97fb2c, 4)` | Floating-point subtraction |
| | | | | | |
| 10 | `0x45d0a2` | **COPY** | `(ram, 0xb6f9cc, 4)` | `(ram, 0x97fb2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x45d0b6` | **COPY** | `(ram, 0xb6f9d0, 4)` | `(ram, 0x97fb28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x45d0bc` | **FLOAT_SUB** | `(unique, 0x100000a2, 4)` | `(ram, 0x97f674, 4), (ram, 0x97fb28, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x45d0c2` | **COPY** | `(ram, 0xb6f9d4, 4)` | `(ram, 0x97fb24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x45d0dd` | **FLOAT_SUB** | `(unique, 0x100000ae, 4)` | `(ram, 0x97f670, 4), (ram, 0x97fb24, 4)` | Floating-point subtraction |
| | | | | | |
| 15 | `0x45d0f3` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 16 | `0x45d0f3` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x45d0f3` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x45d0f3` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x45d0f3` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x45d0f3` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x45d0f3` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x45d0f3` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x45d0f3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x45d0f3` | **INDIRECT** | `(ram, 0xb6f930, 4)` | `(ram, 0xb6f930, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x45d0f3` | **INDIRECT** | `(ram, 0xb6f934, 4)` | `(ram, 0xb6f934, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x45d0f3` | **INDIRECT** | `(ram, 0xb6f938, 4)` | `(ram, 0xb6f938, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x45d0f3` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x45d0f3` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x45d0f3` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x45d0f3` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x45d0f3` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x45d0f3` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x45d0f3` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x45d0f3` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x45d0f3` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x45d0f3` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x45d0f3` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x45d0f3` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x45d0f3` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x45d0f3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000096, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x45d0f3` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100000a2, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x45d0f3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000ae, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x45d0f3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000f2, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x45d0f3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100000f6, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x45d0f3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000fa, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x45d0f3` | **COPY** | `(unique, 0x100000f2, 4)` | `(unique, 0x10000096, 4)` | Direct copy/assignment of a value |
| 47 | `0x45d0f3` | **COPY** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000a2, 4)` | Direct copy/assignment of a value |
| 48 | `0x45d0f3` | **COPY** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000ae, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x45d0f8` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x45d104` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x45d110` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x45d114` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x45d118` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x45d124` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x45d129` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x45d12d` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x45d132` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x45d137` | **CALL** | `(unique, 0x10000132, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 59 | `0x45d137` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x45d137` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x45d137` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x45d137` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x45d137` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x45d137` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x45d137` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x45d137` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x45d137` | **INDIRECT** | `(ram, 0xb6f930, 4)` | `(ram, 0xb6f930, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x45d137` | **INDIRECT** | `(ram, 0xb6f934, 4)` | `(ram, 0xb6f934, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x45d137` | **INDIRECT** | `(ram, 0xb6f938, 4)` | `(ram, 0xb6f938, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x45d137` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x45d137` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x45d137` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x45d137` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x45d137` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x45d137` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x45d137` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x45d137` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x45d137` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x45d137` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x45d137` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x45d137` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x45d137` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x45d137` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x45d137` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x45d137` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x45d137` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x45d137` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x45d137` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x45d137` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x45d137` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x45d137` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x45d137` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x45d137` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x45d137` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x45d137` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x45d13c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x45d142` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x45d142` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x45d149` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x45d149` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x45d157` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 102 | `0x45d157` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x45d157` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x45d157` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x45d157` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x45d157` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x45d157` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x45d157` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x45d157` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x45d157` | **INDIRECT** | `(ram, 0xb6f930, 4)` | `(ram, 0xb6f930, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x45d157` | **INDIRECT** | `(ram, 0xb6f934, 4)` | `(ram, 0xb6f934, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x45d157` | **INDIRECT** | `(ram, 0xb6f938, 4)` | `(ram, 0xb6f938, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x45d157` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x45d157` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x45d157` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x45d157` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x45d157` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x45d157` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x45d157` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x45d157` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x45d157` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x45d157` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x45d157` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x45d157` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x45d157` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x45d157` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x45d157` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x45d157` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x45d157` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x45d157` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x45d157` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x45d157` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x45d157` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x45d157` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x45d157` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x45d157` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x45d157` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x45d15c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x45d161` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x45d166` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x45d16b` | **CALL** | `(unique, 0x10000136, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 142 | `0x45d16b` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x45d16b` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x45d16b` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x45d16b` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x45d16b` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x45d16b` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x45d16b` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x45d16b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x45d16b` | **INDIRECT** | `(ram, 0xb6f930, 4)` | `(ram, 0xb6f930, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x45d16b` | **INDIRECT** | `(ram, 0xb6f934, 4)` | `(ram, 0xb6f934, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x45d16b` | **INDIRECT** | `(ram, 0xb6f938, 4)` | `(ram, 0xb6f938, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x45d16b` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x45d16b` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x45d16b` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x45d16b` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x45d16b` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x45d16b` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x45d16b` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x45d16b` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x45d16b` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x45d16b` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x45d16b` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x45d16b` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x45d16b` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x45d16b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x45d16b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x45d16b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x45d16b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x45d16b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x45d16b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x45d16b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x45d16b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x45d16b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x45d16b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x45d16b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x45d16b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x45d16b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x45d170` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 180 | `0x45d176` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x45d176` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x45d17d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x45d17d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x45d18b` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 185 | `0x45d18b` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x45d18b` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x45d18b` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x45d18b` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x45d18b` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x45d18b` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x45d18b` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x45d18b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x45d18b` | **INDIRECT** | `(ram, 0xb6f930, 4)` | `(ram, 0xb6f930, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x45d18b` | **INDIRECT** | `(ram, 0xb6f934, 4)` | `(ram, 0xb6f934, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x45d18b` | **INDIRECT** | `(ram, 0xb6f938, 4)` | `(ram, 0xb6f938, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x45d18b` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x45d18b` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x45d18b` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x45d18b` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x45d18b` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x45d18b` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x45d18b` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x45d18b` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x45d18b` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x45d18b` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x45d18b` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x45d18b` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x45d18b` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x45d18b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x17200, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x45d18b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x45d18b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x45d18b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x45d18b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x45d18b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x45d18b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x45d18b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x45d18b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x45d18b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x45d18b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x45d18b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x45d19c` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x45d1a6` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x45d1b0` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x45d1b9` | **COPY** | `(ram, 0xb6f9bc, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x45d1c3` | **COPY** | `(ram, 0xb6f9c0, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x45d1cd` | **COPY** | `(ram, 0xb6f9c4, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x45d1d2` | **COPY** | `(ram, 0xb6f99c, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x45d1e2` | **COPY** | `(ram, 0xb6f9a0, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x45d1e8` | **COPY** | `(ram, 0xb6f9a4, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x45d1ed` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 231 | `0x45d1ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9cc, 4)` | Store value to memory address |
| 232 | `0x45d1ed` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x45d1ed` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x45d1ed` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x45d1ed` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x45d1ed` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x45d1ed` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x45d1ed` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x45d1ed` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x45d1ed` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x45d1ed` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x45d1ed` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x45d1ed` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x45d1ed` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x45d1ed` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x45d1ed` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x45d1ed` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x45d1ed` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x45d1ed` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x45d1ed` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x45d1ed` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x45d1ed` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x45d1ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x45d1f6` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 255 | `0x45d1f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9d0, 4)` | Store value to memory address |
| 256 | `0x45d1f6` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x45d1f6` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x45d1f6` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x45d1f6` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x45d1f6` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x45d1f6` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x45d1f6` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x45d1f6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x45d1f6` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x45d1f6` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x45d1f6` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x45d1f6` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x45d1f6` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x45d1f6` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x45d1f6` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x45d1f6` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x45d1f6` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x45d1f6` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x45d1f6` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x45d1f6` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x45d1f6` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x45d1f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x45d1fe` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 279 | `0x45d1fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9d4, 4)` | Store value to memory address |
| 280 | `0x45d1fe` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x45d1fe` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x45d1fe` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x45d1fe` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x45d1fe` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x45d1fe` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x45d1fe` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x45d1fe` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x45d1fe` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x45d1fe` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x45d1fe` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x45d1fe` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x45d1fe` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x45d1fe` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x45d1fe` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x45d1fe` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x45d1fe` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x45d1fe` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x45d1fe` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x45d1fe` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x45d1fe` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x45d1fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x45d207` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 303 | `0x45d207` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9ac, 4)` | Store value to memory address |
| 304 | `0x45d207` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x45d207` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x45d207` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x45d207` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x45d207` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x45d207` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x45d207` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x45d207` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x45d207` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x45d207` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x45d207` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x45d207` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x45d207` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x45d207` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x45d207` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x45d207` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x45d207` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x45d207` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x45d207` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x45d207` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x45d207` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x45d207` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x45d210` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 327 | `0x45d210` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9b0, 4)` | Store value to memory address |
| 328 | `0x45d210` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x45d210` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x45d210` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x45d210` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x45d210` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x45d210` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x45d210` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x45d210` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x45d210` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x45d210` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x45d210` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x45d210` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x45d210` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x45d210` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x45d210` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x45d210` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x45d210` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x45d210` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x45d210` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x45d210` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x45d210` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x45d210` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x45d218` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 351 | `0x45d218` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9b4, 4)` | Store value to memory address |
| 352 | `0x45d218` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x45d218` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x45d218` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x45d218` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x45d218` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x45d218` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x45d218` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x45d218` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x45d218` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x45d218` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x45d218` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x45d218` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x45d218` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x45d218` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x45d218` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x45d218` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x45d218` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x45d218` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x45d218` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x45d218` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x45d218` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x45d218` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x45d221` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 375 | `0x45d221` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9bc, 4)` | Store value to memory address |
| 376 | `0x45d221` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x45d221` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x45d221` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x45d221` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x45d221` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x45d221` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x45d221` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x45d221` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x45d221` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x45d221` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x45d221` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x45d221` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x45d221` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x45d221` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x45d221` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x45d221` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x45d221` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x45d221` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x45d221` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x45d221` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x45d221` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x45d221` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x45d22a` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 399 | `0x45d22a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9c0, 4)` | Store value to memory address |
| 400 | `0x45d22a` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x45d22a` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x45d22a` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x45d22a` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x45d22a` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x45d22a` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x45d22a` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x45d22a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x45d22a` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x45d22a` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x45d22a` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x45d22a` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x45d22a` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x45d22a` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x45d22a` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x45d22a` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x45d22a` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x45d22a` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x45d22a` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x45d22a` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x45d22a` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x45d22a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x45d232` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 423 | `0x45d232` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9c4, 4)` | Store value to memory address |
| 424 | `0x45d232` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x45d232` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x45d232` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x45d232` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x45d232` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x45d232` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x45d232` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x45d232` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x45d232` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x45d232` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x45d232` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x45d232` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x45d232` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x45d232` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x45d232` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x45d232` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x45d232` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x45d232` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x45d232` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x45d232` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x45d232` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x45d232` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x45d23b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f99c, 4)` | Store value to memory address |
| 447 | `0x45d23b` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x45d23b` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x45d23b` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x45d23b` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x45d23b` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x45d23b` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x45d23b` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x45d23b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x45d23b` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x45d23b` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x45d23b` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x45d23b` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x45d23b` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x45d23b` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x45d23b` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x45d23b` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x45d23b` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x45d23b` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x45d23b` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x45d23b` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x45d23b` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 468 | `0x45d243` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 469 | `0x45d243` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9a0, 4)` | Store value to memory address |
| 470 | `0x45d243` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x45d243` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x45d243` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x45d243` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x45d243` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x45d243` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x45d243` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x45d243` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x45d243` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x45d243` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x45d243` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x45d243` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x45d243` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x45d243` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x45d243` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x45d243` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x45d243` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x45d243` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x45d243` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x45d243` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x45d243` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x45d243` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x45d24b` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 493 | `0x45d24b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9a4, 4)` | Store value to memory address |
| 494 | `0x45d24b` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x45d24b` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x45d24b` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x45d24b` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x45d24b` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x45d24b` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x45d24b` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x45d24b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x45d24b` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x45d24b` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x45d24b` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x45d24b` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x45d24b` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x45d24b` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x45d24b` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x45d24b` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x45d24b` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x45d24b` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x45d24b` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x45d24b` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x45d24b` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x45d24b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x45d24e` | **BRANCH** | `` | `(ram, 0x45d33b, 1)` | Unconditional jump to target address |
| | | | | | |
| 517 | `0x45d265` | **FLOAT_ADD** | `(unique, 0x100000ba, 4)` | `(ram, 0x97f670, 4), (const, 0x41700000, 4)` | Floating-point addition |
| | | | | | |
| 518 | `0x45d26b` | **COPY** | `(ram, 0xb6f9d0, 4)` | `(ram, 0x97f674, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x45d271` | **COPY** | `(ram, 0xb6f9cc, 4)` | `(ram, 0x97f678, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x45d27d` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x45d287` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x45d291` | **COPY** | `(ram, 0xb6f9b4, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 523 | `0x45d29b` | **COPY** | `(ram, 0xb6f9bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x45d2a5` | **COPY** | `(ram, 0xb6f9c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x45d2af` | **COPY** | `(ram, 0xb6f9c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 526 | `0x45d2b9` | **COPY** | `(ram, 0xb6f99c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x45d2c3` | **COPY** | `(ram, 0xb6f9a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x45d2cd` | **COPY** | `(ram, 0xb6f9a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 529 | `0x45d2d9` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 530 | `0x45d2d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0x97f678, 4)` | Store value to memory address |
| 531 | `0x45d2d9` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x45d2d9` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x45d2d9` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x45d2d9` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x45d2d9` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x45d2d9` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x45d2d9` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x45d2d9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x45d2d9` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x45d2d9` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x45d2d9` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x45d2d9` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x45d2d9` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x45d2d9` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x45d2d9` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x45d2d9` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x45d2d9` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x45d2d9` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x45d2d9` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x45d2d9` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x45d2d9` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(unique, 0x100000ba, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x45d2d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x45d2e2` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 554 | `0x45d2e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9d0, 4)` | Store value to memory address |
| 555 | `0x45d2e2` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x45d2e2` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x45d2e2` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x45d2e2` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x45d2e2` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x45d2e2` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x45d2e2` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x45d2e2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x45d2e2` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x45d2e2` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x45d2e2` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x45d2e2` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x45d2e2` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x45d2e2` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x45d2e2` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x45d2e2` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x45d2e2` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x45d2e2` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x45d2e2` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x45d2e2` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x45d2e2` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x45d2e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x45d2eb` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 578 | `0x45d2eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9d4, 4)` | Store value to memory address |
| 579 | `0x45d2eb` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x45d2eb` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x45d2eb` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x45d2eb` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x45d2eb` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x45d2eb` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x45d2eb` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x45d2eb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x45d2eb` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x45d2eb` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x45d2eb` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x45d2eb` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x45d2eb` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x45d2eb` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x45d2eb` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x45d2eb` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x45d2eb` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x45d2eb` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x45d2eb` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x45d2eb` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x45d2eb` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x45d2eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x45d2f3` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 602 | `0x45d2f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9ac, 4)` | Store value to memory address |
| 603 | `0x45d2f3` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x45d2f3` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x45d2f3` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x45d2f3` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x45d2f3` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x45d2f3` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x45d2f3` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x45d2f3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x45d2f3` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x45d2f3` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x45d2f3` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x45d2f3` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x45d2f3` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x45d2f3` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x45d2f3` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x45d2f3` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x45d2f3` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x45d2f3` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x45d2f3` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x45d2f3` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x45d2f3` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x45d2f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x45d2fc` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 626 | `0x45d2fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9b0, 4)` | Store value to memory address |
| 627 | `0x45d2fc` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x45d2fc` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x45d2fc` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x45d2fc` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x45d2fc` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x45d2fc` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x45d2fc` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x45d2fc` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x45d2fc` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x45d2fc` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x45d2fc` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x45d2fc` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x45d2fc` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x45d2fc` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x45d2fc` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x45d2fc` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x45d2fc` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x45d2fc` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x45d2fc` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x45d2fc` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x45d2fc` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x45d2fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 649 | `0x45d305` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 650 | `0x45d305` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9b4, 4)` | Store value to memory address |
| 651 | `0x45d305` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x45d305` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x45d305` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x45d305` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x45d305` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x45d305` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x45d305` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x45d305` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x45d305` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x45d305` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x45d305` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x45d305` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x45d305` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x45d305` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x45d305` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x45d305` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x45d305` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x45d305` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x45d305` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x45d305` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x45d305` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x45d305` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x45d30d` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 674 | `0x45d30d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9bc, 4)` | Store value to memory address |
| 675 | `0x45d30d` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x45d30d` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x45d30d` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x45d30d` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x45d30d` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x45d30d` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x45d30d` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x45d30d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x45d30d` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x45d30d` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x45d30d` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x45d30d` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x45d30d` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x45d30d` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x45d30d` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x45d30d` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x45d30d` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x45d30d` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x45d30d` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x45d30d` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x45d30d` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x45d30d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x45d316` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 698 | `0x45d316` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9c0, 4)` | Store value to memory address |
| 699 | `0x45d316` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x45d316` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x45d316` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x45d316` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x45d316` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x45d316` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x45d316` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x45d316` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x45d316` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x45d316` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x45d316` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x45d316` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x45d316` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x45d316` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x45d316` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x45d316` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x45d316` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x45d316` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x45d316` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x45d316` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x45d316` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x45d316` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 721 | `0x45d31f` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 722 | `0x45d31f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9c4, 4)` | Store value to memory address |
| 723 | `0x45d31f` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x45d31f` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x45d31f` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x45d31f` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x45d31f` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x45d31f` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x45d31f` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x45d31f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x45d31f` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x45d31f` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x45d31f` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x45d31f` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x45d31f` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x45d31f` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x45d31f` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x45d31f` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x45d31f` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x45d31f` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x45d31f` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x45d31f` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x45d31f` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x45d31f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 745 | `0x45d327` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f99c, 4)` | Store value to memory address |
| 746 | `0x45d327` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x45d327` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x45d327` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x45d327` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x45d327` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x45d327` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x45d327` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x45d327` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x45d327` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x45d327` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x45d327` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x45d327` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x45d327` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x45d327` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x45d327` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x45d327` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x45d327` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x45d327` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x45d327` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x45d327` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x45d327` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 767 | `0x45d32f` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 768 | `0x45d32f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9a0, 4)` | Store value to memory address |
| 769 | `0x45d32f` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x45d32f` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x45d32f` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x45d32f` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x45d32f` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x45d32f` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x45d32f` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x45d32f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x45d32f` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x45d32f` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x45d32f` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x45d32f` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x45d32f` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x45d32f` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x45d32f` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x45d32f` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x45d32f` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x45d32f` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x45d32f` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x45d32f` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x45d32f` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x45d32f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 791 | `0x45d338` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 792 | `0x45d338` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb6f9a4, 4)` | Store value to memory address |
| 793 | `0x45d338` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x45d338` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x45d338` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x45d338` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x45d338` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x45d338` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x45d338` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x45d338` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x45d338` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x45d338` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x45d338` | **INDIRECT** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x45d338` | **INDIRECT** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x45d338` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x45d338` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x45d338` | **INDIRECT** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x45d338` | **INDIRECT** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x45d338` | **INDIRECT** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x45d338` | **INDIRECT** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x45d338` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x45d338` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x45d338` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x45d338` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 815 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (ram, 0x97f670, 4), (ram, 0x97f670, 4)` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (ram, 0x97f674, 4), (ram, 0x97f674, 4)` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (ram, 0x97f678, 4), (ram, 0x97f678, 4)` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (ram, 0x97fb24, 4), (ram, 0x97fb24, 4)` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (ram, 0x97fb28, 4), (ram, 0x97fb28, 4)` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (ram, 0x97fb2c, 4), (ram, 0x97fb2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (ram, 0x97fb30, 1), (ram, 0x97fb30, 1)` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4), (ram, 0xb6f97c, 4)` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4), (ram, 0xb6f99c, 4)` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0xb6f9a0, 4)` | `(ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4), (ram, 0xb6f9a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0xb6f9a4, 4)` | `(ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4), (ram, 0xb6f9a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 828 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0xb6f9b4, 4)` | `(ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4), (ram, 0xb6f9b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0xb6f9bc, 4)` | `(ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4), (ram, 0xb6f9bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0xb6f9c0, 4)` | `(ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4), (ram, 0xb6f9c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0xb6f9c4, 4)` | `(ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4), (ram, 0xb6f9c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4), (ram, 0xb6f9cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4), (ram, 0xb6f9d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x45d33b` | **MULTIEQUAL** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4), (ram, 0xb6f9d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x45d33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x45d33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 838 | `0x45d33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x45d33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 840 | `0x45d33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x45d33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 842 | `0x45d33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x45d33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 844 | `0x45d33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x45d33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 846 | `0x45d33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x45d33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 848 | `0x45d340` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 849 | `0x45d342` | **CBRANCH** | `` | `(ram, 0x45d349, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 850 | `0x45d344` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 851 | `0x45d344` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 852 | `0x45d347` | **BRANCH** | `` | `(ram, 0x45d34e, 1)` | Unconditional jump to target address |
| | | | | | |
| 853 | `0x45d349` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 854 | `0x45d34e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 855 | `0x45d34e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 856 | `0x45d356` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 857 | `0x45d356` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 858 | `0x45d35f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 859 | `0x45d35f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 860 | `0x45d370` | **CALL** | `` | `(ram, 0x5150e0, 8), (const, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 861 | `0x45d370` | **INDIRECT** | `(ram, 0x97f670, 4)` | `(ram, 0x97f670, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x45d370` | **INDIRECT** | `(ram, 0x97f674, 4)` | `(ram, 0x97f674, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x45d370` | **INDIRECT** | `(ram, 0x97f678, 4)` | `(ram, 0x97f678, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x45d370` | **INDIRECT** | `(ram, 0x97fb24, 4)` | `(ram, 0x97fb24, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x45d370` | **INDIRECT** | `(ram, 0x97fb28, 4)` | `(ram, 0x97fb28, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x45d370` | **INDIRECT** | `(ram, 0x97fb2c, 4)` | `(ram, 0x97fb2c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x45d370` | **INDIRECT** | `(ram, 0x97fb30, 1)` | `(ram, 0x97fb30, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x45d370` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x45d370` | **INDIRECT** | `(ram, 0xb6f930, 4)` | `(unique, 0x17200, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x45d370` | **INDIRECT** | `(ram, 0xb6f934, 4)` | `(unique, 0x17200, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x45d370` | **INDIRECT** | `(ram, 0xb6f938, 4)` | `(unique, 0x17200, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x45d370` | **INDIRECT** | `(ram, 0xb6f97c, 4)` | `(ram, 0xb6f97c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x45d370` | **INDIRECT** | `(ram, 0xb6f99c, 4)` | `(ram, 0xb6f99c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)