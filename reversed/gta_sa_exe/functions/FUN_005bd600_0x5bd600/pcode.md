# P-code Listing: `FUN_005bd600`

> **Function:** `FUN_005bd600` | **Entry:** `0x5bd600` | **Total ops:** 399

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005ba060` | `0x5ba060` | — | [method.md](../FUN_005ba060_0x5ba060/method.md) | No |
| `FUN_00730830` | `0x730830` | — | [method.md](../FUN_00730830_0x730830/method.md) | No |
| `FUN_00731f20` | `0x731f20` | — | [method.md](../FUN_00731f20_0x731f20/method.md) | No |
| `FUN_00733a20` | `0x733a20` | — | [method.md](../FUN_00733a20_0x733a20/method.md) | No |
| `FUN_007ee4f0` | `0x7ee4f0` | — | [method.md](../FUN_007ee4f0_0x7ee4f0/method.md) | No |
| `FUN_007f0410` | `0x7f0410` | — | [method.md](../FUN_007f0410_0x7f0410/method.md) | No |
| `FUN_00804ef0` | `0x804ef0` | — | [method.md](../FUN_00804ef0_0x804ef0/method.md) | No |
| `FUN_007fb230` | `0x7fb230` | — | [method.md](../FUN_007fb230_0x7fb230/method.md) | No |
| `FUN_0072fd90` | `0x72fd90` | — | [method.md](../FUN_0072fd90_0x72fd90/method.md) | No |
| `FUN_005bc520` | `0x5bc520` | — | [method.md](../FUN_005bc520_0x5bc520/method.md) | No |
| `FUN_0050c100` | `0x50c100` | — | [method.md](../FUN_0050c100_0x50c100/method.md) | No |
| `FUN_007ee2a0` | `0x7ee2a0` | — | [method.md](../FUN_007ee2a0_0x7ee2a0/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |
| `FUN_0072fc70` | `0x72fc70` | — | [method.md](../FUN_0072fc70_0x72fc70/method.md) | No |
| `FUN_0074f760` | `0x74f760` | — | [method.md](../FUN_0074f760_0x74f760/method.md) | No |
| `FUN_00750f20` | `0x750f20` | — | [method.md](../FUN_00750f20_0x750f20/method.md) | No |
| `FUN_005ba520` | `0x5ba520` | — | [method.md](../FUN_005ba520_0x5ba520/method.md) | No |
| `FUN_00734610` | `0x734610` | — | [method.md](../FUN_00734610_0x734610/method.md) | No |
| `FUN_005ba690` | `0x5ba690` | — | [method.md](../FUN_005ba690_0x5ba690/method.md) | No |
| `FUN_005ba850` | `0x5ba850` | — | [method.md](../FUN_005ba850_0x5ba850/method.md) | No |
| `FUN_006ff8a0` | `0x6ff8a0` | — | [method.md](../FUN_006ff8a0_0x6ff8a0/method.md) | No |
| `FUN_00704630` | `0x704630` | — | [method.md](../FUN_00704630_0x704630/method.md) | No |
| `FUN_007f2a50` | `0x7f2a50` | — | [method.md](../FUN_007f2a50_0x7f2a50/method.md) | No |
| `FUN_007fae30` | `0x7fae30` | — | [method.md](../FUN_007fae30_0x7fae30/method.md) | No |
| `FUN_007fae20` | `0x7fae20` | — | [method.md](../FUN_007fae20_0x7fae20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5bd606` | **CALL** | `` | `(ram, 0x5ba060, 8)` | Direct function call |
| 1 | `0x5bd606` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5bd606` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5bd606` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5bd606` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5bd606` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5bd606` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5bd606` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x5bd60b` | **CALL** | `` | `(ram, 0x730830, 8)` | Direct function call |
| 9 | `0x5bd60b` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5bd60b` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5bd60b` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5bd60b` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5bd60b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5bd60b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5bd60b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x5bd610` | **CALL** | `` | `(ram, 0x731f20, 8)` | Direct function call |
| 17 | `0x5bd610` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5bd610` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5bd610` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5bd610` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5bd610` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5bd610` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5bd610` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5bd615` | **CALL** | `` | `(ram, 0x733a20, 8)` | Direct function call |
| 25 | `0x5bd615` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5bd615` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5bd615` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5bd615` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5bd615` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5bd615` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5bd615` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5bd615` | **COPY** | `(unique, 0x10000192, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 33 | `0x5bd615` | **COPY** | `(unique, 0x10000196, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5bd626` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ee4f0, 8)` | Direct function call |
| 35 | `0x5bd626` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5bd626` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5bd626` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5bd626` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5bd626` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5bd626` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5bd626` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x5bd62d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x5bd62f` | **CBRANCH** | `` | `(ram, 0x5bd678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5bd631` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0410, 8)` | Direct function call |
| 45 | `0x5bd631` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5bd631` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5bd631` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5bd631` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5bd631` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5bd631` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5bd631` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x5bd638` | **CALL** | `` | `(ram, 0x804ef0, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 53 | `0x5bd638` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5bd638` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5bd638` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5bd638` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5bd638` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5bd638` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5bd638` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x5bd643` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb230, 8), (unique, 0x10000192, 4), (unique, 0x1...` | Direct function call |
| 61 | `0x5bd643` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5bd643` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5bd643` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5bd643` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5bd643` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5bd643` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5bd643` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x5bd64e` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(register, 0x0, 4), (const, 0x60, 4)` | Integer addition |
| 69 | `0x5bd64e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 70 | `0x5bd64e` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5bd64e` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5bd64e` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5bd64e` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5bd64e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5bd64e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5bd64e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5bd64e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5bd651` | **CALL** | `(unique, 0x100001a6, 4)` | `(ram, 0x7fb230, 8), (unique, 0x10000192, 4), (unique, 0x1...` | Direct function call |
| 79 | `0x5bd651` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5bd651` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5bd651` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5bd651` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5bd651` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5bd651` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5bd651` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5bd651` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5bd656` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 88 | `0x5bd656` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x5bd656` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5bd65c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x5bd65e` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer addition |
| 92 | `0x5bd65e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 93 | `0x5bd65e` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5bd65e` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5bd65e` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5bd65e` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5bd65e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5bd65e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5bd65e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5bd65e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x5bd661` | **CBRANCH** | `` | `(ram, 0x5bd678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x5bd663` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(register, 0x0, 4), (const, 0x60, 4)` | Integer addition |
| 103 | `0x5bd663` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x5bd663` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5bd666` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x5bd668` | **CBRANCH** | `` | `(ram, 0x5bd678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x5bd66a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 108 | `0x5bd66a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x5bd66d` | **CBRANCH** | `` | `(ram, 0x5bd678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x5bd66f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x5bd671` | **CBRANCH** | `` | `(ram, 0x5bd678, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x5bd673` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 113 | `0x5bd673` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x5bd676` | **CBRANCH** | `` | `(ram, 0x5bd683, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x5bd678` | **MULTIEQUAL** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (ram, 0xb72920, 4), (ram, 0xb72920, 4...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5bd678` | **MULTIEQUAL** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (ram, 0xb72924, 4), (ram, 0xb72924, 4...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5bd678` | **MULTIEQUAL** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (ram, 0xbd0114, 4), (ram, 0xbd0114, 4...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5bd678` | **MULTIEQUAL** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (ram, 0xc17038, 4), (ram, 0xc17038, 4...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5bd678` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5bd678` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5bd678` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x5bd679` | **CALL** | `` | `(ram, 0x72fd90, 8), (register, 0x0, 4)` | Direct function call |
| 123 | `0x5bd679` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5bd679` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5bd679` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5bd679` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5bd679` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5bd679` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5bd679` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x5bd681` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x5bd683` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5bd683` | **MULTIEQUAL** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (ram, 0xb72920, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5bd683` | **MULTIEQUAL** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (ram, 0xb72924, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5bd683` | **MULTIEQUAL** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (ram, 0xbd0114, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5bd683` | **MULTIEQUAL** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (ram, 0xc17038, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5bd683` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5bd683` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x5bd68a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x5bd68e` | **CBRANCH** | `` | `(ram, 0x5bd746, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 140 | `0x5bd68e` | **COPY** | `(unique, 0x1000019e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x5bd699` | **CALL** | `` | `(ram, 0x5bc520, 8)` | Direct function call |
| 142 | `0x5bd699` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5bd699` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5bd699` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5bd699` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5bd699` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(unique, 0x1000019e, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5bd699` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5bd699` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5bd699` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 150 | `0x5bd6a9` | **CALL** | `` | `(ram, 0x50c100, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 151 | `0x5bd6a9` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5bd6a9` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5bd6a9` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5bd6a9` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5bd6a9` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5bd6a9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5bd6a9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x5bd6ba` | **CALL** | `` | `(ram, 0x7ee2a0, 8), (ram, 0xc1703c, 4), (const, 0x44fa000...` | Direct function call |
| 159 | `0x5bd6ba` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5bd6ba` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5bd6ba` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5bd6ba` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5bd6ba` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5bd6ba` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5bd6ba` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x5bd6cb` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (const, 0x3f66666...` | Direct function call |
| 167 | `0x5bd6cb` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5bd6cb` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5bd6cb` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5bd6cb` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5bd6cb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5bd6cb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5bd6cb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x5bd6e2` | **CALL** | `` | `(ram, 0x72fc70, 8), (ram, 0xc1703c, 4), (const, 0x0, 4), ...` | Direct function call |
| 175 | `0x5bd6e2` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5bd6e2` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5bd6e2` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5bd6e2` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5bd6e2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5bd6e2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5bd6e2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x5bd6ec` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x5bd6f4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x5bd6fc` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x5bd704` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xc61c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x5bd70c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xc61c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x5bd714` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xc61c4000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x5bd71c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74f760, 8), (register, 0x10, 4)` | Direct function call |
| 189 | `0x5bd71c` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5bd71c` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5bd71c` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5bd71c` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5bd71c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5bd71c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5bd71c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5bd71c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5bd71c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5bd71c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5bd71c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5bd71c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5bd71c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x5bd724` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 203 | `0x5bd72b` | **CBRANCH** | `` | `(ram, 0x5bd74c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x5bd734` | **CALL** | `` | `(ram, 0x72fd90, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 205 | `0x5bd734` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5bd734` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5bd734` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5bd734` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(register, 0x0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5bd734` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5bd734` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5bd734` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5bd734` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5bd734` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5bd734` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5bd734` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5bd734` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5bd734` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x5bd73c` | **COPY** | `(ram, 0xc1703c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x5bd746` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 220 | `0x5bd746` | **MULTIEQUAL** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (ram, 0xb72920, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x5bd746` | **MULTIEQUAL** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (ram, 0xb72924, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x5bd746` | **MULTIEQUAL** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (ram, 0xbd0114, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x5bd746` | **MULTIEQUAL** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (ram, 0xc17038, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x5bd746` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(unique, 0x1000019e, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x5bd746` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x5bd746` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x5bd74b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 228 | `0x5bd74b` | **COPY** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4)` | Direct copy/assignment of a value |
| 229 | `0x5bd74b` | **COPY** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4)` | Direct copy/assignment of a value |
| 230 | `0x5bd74b` | **COPY** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4)` | Direct copy/assignment of a value |
| 231 | `0x5bd74b` | **COPY** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4)` | Direct copy/assignment of a value |
| 232 | `0x5bd74b` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 233 | `0x5bd74b` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 234 | `0x5bd74b` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x5bd754` | **CALL** | `` | `(ram, 0x750f20, 8), (register, 0x0, 4), (ram, 0xc1703c, 4)` | Direct function call |
| 236 | `0x5bd754` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5bd754` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5bd754` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5bd754` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(register, 0x0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5bd754` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5bd754` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5bd754` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5bd754` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5bd754` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5bd754` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5bd754` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5bd754` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5bd754` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x5bd760` | **CALL** | `` | `(ram, 0x5ba520, 8), (ram, 0xc17038, 4)` | Direct function call |
| 250 | `0x5bd760` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5bd760` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5bd760` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5bd760` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5bd760` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5bd760` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5bd760` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5bd760` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5bd760` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5bd760` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5bd760` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5bd760` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5bd760` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0x5bd765` | **CALL** | `` | `(ram, 0x734610, 8)` | Direct function call |
| 264 | `0x5bd765` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5bd765` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5bd765` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5bd765` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5bd765` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5bd765` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5bd765` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5bd765` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5bd765` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5bd765` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5bd765` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5bd765` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5bd765` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x5bd76a` | **CALL** | `` | `(ram, 0x5ba690, 8)` | Direct function call |
| 278 | `0x5bd76a` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5bd76a` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5bd76a` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5bd76a` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5bd76a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5bd76a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5bd76a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5bd76a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5bd76a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5bd76a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5bd76a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5bd76a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5bd76a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x5bd76f` | **CALL** | `` | `(ram, 0x5ba850, 8)` | Direct function call |
| 292 | `0x5bd76f` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5bd76f` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5bd76f` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5bd76f` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5bd76f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5bd76f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5bd76f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5bd76f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5bd76f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5bd76f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5bd76f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5bd76f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5bd76f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x5bd774` | **CALL** | `` | `(ram, 0x6ff8a0, 8)` | Direct function call |
| 306 | `0x5bd774` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5bd774` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5bd774` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5bd774` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5bd774` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5bd774` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5bd774` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5bd774` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5bd774` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5bd774` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5bd774` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5bd774` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5bd774` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x5bd779` | **CALL** | `` | `(ram, 0x704630, 8)` | Direct function call |
| 320 | `0x5bd779` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5bd779` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5bd779` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5bd779` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5bd779` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5bd779` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5bd779` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5bd779` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5bd779` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5bd779` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5bd779` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5bd779` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5bd779` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x5bd77e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2a50, 8)` | Direct function call |
| 334 | `0x5bd77e` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5bd77e` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5bd77e` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5bd77e` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5bd77e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5bd77e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5bd77e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5bd77e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5bd77e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5bd77e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5bd77e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5bd77e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5bd77e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x5bd788` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2a50, 8)` | Direct function call |
| 348 | `0x5bd788` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(register, 0x0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5bd788` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5bd788` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5bd788` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5bd788` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5bd788` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5bd788` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5bd788` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5bd788` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5bd788` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5bd788` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5bd788` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5bd788` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 361 | `0x5bd792` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fae30, 8)` | Direct function call |
| 362 | `0x5bd792` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5bd792` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(register, 0x0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5bd792` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5bd792` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5bd792` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5bd792` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5bd792` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5bd792` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5bd792` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5bd792` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5bd792` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5bd792` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5bd792` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x5bd7a1` | **CALL** | `` | `(ram, 0x7fae20, 8), (unique, 0x1000018a, 4)` | Direct function call |
| 376 | `0x5bd7a1` | **INDIRECT** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5bd7a1` | **INDIRECT** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5bd7a1` | **INDIRECT** | `(ram, 0xbd0114, 4)` | `(register, 0x0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5bd7a1` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5bd7a1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5bd7a1` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5bd7a1` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5bd7a1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5bd7a1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5bd7a1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5bd7a1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5bd7a1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5bd7a1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5bd7a1` | **PTRSUB** | `(unique, 0x1000018a, 4)` | `(const, 0x0, 4), (const, 0x5ba120, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 390 | `0x5bd7a9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x5bd7ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 392 | `0x5bd7ae` | **COPY** | `(ram, 0xb72920, 4)` | `(ram, 0xb72920, 4)` | Direct copy/assignment of a value |
| 393 | `0x5bd7ae` | **COPY** | `(ram, 0xb72924, 4)` | `(ram, 0xb72924, 4)` | Direct copy/assignment of a value |
| 394 | `0x5bd7ae` | **COPY** | `(ram, 0xbd0114, 4)` | `(ram, 0xbd0114, 4)` | Direct copy/assignment of a value |
| 395 | `0x5bd7ae` | **COPY** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4)` | Direct copy/assignment of a value |
| 396 | `0x5bd7ae` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 397 | `0x5bd7ae` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 398 | `0x5bd7ae` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |