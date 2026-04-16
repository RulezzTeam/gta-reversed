_Part 1 of 6_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00595590`

> **Function:** `FUN_00595590` | **Entry:** `0x595590` | **Total ops:** 5142

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00595380` | `0x595380` | — | [method.md](../FUN_00595380_0x595380/method.md) | No |
| `thunk_FUN_0156ad40` | `0x44de80` | — | [method.md](../thunk_FUN_0156ad40_0x44de80/method.md) | No |
| `thunk_FUN_00401fd8` | `0x450e90` | — | [method.md](../thunk_FUN_00401fd8_0x450e90/method.md) | No |
| `thunk_FUN_0156ec90` | `0x44ded0` | — | [method.md](../thunk_FUN_0156ec90_0x44ded0/method.md) | No |
| `FUN_00450f30` | `0x450f30` | — | [method.md](../FUN_00450f30_0x450f30/method.md) | No |
| `FUN_0044df30` | `0x44df30` | — | [method.md](../FUN_0044df30_0x44df30/method.md) | No |
| `thunk_FUN_01562390` | `0x44df60` | — | [method.md](../thunk_FUN_01562390_0x44df60/method.md) | No |
| `FUN_00452270` | `0x452270` | — | [method.md](../FUN_00452270_0x452270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined1 | undefined1 | — |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| float[4] | float[4 | — |
| float[2] | float[2 | — |
| char | char | — |
| short | short | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59559d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x595380, 8)` | Direct function call |
| 1 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(unique, 0x100010eb, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x59559d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x59559d` | **COPY** | `(unique, 0x100010eb, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5955a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x5955a4` | **CBRANCH** | `` | `(ram, 0x5965d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5955aa` | **INT_ADD** | `(unique, 0x100010ef, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 47 | `0x5955aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x5955aa` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 49 | `0x5955aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5955b1` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x5955b9` | **COPY** | `(stack, 0xfffffffffffffdb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x5955bd` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5955bf` | **CALL** | `` | `(ram, 0x44de80, 8), (register, 0x0, 4)` | Direct function call |
| 54 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5955bf` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x5955c6` | **INT_ADD** | `(unique, 0x100010f3, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 98 | `0x5955c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100010f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x5955c9` | **COPY** | `(stack, 0xfffffffffffffdc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x5955d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 101 | `0x5955d1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5955d1` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5955d1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5955d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x5955d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x5955d5` | **CBRANCH** | `` | `(ram, 0x595704, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5955d5` | **COPY** | `(unique, 0x100010db, 4)` | `(stack, 0xfffffffffffffdb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x5955db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100010...` | Store value to memory address |
| 152 | `0x5955db` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5955db` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5955db` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5955db` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5955db` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5955db` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5955db` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5955db` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5955db` | **PTRSUB** | `(unique, 0x10000d33, 4)` | `(register, 0x10, 4), (const, 0xfffffe60, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x5955db` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d33, 4), (stack, 0xfffffffffffffdc8, 4), ...` | Pointer arithmetic with element-size scaling |
| 162 | `0x5955db` | **CAST** | `(unique, 0x100010f7, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x5955e2` | **INT_ADD** | `(unique, 0x100010fb, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 164 | `0x5955e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 165 | `0x5955e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x5955e9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 167 | `0x5955e9` | **CBRANCH** | `` | `(ram, 0x5956f1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x5955ef` | **INT_ADD** | `(unique, 0x100010ff, 4)` | `(unique, 0x17200, 4), (const, 0x41c, 4)` | Integer addition |
| 169 | `0x5955ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x5955ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100010ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x5955f5` | **INT_ADD** | `(unique, 0x10001103, 4)` | `(unique, 0x17200, 4), (const, 0x418, 4)` | Integer addition |
| 172 | `0x5955f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x5955f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x5955fb` | **INT_ADD** | `(unique, 0x10001107, 4)` | `(unique, 0x17200, 4), (const, 0x414, 4)` | Integer addition |
| 175 | `0x5955fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x5955fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x595612` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 178 | `0x59561c` | **CALL** | `` | `(ram, 0x450e90, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 179 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x59561c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x595621` | **INT_ADD** | `(unique, 0x1000110b, 4)` | `(unique, 0x17200, 4), (const, 0x42c, 4)` | Integer addition |
| 225 | `0x595621` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 226 | `0x595621` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000110b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x595627` | **INT_ADD** | `(unique, 0x1000110f, 4)` | `(unique, 0x17200, 4), (const, 0x428, 4)` | Integer addition |
| 228 | `0x595627` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 229 | `0x595627` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000110f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x59562d` | **INT_ADD** | `(unique, 0x10001113, 4)` | `(unique, 0x17200, 4), (const, 0x424, 4)` | Integer addition |
| 231 | `0x59562d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 232 | `0x59562d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x595644` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffdb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 234 | `0x59564e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 235 | `0x59564f` | **CALL** | `` | `(ram, 0x450e90, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 236 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x59564f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x59565f` | **CALL** | `` | `(ram, 0x44ded0, 8), (register, 0x1c, 4), (stack, 0xffffff...` | Direct function call |
| 282 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x59565f` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 327 | `0x595664` | **INT_ADD** | `(unique, 0x10001117, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 328 | `0x595664` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 329 | `0x595664` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x59566a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 331 | `0x59566d` | **COPY** | `(register, 0x14, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x595672` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 333 | `0x595672` | **CBRANCH** | `` | `(ram, 0x5956f1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x595674` | **INT_ADD** | `(unique, 0x1000111b, 4)` | `(unique, 0x17200, 4), (const, 0x438, 4)` | Integer addition |
| 335 | `0x595674` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000111b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x595680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x595680` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x595680` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x595680` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x595680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x595680` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 386 | `0x595683` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 387 | `0x595685` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x595685` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x595699` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffde8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 390 | `0x5956a3` | **CALL** | `` | `(ram, 0x450e90, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 391 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5956a3` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 436 | `0x5956ac` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000111f, 4), (unique, 0x10000fe7, 4)` | Integer addition |
| 437 | `0x5956ac` | **INT_SUB** | `(unique, 0x10000fe7, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer subtraction |
| 438 | `0x5956ac` | **CAST** | `(unique, 0x1000111f, 4)` | `(stack, 0xfffffffffffffdb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x5956b7` | **CALL** | `` | `(ram, 0x44ded0, 8), (register, 0x1c, 4), (unique, 0x7400, 4)` | Direct function call |
| 440 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5956b7` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x5956be` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x14, 4), (const, 0x80000001, 4)` | Bitwise AND |
| 486 | `0x5956be` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10001123, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 487 | `0x5956be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 488 | `0x5956be` | **CAST** | `(unique, 0x10001123, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x5956c4` | **CBRANCH** | `` | `(ram, 0x5956cb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x5956c6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 491 | `0x5956c7` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4)` | Bitwise OR |
| | | | | | |
| 492 | `0x5956ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 493 | `0x5956cb` | **CBRANCH** | `` | `(ram, 0x5956e1, 1), (unique, 0x10000ccc, 1)` | Conditional branch based on boolean condition |
| 494 | `0x5956cb` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5956cb` | **BOOL_NEGATE** | `(unique, 0x10000ccc, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 496 | `0x5956d1` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x10001127, 4), (unique, 0x10000feb, 4)` | Integer addition |
| 497 | `0x5956d1` | **INT_SUB** | `(unique, 0x10000feb, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer subtraction |
| 498 | `0x5956d1` | **CAST** | `(unique, 0x10001127, 4)` | `(stack, 0xfffffffffffffdb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x5956dc` | **CALL** | `` | `(ram, 0x44ded0, 8), (register, 0x1c, 4), (unique, 0x7400, 4)` | Direct function call |
| 500 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x5956dc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 545 | `0x5956e1` | **INT_ADD** | `(unique, 0x1000112b, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 546 | `0x5956e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 547 | `0x5956e1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 548 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x5956e1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x5956e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000112b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x5956e8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 595 | `0x5956e9` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 596 | `0x5956ea` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 597 | `0x5956ef` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000112f, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 598 | `0x5956ef` | **CBRANCH** | `` | `(ram, 0x595680, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 599 | `0x5956ef` | **CAST** | `(unique, 0x1000112f, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x5956f1` | **INT_ADD** | `(unique, 0x10001133, 4)` | `(unique, 0x17200, 4), (const, 0x40c, 4)` | Integer addition |
| 601 | `0x5956f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 602 | `0x5956f1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 603 | `0x5956f1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffdd0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x5956f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x5956f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x5956f8` | **INT_ADD** | `(unique, 0x1000113b, 4)` | `(unique, 0x10001137, 4), (register, 0x8, 4)` | Integer addition |
| 651 | `0x5956f8` | **CAST** | `(unique, 0x10001137, 4)` | `(stack, 0xfffffffffffffdb8, 4)` | Type cast without changing bit representation |
| 652 | `0x5956f8` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000113b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x595700` | **COPY** | `(unique, 0x100010df, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 654 | `0x595704` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x595704` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x595704` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(unique, 0x100010db, 4), (unique, 0x100010df, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x595704` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 701 | `0x595708` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 702 | `0x595709` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 703 | `0x595717` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 704 | `0x595717` | **CBRANCH** | `` | `(ram, 0x5955d1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 705 | `0x59571f` | **COPY** | `(stack, 0xfffffffffffffdc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 706 | `0x595723` | **COPY** | `(stack, 0xfffffffffffffdbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 707 | `0x595727` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 708 | `0x595736` | **INT_ADD** | `(unique, 0x1000113f, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x10, 4)` | Integer addition |
| 709 | `0x595736` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000113f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x59573b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10001143, 4), (const, 0xffffffff, 4)` | Integer addition |
| 711 | `0x59573b` | **CAST** | `(unique, 0x10001143, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 712 | `0x595742` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 713 | `0x595742` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x595742` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x595742` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x14, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (stack, 0xfffffffffffffdb...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdb8, 4)` | `(unique, 0x7f00, 4), (stack, 0xfffffffffffffdb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffdc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (stack, 0xfffffffffffffdc...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffdd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (stack, 0xfffffffffffffde...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (stack, 0xfffffffffffffdf...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (stack, 0xfffffffffffffe0...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (stack, 0xfffffffffffffe1...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (stack, 0xfffffffffffffe2...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe3...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe9...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x595742` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 763 | `0x595744` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 764 | `0x595746` | **CBRANCH** | `` | `(ram, 0x59620c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 765 | `0x59574c` | **INT_ADD** | `(unique, 0x10001147, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 766 | `0x59574c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 767 | `0x59574c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10001147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x59574f` | **INT_ADD** | `(unique, 0x1000114b, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 769 | `0x59574f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 770 | `0x59574f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000114b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 771 | `0x595753` | **COPY** | `(stack, 0xfffffffffffffdb7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 772 | `0x595758` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 773 | `0x595758` | **CBRANCH** | `` | `(ram, 0x5959e6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 774 | `0x59575e` | **INT_ADD** | `(unique, 0x1000114f, 4)` | `(unique, 0x17200, 4), (const, 0x51c, 4)` | Integer addition |
| 775 | `0x59575e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 776 | `0x59575e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000114f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 777 | `0x595764` | **INT_ADD** | `(unique, 0x10001153, 4)` | `(unique, 0x17200, 4), (const, 0x518, 4)` | Integer addition |
| 778 | `0x595764` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 779 | `0x595764` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 780 | `0x59576a` | **INT_ADD** | `(unique, 0x10001157, 4)` | `(unique, 0x17200, 4), (const, 0x514, 4)` | Integer addition |
| 781 | `0x59576a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 782 | `0x59576a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10001157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 783 | `0x595776` | **COPY** | `(stack, 0xfffffffffffffd90, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 784 | `0x595781` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffeb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 785 | `0x59578e` | **CALL** | `(unique, 0x1000115b, 4)` | `(ram, 0x450e90, 8), (unique, 0x7f00, 4), (unique, 0x17200...` | Direct function call |
| 786 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(register, 0x0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe14, 4)` | `(stack, 0xfffffffffffffe14, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe18, 4)` | `(stack, 0xfffffffffffffe18, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe1c, 4)` | `(stack, 0xfffffffffffffe1c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe20, 4)` | `(stack, 0xfffffffffffffe20, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe24, 4)` | `(stack, 0xfffffffffffffe24, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe28, 4)` | `(stack, 0xfffffffffffffe28, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe2c, 4)` | `(stack, 0xfffffffffffffe2c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 4)` | `(stack, 0xfffffffffffffe30, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe34, 4)` | `(stack, 0xfffffffffffffe34, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 4)` | `(stack, 0xfffffffffffffe38, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe3c, 4)` | `(stack, 0xfffffffffffffe3c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 4)` | `(stack, 0xfffffffffffffe40, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe44, 4)` | `(stack, 0xfffffffffffffe44, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x59578e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x59578e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000115b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 836 | `0x595793` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 837 | `0x595795` | **INT_ADD** | `(unique, 0x1000115f, 4)` | `(unique, 0x17200, 4), (const, 0x512, 4)` | Integer addition |
| 838 | `0x595795` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 839 | `0x595795` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000115f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 840 | `0x59579d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 841 | `0x59579d` | **CBRANCH** | `` | `(ram, 0x5957bb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 842 | `0x5957a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 843 | `0x5957a3` | **PTRSUB** | `(unique, 0x10000d67, 4)` | `(register, 0x10, 4), (const, 0xfffffe34, 4)` | Pointer subtraction or struct field offset access |
| 844 | `0x5957a3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000d67, 4), (stack, 0xfffffffffffffd90, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 845 | `0x5957aa` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 846 | `0x5957ad` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10001163, 4)` | Integer addition |
| 847 | `0x5957ad` | **CAST** | `(unique, 0x10001163, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 848 | `0x5957b6` | **CALL** | `` | `(ram, 0x44ded0, 8), (register, 0x1c, 4), (register, 0x0, 4)` | Direct function call |
| 849 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffd90, 4)` | `(stack, 0xfffffffffffffd90, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffdb0, 4)` | `(stack, 0xfffffffffffffdb0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffdb7, 1)` | `(stack, 0xfffffffffffffdb7, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffdb8, 4)` | `(stack, 0xfffffffffffffdb8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffdbc, 4)` | `(stack, 0xfffffffffffffdbc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffdcc, 4)` | `(stack, 0xfffffffffffffdcc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffdd0, 4)` | `(stack, 0xfffffffffffffdd0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffde8, 4)` | `(stack, 0xfffffffffffffde8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffdec, 4)` | `(stack, 0xfffffffffffffdec, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffdf0, 4)` | `(stack, 0xfffffffffffffdf0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffdf4, 4)` | `(stack, 0xfffffffffffffdf4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffdf8, 4)` | `(stack, 0xfffffffffffffdf8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffdfc, 4)` | `(stack, 0xfffffffffffffdfc, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffe00, 4)` | `(stack, 0xfffffffffffffe00, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffe04, 4)` | `(stack, 0xfffffffffffffe04, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffe08, 4)` | `(stack, 0xfffffffffffffe08, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffe0c, 4)` | `(stack, 0xfffffffffffffe0c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x5957b6` | **INDIRECT** | `(stack, 0xfffffffffffffe10, 4)` | `(stack, 0xfffffffffffffe10, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)