# P-code Listing: `FUN_00610f50`

> **Function:** `FUN_00610f50` | **Entry:** `0x610f50` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x610f54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x610f56` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x610f60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x610f62` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x610f68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x610f6b` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x610f71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x610f74` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x610f7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x610f7d` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x610f83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x610f86` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x610f8c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x610f8f` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x610f95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x610f98` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x610f9e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1a, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x610fa1` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x610fa7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1a, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x610faa` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x610fb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x610fb3` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x610fb9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x610fbc` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x610fc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x610fc5` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x610fcb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x610fce` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x610fd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1d, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x610fd7` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x610fdd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1d, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x610fe0` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x610fe6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x610fe9` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x610fef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1e, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x610ff2` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x610ff8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x610ffb` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x611001` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x611004` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x61100a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x61100d` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x611013` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x611016` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x61101c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x21, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x61101f` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x611025` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x21, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x611028` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x61102e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x611031` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x611037` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x61103a` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x61103c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x61103f` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x611041` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x23, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x611044` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x611046` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 57 | `0x611049` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x61104b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x24, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x61104e` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x611050` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x25, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x611053` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x611055` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x25, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x611058` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x61105a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x26, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x61105d` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x61105f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x26, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x611062` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x611064` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x27, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x611067` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x611069` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x27, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x61106c` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x61106e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x611071` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x611073` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x28, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x611076` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x611078` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x29, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x61107b` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x61107d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x29, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x611080` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x611082` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2a, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x611085` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x611087` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2a, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x61108a` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x61108f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 85 | `0x61108f` | **CBRANCH** | `` | `(ram, 0x611096, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x611094` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xa, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 87 | `0x611094` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x611099` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 89 | `0x611099` | **CBRANCH** | `` | `(ram, 0x6110a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x61109e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xa, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 91 | `0x61109e` | **CBRANCH** | `` | `(ram, 0x6110b7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x6110a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x6110a3` | **CBRANCH** | `` | `(ram, 0x6110ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x6110a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x6110a8` | **CBRANCH** | `` | `(ram, 0x6110ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x6110aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x6110ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 98 | `0x6110ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x6110b0` | **CBRANCH** | `` | `(ram, 0x6110aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x6110b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x6110b5` | **CBRANCH** | `` | `(ram, 0x6110aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x6110b7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x6110b9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |