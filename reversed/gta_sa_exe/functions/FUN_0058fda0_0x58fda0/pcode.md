# P-code Listing: `FUN_0058fda0`

> **Function:** `FUN_0058fda0` | **Entry:** `0x58fda0` | **Total ops:** 125

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `0x821d30` | — | [method.md](../`eh_vector_constructor_iterator_0x821d30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58fdb2` | **CALL** | `` | `(ram, 0x821d30, 8), (register, 0x4, 4), (const, 0x4, 4), ...` | Direct function call |
| 1 | `0x58fdb2` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0x43ce70, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x58fdb2` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0x463360, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x58fdb2` | **CAST** | `(unique, 0x10000050, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| 4 | `0x58fdb2` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x58fdbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x58fdbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xe1, 1)` | Store value to memory address |
| | | | | | |
| 7 | `0x58fdbe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x58fdbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xe1, 1)` | Store value to memory address |
| | | | | | |
| 9 | `0x58fdc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x58fdc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xe1, 1)` | Store value to memory address |
| | | | | | |
| 11 | `0x58fdc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x58fdc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 13 | `0x58fdcb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x58fdcb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 15 | `0x58fdce` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x58fdce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 17 | `0x58fdd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x58fdd1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 19 | `0x58fdd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x58fdd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 21 | `0x58fdd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x17, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x58fdd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 23 | `0x58fdda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x58fdda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 25 | `0x58fddd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x58fddd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 27 | `0x58fde0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x58fde0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x58fde3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x27, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x58fde3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 31 | `0x58fde6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x58fde6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 33 | `0x58fde9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2f, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x58fde9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 35 | `0x58fdec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x33, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x58fdec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 37 | `0x58fdef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x37, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x58fdef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 39 | `0x58fdf2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x58fdf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 41 | `0x58fdf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x39, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x58fdf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 43 | `0x58fdf8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x58fdf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 45 | `0x58fdfb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0xb4, 1)` | Store value to memory address |
| | | | | | |
| 46 | `0x58fdfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x58fdfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x19, 1)` | Store value to memory address |
| | | | | | |
| 48 | `0x58fe02` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x58fe02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1d, 1)` | Store value to memory address |
| | | | | | |
| 50 | `0x58fe06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x58fe06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x36, 1)` | Store value to memory address |
| | | | | | |
| 52 | `0x58fe0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x58fe0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x68, 1)` | Store value to memory address |
| | | | | | |
| 54 | `0x58fe0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x58fe0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2c, 1)` | Store value to memory address |
| | | | | | |
| 56 | `0x58fe12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x58fe12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x32, 1)` | Store value to memory address |
| | | | | | |
| 58 | `0x58fe16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x58fe16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3c, 1)` | Store value to memory address |
| | | | | | |
| 60 | `0x58fe1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x58fe1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7f, 1)` | Store value to memory address |
| | | | | | |
| 62 | `0x58fe1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x58fe1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xac, 1)` | Store value to memory address |
| | | | | | |
| 64 | `0x58fe22` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x58fe22` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xcb, 1)` | Store value to memory address |
| | | | | | |
| 66 | `0x58fe26` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x58fe26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xf1, 1)` | Store value to memory address |
| | | | | | |
| 68 | `0x58fe2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x58fe2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 70 | `0x58fe2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x58fe2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 72 | `0x58fe30` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x58fe30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 74 | `0x58fe33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x58fe33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x90, 1)` | Store value to memory address |
| | | | | | |
| 76 | `0x58fe37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x19, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x58fe37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x62, 1)` | Store value to memory address |
| | | | | | |
| 78 | `0x58fe3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x58fe3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10, 1)` | Store value to memory address |
| | | | | | |
| 80 | `0x58fe3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x58fe3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa8, 1)` | Store value to memory address |
| | | | | | |
| 82 | `0x58fe43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x58fe43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6e, 1)` | Store value to memory address |
| | | | | | |
| 84 | `0x58fe47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x58fe47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfc, 1)` | Store value to memory address |
| | | | | | |
| 86 | `0x58fe4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x58fe4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x96, 1)` | Store value to memory address |
| | | | | | |
| 88 | `0x58fe4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x21, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x58fe4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x96, 1)` | Store value to memory address |
| | | | | | |
| 90 | `0x58fe51` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x22, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x58fe51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x96, 1)` | Store value to memory address |
| | | | | | |
| 92 | `0x58fe54` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x58fe54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x68, 1)` | Store value to memory address |
| | | | | | |
| 94 | `0x58fe58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x58fe58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xf, 1)` | Store value to memory address |
| | | | | | |
| 96 | `0x58fe5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 97 | `0x58fe5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x11, 1)` | Store value to memory address |
| | | | | | |
| 98 | `0x58fe60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x58fe60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x26, 1)` | Store value to memory address |
| | | | | | |
| 100 | `0x58fe64` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x29, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x58fe64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x47, 1)` | Store value to memory address |
| | | | | | |
| 102 | `0x58fe68` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x58fe68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1f, 1)` | Store value to memory address |
| | | | | | |
| 104 | `0x58fe6c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x58fe6c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xe2, 1)` | Store value to memory address |
| | | | | | |
| 106 | `0x58fe70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2d, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x58fe70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc0, 1)` | Store value to memory address |
| | | | | | |
| 108 | `0x58fe74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x58fe74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x63, 1)` | Store value to memory address |
| | | | | | |
| 110 | `0x58fe78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x58fe78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4a, 1)` | Store value to memory address |
| | | | | | |
| 112 | `0x58fe7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x31, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x58fe7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5a, 1)` | Store value to memory address |
| | | | | | |
| 114 | `0x58fe80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x32, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x58fe80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x6b, 1)` | Store value to memory address |
| | | | | | |
| 116 | `0x58fe84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x58fe84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x14, 1)` | Store value to memory address |
| | | | | | |
| 118 | `0x58fe88` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x35, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x58fe88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x19, 1)` | Store value to memory address |
| | | | | | |
| 120 | `0x58fe8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x36, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x58fe8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc8, 1)` | Store value to memory address |
| | | | | | |
| 122 | `0x58fe90` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x58fe90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 124 | `0x58fe96` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |