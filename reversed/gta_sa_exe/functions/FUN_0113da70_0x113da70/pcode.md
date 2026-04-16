# P-code Listing: `FUN_0113da70`

> **Function:** `FUN_0113da70` | **Entry:** `0x113da70` | **Total ops:** 721

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155762a, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557626, 4)` | — | — | Yes |
| `FUN_00e3bd50` | `0xe3bd50` | — | [method.md](../FUN_00e3bd50_0xe3bd50/method.md) | No |
| `FUN_012431c0` | `0x12431c0` | — | [method.md](../FUN_012431c0_0x12431c0/method.md) | No |
| `FUN_012a5190` | `0x12a5190` | — | [method.md](../FUN_012a5190_0x12a5190/method.md) | No |
| `FUN_00e3be40` | `0xe3be40` | — | [method.md](../FUN_00e3be40_0xe3be40/method.md) | No |
| `FUN_00e3bf80` | `0xe3bf80` | — | [method.md](../FUN_00e3bf80_0xe3bf80/method.md) | No |
| `FUN_00e3ab50` | `0xe3ab50` | — | [method.md](../FUN_00e3ab50_0xe3ab50/method.md) | No |
| `FUN_0113dc50` | `0x113dc50` | — | [method.md](../FUN_0113dc50_0x113dc50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113da73` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x113da75` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c1953, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x113da80` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x113da80` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x113da94` | **PTRSUB** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x0, 4), (const, 0x1544ca0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x113da99` | **PTRSUB** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x0, 4), (const, 0x1544c90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x113da9e` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x113daa4, 4)` | Direct copy/assignment of a value |
| 7 | `0x113da9e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155762a, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x113da9e` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x113da9e` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x113da9e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000163, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x113da9e` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x113da9e` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x113da9e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x113da9e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x113da9e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x113da9e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x113da9e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x113da9e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x113da9e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x113da9e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x113da9e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x113da9e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x113da9e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x113da9e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x113da9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x113da9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x113da9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x113da9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x113da9e` | **COPY** | `(unique, 0x10000163, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x113daa5` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x113daab, 4)` | Direct copy/assignment of a value |
| 31 | `0x113daa5` | **CALLIND** | `(unique, 0x1000016f, 4)` | `(ram, 0x1557626, 4)` | Indirect (virtual/computed) function call |
| 32 | `0x113daa5` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x113daa5` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x113daa5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x113daa5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x113daa5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x113daa5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x113daa5` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x113daa5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x113daa5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x113daa5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x113daa5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x113daa5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x113daa5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x113daa5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x113daa5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x113daa5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x113daa5` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x113daa5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x113daa5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x113daa5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x113daa5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x113daa5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x113daa5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x113dab5` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x113daba, 4)` | Direct copy/assignment of a value |
| 56 | `0x113dab5` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 57 | `0x113dab5` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x113dab5` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x113dab5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x113dab5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x113dab5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x113dab5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x113dab5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(register, 0x0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x113dab5` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x113dab5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x113dab5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x113dab5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x113dab5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x113dab5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x113dab5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x113dab5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x113dab5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x113dab5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x113dab5` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x113dab5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x113dab5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x113dab5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x113dab5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x113dab5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x113daba` | **PTRSUB** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x0, 4), (const, 0x1544c80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x113dabf` | **PTRSUB** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x0, 4), (const, 0x1544c90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x113dac4` | **COPY** | `(stack, 0xfffffffffffffedc, 4)` | `(const, 0x113daca, 4)` | Direct copy/assignment of a value |
| 83 | `0x113dac4` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155762a, 4)` | Indirect (virtual/computed) function call |
| 84 | `0x113dac4` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x113dac4` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x113dac4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x113dac4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x113dac4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x113dac4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x113dac4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x113dac4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x113dac4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x113dac4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x113dac4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x113dac4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x113dac4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x113dac4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x113dac4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x113dac4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x113dac4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x113dac4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x113dac4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x113dac4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x113dac4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x113dac4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x113dac4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x113dac4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x113dacb` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x113dad1, 4)` | Direct copy/assignment of a value |
| 109 | `0x113dacb` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557626, 4)` | Indirect (virtual/computed) function call |
| 110 | `0x113dacb` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x113dacb` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x113dacb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x113dacb` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x113dacb` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x113dacb` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x113dacb` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(register, 0x0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x113dacb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x113dacb` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x113dacb` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x113dacb` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x113dacb` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x113dacb` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x113dacb` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x113dacb` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x113dacb` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x113dacb` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x113dacb` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x113dacb` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x113dacb` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x113dacb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x113dacb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x113dacb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x113dacb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x113dacb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x113dadb` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x113dae0, 4)` | Direct copy/assignment of a value |
| 136 | `0x113dadb` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 137 | `0x113dadb` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x113dadb` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x113dadb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x113dadb` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x113dadb` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x113dadb` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x113dadb` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x113dadb` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x113dadb` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x113dadb` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x113dadb` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x113dadb` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x113dadb` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x113dadb` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x113dadb` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x113dadb` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x113dadb` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x113dadb` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x113dadb` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x113dadb` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x113dadb` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x113dadb` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x113dadb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x113dadb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x113dadb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x113dadb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x113dae9` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x113daee, 4)` | Direct copy/assignment of a value |
| 164 | `0x113dae9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 165 | `0x113dae9` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x113dae9` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x113dae9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x113dae9` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x113dae9` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x113dae9` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x113dae9` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x113dae9` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x113dae9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x113dae9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x113dae9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x113dae9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x113dae9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x113dae9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x113dae9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x113dae9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x113dae9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x113dae9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x113dae9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x113dae9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x113dae9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x113dae9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x113dae9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x113dae9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x113dae9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x113dae9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x113daee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x113daf0` | **CBRANCH** | `` | `(ram, 0x113db7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x113daf6` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x113daf8` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x113db03` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x113db08, 4)` | Direct copy/assignment of a value |
| 196 | `0x113db03` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 197 | `0x113db03` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x113db03` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x113db03` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x113db03` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x113db03` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x113db03` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x113db03` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x113db03` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x113db03` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x113db03` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x113db03` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x113db03` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x113db03` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x113db03` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x113db03` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x113db03` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x113db03` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x113db03` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x113db03` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x113db03` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x113db09` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x113db0e, 4)` | Direct copy/assignment of a value |
| 218 | `0x113db09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5190, 8)` | Direct function call |
| 219 | `0x113db09` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x113db09` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x113db09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x113db09` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x113db09` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x113db09` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x113db09` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x113db09` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x113db09` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x113db09` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x113db09` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x113db09` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x113db09` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x113db09` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x113db09` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x113db09` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x113db09` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x113db09` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x113db09` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x113db09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x113db09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x113db12` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x113db17, 4)` | Direct copy/assignment of a value |
| 241 | `0x113db12` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3be40, 8)` | Direct function call |
| 242 | `0x113db12` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x113db12` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x113db12` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x113db12` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x113db12` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x113db12` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x113db12` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x113db12` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x113db12` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x113db12` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x113db12` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x113db12` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x113db12` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x113db12` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x113db12` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x113db12` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x113db12` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x113db12` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x113db12` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x113db12` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x113db12` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x113db29` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x113db36` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x113db3b, 4)` | Direct copy/assignment of a value |
| 265 | `0x113db36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 266 | `0x113db36` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x113db36` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x113db36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x113db36` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x113db36` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x113db36` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x113db36` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x113db36` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x113db36` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x113db36` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x113db36` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x113db36` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x113db36` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x113db36` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x113db36` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x113db36` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x113db36` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x113db36` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x113db36` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x1000016b, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x113db36` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x113db36` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x113db36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x113db36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x113db36` | **COPY** | `(unique, 0x1000016b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x113db3b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffea8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 291 | `0x113db44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3be40, 8), (register, 0x0, 4)` | Direct function call |
| 292 | `0x113db44` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x113db44` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x113db44` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x113db44` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x113db44` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x113db44` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x113db44` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x113db44` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x113db44` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x113db44` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x113db44` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x113db44` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x113db44` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x113db44` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x113db44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x113db44` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x113db44` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x113db44` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x113db44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x113db44` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x113db44` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x10, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x113db44` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x113db44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x113db44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x113db4f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 317 | `0x113db5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3bf80, 8), (unique, 0x6600, 4)` | Direct function call |
| 318 | `0x113db5c` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x113db5c` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x113db5c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x113db5c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x113db5c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x113db5c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x113db5c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x113db5c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x113db5c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x113db5c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x113db5c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x113db5c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x113db5c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x113db5c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x113db5c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x113db5c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x113db5c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x113db5c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x113db5c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x113db5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x113db5c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x113db5c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x113db5c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x113db5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x113db5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x113db6a` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x113db6f, 4)` | Direct copy/assignment of a value |
| 344 | `0x113db6a` | **CALL** | `` | `(ram, 0xe3ab50, 8)` | Direct function call |
| 345 | `0x113db6a` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x113db6a` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x113db6a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x113db6a` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x113db6a` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x113db6a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x113db6a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x113db6a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x113db6a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x113db6a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x113db6a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x113db6a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x113db6a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x113db6a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x113db6a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x113db6a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x113db6a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x113db6a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x113db6a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x113db6a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x113db6a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x113db6a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x113db6a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x113db6a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x113db6a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x113db6a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x113db6f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x113db79` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x113db7e, 4)` | Direct copy/assignment of a value |
| 373 | `0x113db79` | **CALL** | `` | `(ram, 0xe3ab50, 8)` | Direct function call |
| 374 | `0x113db79` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x113db79` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x113db79` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x113db79` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x113db79` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x113db79` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x113db79` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x113db79` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x113db79` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x113db79` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x113db79` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x113db79` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x113db79` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x113db79` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x113db79` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x113db79` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x113db79` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x113db79` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x113db79` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x113db79` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x113db79` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x113db79` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x113db79` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x113db79` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x113db79` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x113db79` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 400 | `0x113db7e` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x113db7e` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x113db7e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x113db7e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 425 | `0x113db87` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x113db8c, 4)` | Direct copy/assignment of a value |
| 426 | `0x113db87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 427 | `0x113db87` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x113db87` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x113db87` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x113db87` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x113db87` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x113db87` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x113db87` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x113db87` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x113db87` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x113db87` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x113db87` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x113db87` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x113db87` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x113db87` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x113db87` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x113db87` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x113db87` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x113db87` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x113db87` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x113db87` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x113db87` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x113db87` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x113db87` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x113db87` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x113db87` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x113db87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 453 | `0x113db8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 454 | `0x113db8e` | **CBRANCH** | `` | `(ram, 0x113dc28, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x113db94` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x113db96` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 457 | `0x113dba1` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x113dba6, 4)` | Direct copy/assignment of a value |
| 458 | `0x113dba1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 459 | `0x113dba1` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x113dba1` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x113dba1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x113dba1` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x113dba1` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x113dba1` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x113dba1` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x113dba1` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x113dba1` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x113dba1` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x113dba1` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x113dba1` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x113dba1` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x113dba1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x113dba1` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x113dba1` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x113dba1` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x113dba1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x113dba1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x113dba1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x113dba1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x113dba7` | **COPY** | `(stack, 0xfffffffffffffecc, 4)` | `(const, 0x113dbac, 4)` | Direct copy/assignment of a value |
| 481 | `0x113dba7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5190, 8)` | Direct function call |
| 482 | `0x113dba7` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x113dba7` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x113dba7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x113dba7` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x113dba7` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x113dba7` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x113dba7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x113dba7` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x113dba7` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x113dba7` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x113dba7` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x113dba7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x113dba7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x113dba7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x113dba7` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x113dba7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x113dba7` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x113dba7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x113dba7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x113dba7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x113dba7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 503 | `0x113dbb3` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x113dbb8, 4)` | Direct copy/assignment of a value |
| 504 | `0x113dbb3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3be40, 8)` | Direct function call |
| 505 | `0x113dbb3` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x113dbb3` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x113dbb3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x113dbb3` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x113dbb3` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x113dbb3` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x113dbb3` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(register, 0x0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x113dbb3` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x113dbb3` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x113dbb3` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x113dbb3` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x113dbb3` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x113dbb3` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x113dbb3` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x113dbb3` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x113dbb3` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x113dbb3` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x113dbb3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x113dbb3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x113dbb3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x113dbb3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 526 | `0x113dbca` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x113dbd7` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x113dbdc, 4)` | Direct copy/assignment of a value |
| 528 | `0x113dbd7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 529 | `0x113dbd7` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x113dbd7` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x113dbd7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x113dbd7` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x113dbd7` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x113dbd7` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x113dbd7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x113dbd7` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x113dbd7` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x113dbd7` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x113dbd7` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x113dbd7` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x113dbd7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x113dbd7` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x113dbd7` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000167, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x113dbd7` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x113dbd7` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x113dbd7` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x113dbd7` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x113dbd7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x113dbd7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x113dbd7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x113dbd7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x113dbd7` | **COPY** | `(unique, 0x10000167, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 553 | `0x113dbdc` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffea8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 554 | `0x113dbe5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3be40, 8), (register, 0x0, 4)` | Direct function call |
| 555 | `0x113dbe5` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x113dbe5` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x113dbe5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x113dbe5` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x113dbe5` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x113dbe5` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x113dbe5` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x113dbe5` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x113dbe5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x113dbe5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x113dbe5` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x113dbe5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x113dbe5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x113dbe5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x113dbe5` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x113dbe5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x113dbe5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x113dbe5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x113dbe5` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x113dbe5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x10, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x113dbe5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x113dbe5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x113dbe5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x113dbe5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 579 | `0x113dbf0` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 580 | `0x113dc00` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3bf80, 8), (unique, 0x6800, 4)` | Direct function call |
| 581 | `0x113dc00` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x113dc00` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x113dc00` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x113dc00` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x113dc00` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x113dc00` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x113dc00` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x113dc00` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x113dc00` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x113dc00` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x113dc00` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x113dc00` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x113dc00` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x113dc00` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x113dc00` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x113dc00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x113dc00` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x113dc00` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x113dc00` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x113dc00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x113dc00` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x113dc00` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x113dc00` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x113dc00` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x113dc00` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 606 | `0x113dc11` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x113dc16, 4)` | Direct copy/assignment of a value |
| 607 | `0x113dc11` | **CALL** | `` | `(ram, 0xe3ab50, 8)` | Direct function call |
| 608 | `0x113dc11` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x113dc11` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x113dc11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x113dc11` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x113dc11` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x113dc11` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x113dc11` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x113dc11` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x113dc11` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x113dc11` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x113dc11` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x113dc11` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x113dc11` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x113dc11` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x113dc11` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x113dc11` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x113dc11` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x113dc11` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x113dc11` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x113dc11` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x113dc11` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x113dc11` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x113dc11` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x113dc11` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x113dc11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x113dc11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x113dc16` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 635 | `0x113dc23` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x113dc28, 4)` | Direct copy/assignment of a value |
| 636 | `0x113dc23` | **CALL** | `` | `(ram, 0xe3ab50, 8)` | Direct function call |
| 637 | `0x113dc23` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x113dc23` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x113dc23` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x113dc23` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x113dc23` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x113dc23` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x113dc23` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x113dc23` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x113dc23` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x113dc23` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x113dc23` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x113dc23` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x113dc23` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x113dc23` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x113dc23` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x113dc23` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x113dc23` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x113dc23` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x113dc23` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x113dc23` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x113dc23` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x113dc23` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x113dc23` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x113dc23` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x113dc23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x113dc23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 663 | `0x113dc28` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x113dc28` | **MULTIEQUAL** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (ram, 0x155762a, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x113dc28` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x113dc28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 688 | `0x113dc2e` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x113dc33, 4)` | Direct copy/assignment of a value |
| 689 | `0x113dc2e` | **CALL** | `` | `(ram, 0x113dc50, 8)` | Direct function call |
| 690 | `0x113dc2e` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x113dc2e` | **INDIRECT** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x113dc2e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x113dc2e` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x113dc2e` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x113dc2e` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x113dc2e` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x113dc2e` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x113dc2e` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x113dc2e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x113dc2e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x113dc2e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x113dc2e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x113dc2e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x113dc2e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x113dc2e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x113dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x113dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x113dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x113dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x113dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x113dc2e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x113dc2e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x113dc2e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x113dc2e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x113dc2e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 716 | `0x113dc36` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 717 | `0x113dc40` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 718 | `0x113dc40` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 719 | `0x113dc40` | **COPY** | `(ram, 0x155762a, 4)` | `(ram, 0x155762a, 4)` | Direct copy/assignment of a value |
| 720 | `0x113dc40` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |