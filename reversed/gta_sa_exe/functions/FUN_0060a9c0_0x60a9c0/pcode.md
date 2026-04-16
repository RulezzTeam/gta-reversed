_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0060a9c0`

> **Function:** `FUN_0060a9c0` | **Entry:** `0x60a9c0` | **Total ops:** 1365

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_004cea80` | `0x4cea80` | — | [method.md](../FUN_004cea80_0x4cea80/method.md) | No |
| `thunk_FUN_00403866` | `0x5dfd60` | — | [method.md](../thunk_FUN_00403866_0x5dfd60/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_00540ae0` | `0x540ae0` | — | [method.md](../FUN_00540ae0_0x540ae0/method.md) | No |
| `FUN_00541040` | `0x541040` | — | [method.md](../FUN_00541040_0x541040/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00600f30` | `0x600f30` | — | [method.md](../FUN_00600f30_0x600f30/method.md) | No |
| `FUN_00600f70` | `0x600f70` | — | [method.md](../FUN_00600f70_0x600f70/method.md) | No |
| `FUN_006010a0` | `0x6010a0` | — | [method.md](../FUN_006010a0_0x6010a0/method.md) | No |
| `FUN_00600fb0` | `0x600fb0` | — | [method.md](../FUN_00600fb0_0x600fb0/method.md) | No |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |
| `FUN_00569e20` | `0x569e20` | — | [method.md](../FUN_00569e20_0x569e20/method.md) | No |
| `FUN_005a81b0` | `0x5a81b0` | — | [method.md](../FUN_005a81b0_0x5a81b0/method.md) | No |
| `FUN_004d3aa0` | `0x4d3aa0` | — | [method.md](../FUN_004d3aa0_0x4d3aa0/method.md) | No |
| `FUN_004cebc0` | `0x4cebc0` | — | [method.md](../FUN_004cebc0_0x4cebc0/method.md) | No |
| `FUN_0055c660` | `0x55c660` | — | [method.md](../FUN_0055c660_0x55c660/method.md) | No |
| `FUN_0055c6f0` | `0x55c6f0` | — | [method.md](../FUN_0055c6f0_0x55c6f0/method.md) | No |
| `FUN_00409b28` | `0x409b28` | — | [method.md](../FUN_00409b28_0x409b28/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| char | char | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60a9c9` | **INT_ADD** | `(unique, 0x100006c9, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x60a9c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x60a9c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x60a9cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 4 | `0x60a9cf` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x60a9cf` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x60a9cf` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x60a9d4` | **INT_ADD** | `(unique, 0x100006cd, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 8 | `0x60a9d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x60a9d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x60a9de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 11 | `0x60a9de` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x60a9de` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x60a9de` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x60a9e3` | **INT_ADD** | `(unique, 0x100006d1, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 15 | `0x60a9e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x60a9e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x60a9eb` | **CALL** | `(unique, 0x100006d5, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x2, 4)` | Direct function call |
| 18 | `0x60a9eb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x60a9eb` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x60a9eb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x60a9eb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x60a9f4` | **INT_ADD** | `(unique, 0x100006d9, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 23 | `0x60a9f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x60a9f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x60a9fa` | **CALL** | `(unique, 0x100006dd, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x5, 4)` | Direct function call |
| 26 | `0x60a9fa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x60a9fa` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x60a9fa` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x60a9fa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x60a9ff` | **INT_ADD** | `(unique, 0x100006e1, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 31 | `0x60a9ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x60a9ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x60aa09` | **CALL** | `(unique, 0x100006e5, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x3, 4)` | Direct function call |
| 34 | `0x60aa09` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x60aa09` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x60aa09` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x60aa09` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x60aa0e` | **INT_ADD** | `(unique, 0x100006e9, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 39 | `0x60aa0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x60aa0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x60aa18` | **CALL** | `(unique, 0x100006ed, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x6, 4)` | Direct function call |
| 42 | `0x60aa18` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x60aa18` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x60aa18` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x60aa18` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x60aa1f` | **INT_ADD** | `(unique, 0x100006f1, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 47 | `0x60aa1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x60aa1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x60aa25` | **CALL** | `(unique, 0x100006f5, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x7, 4)` | Direct function call |
| 50 | `0x60aa25` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x60aa25` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x60aa25` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x60aa25` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x60aa2a` | **INT_ADD** | `(unique, 0x100006f9, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 55 | `0x60aa2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x60aa2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x60aa35` | **CALL** | `(unique, 0x100006fd, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x89, 4)` | Direct function call |
| 58 | `0x60aa35` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x60aa35` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x60aa35` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x60aa35` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x60aa3a` | **INT_ADD** | `(unique, 0x10000701, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 63 | `0x60aa3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x60aa3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000701, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x60aa4a` | **CALL** | `(unique, 0x10000705, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x8a, 4)` | Direct function call |
| 66 | `0x60aa4a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x60aa4a` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x60aa4a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x60aa4a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000705, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x60aa53` | **INT_ADD** | `(unique, 0x10000709, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 71 | `0x60aa53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x60aa53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000709, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x60aa59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xa, 4)` | Direct function call |
| 74 | `0x60aa59` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x60aa59` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x60aa59` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x60aa62` | **INT_ADD** | `(unique, 0x1000070d, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 78 | `0x60aa62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x60aa62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000070d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x60aa6b` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 81 | `0x60aa6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x60aa6d` | **CBRANCH** | `` | `(ram, 0x60aaab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x60aa73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x60aa75` | **CBRANCH** | `` | `(ram, 0x60aa80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x60aa7b` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| 86 | `0x60aa7b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x60aa7b` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x60aa7b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x60aa80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x60aa80` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x60aa80` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x60aa80` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x60aa82` | **CBRANCH** | `` | `(ram, 0x60aa8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x60aa88` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| 95 | `0x60aa88` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x60aa88` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x60aa88` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x60aa8d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x60aa8d` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x60aa8d` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x60aa91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x60aa93` | **CBRANCH** | `` | `(ram, 0x60aaa2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x60aa99` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| 104 | `0x60aa99` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x60aa99` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x60aa99` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x60aaa2` | **INT_ADD** | `(unique, 0x10000711, 4)` | `(register, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 108 | `0x60aaa2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x60aaa2` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 110 | `0x60aaa2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 111 | `0x60aaa2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x60aaa2` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x60aaa2` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x60aaa2` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x60aaa2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x60aaa2` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x60aaa2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000711, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x60aaa9` | **BRANCH** | `` | `(ram, 0x60aaaf, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x60aaaf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 120 | `0x60aaaf` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x60aaaf` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x60aaaf` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x60aab6` | **CBRANCH** | `` | `(ram, 0x60aabe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x60aab8` | **INT_ADD** | `(unique, 0x10000719, 4)` | `(unique, 0x10000715, 4), (const, 0x2e, 4)` | Integer addition |
| 125 | `0x60aab8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x60aab8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 127 | `0x60aab8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 128 | `0x60aab8` | **CAST** | `(unique, 0x10000715, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 129 | `0x60aab8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000719, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x60aabc` | **CBRANCH** | `` | `(ram, 0x60aac8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x60aabe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x60aac0` | **CBRANCH** | `` | `(ram, 0x60ab03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x60aac2` | **INT_ADD** | `(unique, 0x10000721, 4)` | `(unique, 0x1000071d, 4), (const, 0x2e, 4)` | Integer addition |
| 134 | `0x60aac2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x60aac2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 136 | `0x60aac2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 137 | `0x60aac2` | **CAST** | `(unique, 0x1000071d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 138 | `0x60aac2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000721, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x60aac6` | **CBRANCH** | `` | `(ram, 0x60ab03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x60aac8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x60aaca` | **INT_ADD** | `(unique, 0x10000725, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 142 | `0x60aaca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 4)` | Store value to memory address |
| 143 | `0x60aaca` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x60aaca` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x60aaca` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x60aaca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000725, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x60aad4` | **CBRANCH** | `` | `(ram, 0x60b399, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x60aada` | **INT_ADD** | `(unique, 0x1000072d, 4)` | `(unique, 0x10000729, 4), (const, 0x2e, 4)` | Integer addition |
| 149 | `0x60aada` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x60aada` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 151 | `0x60aada` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 152 | `0x60aada` | **CAST** | `(unique, 0x10000729, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 153 | `0x60aada` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x60aade` | **CBRANCH** | `` | `(ram, 0x60b399, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x60aae4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x60aae4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x60aae7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x60aae7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x60aaea` | **INT_ADD** | `(unique, 0x10000731, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 160 | `0x60aaea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x60aaea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000731, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x60aaf1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000735, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 163 | `0x60aaf1` | **CAST** | `(unique, 0x10000735, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x60aaf4` | **CBRANCH** | `` | `(ram, 0x60b399, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x60aafa` | **INT_ADD** | `(unique, 0x1000073d, 4)` | `(unique, 0x10000739, 4), (const, 0x2e, 4)` | Integer addition |
| 166 | `0x60aafa` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x60aafa` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 168 | `0x60aafa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 169 | `0x60aafa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x60aafa` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x60aafa` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x60aafa` | **CAST** | `(unique, 0x10000739, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 173 | `0x60aafa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x60aafe` | **BRANCH** | `` | `(ram, 0x60b399, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x60ab03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 176 | `0x60ab05` | **CBRANCH** | `` | `(ram, 0x60ab17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x60ab07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x60ab07` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x60ab0a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000741, 4)` | Floating-point less-than-or-equal |
| 180 | `0x60ab0a` | **CAST** | `(unique, 0x10000741, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x60ab15` | **CBRANCH** | `` | `(ram, 0x60ab2b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x60ab17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x60ab19` | **CBRANCH** | `` | `(ram, 0x60ab8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x60ab1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x60ab1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x60ab1e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000745, 4)` | Floating-point less-than-or-equal |
| 187 | `0x60ab1e` | **CAST** | `(unique, 0x10000745, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x60ab29` | **CBRANCH** | `` | `(ram, 0x60ab8d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x60ab2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x60ab2d` | **CBRANCH** | `` | `(ram, 0x60ab3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x60ab2f` | **INT_ADD** | `(unique, 0x10000755, 4)` | `(unique, 0x10000751, 4), (const, 0x2e, 4)` | Integer addition |
| 192 | `0x60ab2f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x60ab2f` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 194 | `0x60ab2f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 195 | `0x60ab2f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x60ab2f` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x60ab2f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x60ab2f` | **CAST** | `(unique, 0x10000751, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 199 | `0x60ab2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000755, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x60ab33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 201 | `0x60ab33` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x60ab33` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x60ab33` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x60ab33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x60ab36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc100000...` | Store value to memory address |
| 206 | `0x60ab36` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x60ab36` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x60ab36` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x60ab36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x60ab3d` | **BRANCH** | `` | `(ram, 0x60ab51, 1)` | Unconditional jump to target address |
| | | | | | |
| 211 | `0x60ab3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 212 | `0x60ab41` | **CBRANCH** | `` | `(ram, 0x60ab51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x60ab43` | **INT_ADD** | `(unique, 0x1000074d, 4)` | `(unique, 0x10000749, 4), (const, 0x2e, 4)` | Integer addition |
| 214 | `0x60ab43` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x60ab43` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 216 | `0x60ab43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 217 | `0x60ab43` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x60ab43` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x60ab43` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x60ab43` | **CAST** | `(unique, 0x10000749, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 221 | `0x60ab43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x60ab47` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 223 | `0x60ab47` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x60ab47` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x60ab47` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x60ab47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x60ab4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc100000...` | Store value to memory address |
| 228 | `0x60ab4a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x60ab4a` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x60ab4a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x60ab4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x60ab51` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x60ab51` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x60ab51` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x60ab53` | **CALL** | `` | `(ram, 0x5dfd60, 8)` | Direct function call |
| 236 | `0x60ab53` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x60ab53` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x60ab53` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x60ab5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 240 | `0x60ab5e` | **CBRANCH** | `` | `(ram, 0x60ab7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x60ab60` | **INT_ADD** | `(unique, 0x10000759, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 242 | `0x60ab60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 243 | `0x60ab60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000759, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x60ab66` | **INT_ADD** | `(unique, 0x1000075d, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 245 | `0x60ab66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x60ab66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x60ab72` | **CALL** | `(unique, 0x10000761, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 248 | `0x60ab72` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x60ab72` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x60ab72` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x60ab72` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000761, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x60ab7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 253 | `0x60ab7a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x60ab7a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x60ab7a` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x60ab7a` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x60ab7a` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x60ab7a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x60ab7a` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x60ab7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x60ab81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4100000...` | Store value to memory address |
| 262 | `0x60ab81` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x60ab81` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x60ab81` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x60ab81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x60ab88` | **BRANCH** | `` | `(ram, 0x60b395, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x60ab8d` | **INT_ADD** | `(unique, 0x10000765, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 268 | `0x60ab8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 269 | `0x60ab8d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000765, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x60ab93` | **INT_ADD** | `(unique, 0x10000769, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 271 | `0x60ab93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x60ab93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000769, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x60ab96` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 274 | `0x60aba1` | **CBRANCH** | `` | `(ram, 0x60aeaf, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x60aba7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 276 | `0x60aba9` | **CBRANCH** | `` | `(ram, 0x60aeaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x60abb1` | **CALL** | `` | `(ram, 0x609560, 8)` | Direct function call |
| 278 | `0x60abb1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x60abb1` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x60abb1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x60abb8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540ae0, 8)` | Direct function call |
| 282 | `0x60abb8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x60abb8` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x60abb8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x60abbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 286 | `0x60abbf` | **CBRANCH** | `` | `(ram, 0x60ad2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x60abc5` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x60abc9` | **CALL** | `` | `(ram, 0x609560, 8), (const, 0x0, 4)` | Direct function call |
| 289 | `0x60abc9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x60abc9` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x60abc9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x60abc9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x60abd0` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x541040, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 294 | `0x60abd0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x60abd0` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x60abd0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x60abd5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 298 | `0x60abd8` | **CBRANCH** | `` | `(ram, 0x60ad2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x60abde` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 300 | `0x60abeb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 301 | `0x60abeb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| 302 | `0x60abeb` | **PTRSUB** | `(unique, 0x1000061a, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 303 | `0x60abeb` | **INT_MULT** | `(unique, 0x10000646, 4)` | `(register, 0x4, 4), (const, 0x11c, 4)` | Integer multiplication |
| 304 | `0x60abeb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000061a, 4), (unique, 0x10000646, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x60abf3` | **CBRANCH** | `` | `(ram, 0x60ad2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x60abf9` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x60abfd` | **CALL** | `` | `(ram, 0x609560, 8), (const, 0x0, 4)` | Direct function call |
| 308 | `0x60abfd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x60abfd` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x60abfd` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x60abfd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x60ac04` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x541040, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 313 | `0x60ac04` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x60ac04` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x60ac04` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x60ac09` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 317 | `0x60ac10` | **INT2FLOAT** | `(unique, 0x10000257, 8)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 318 | `0x60ac14` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 8), (unique, 0x10000257, 8)` | Floating-point less-than-or-equal |
| | | | | | |
| 319 | `0x60ac1f` | **CBRANCH** | `` | `(ram, 0x60ac90, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x60ac25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 321 | `0x60ac27` | **CBRANCH** | `` | `(ram, 0x60ac59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x60ac29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x60ac29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x60ac2c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000929, 4), (const, 0x0, 4)` | Floating-point less-than |
| 325 | `0x60ac2c` | **CAST** | `(unique, 0x10000929, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x60ac37` | **CBRANCH** | `` | `(ram, 0x60ac59, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x60ac39` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x60ac39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x60ac3c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000092d, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 330 | `0x60ac3c` | **CAST** | `(unique, 0x1000092d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x60ac47` | **CBRANCH** | `` | `(ram, 0x60ac73, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 332 | `0x60ac47` | **COPY** | `(unique, 0x100006c1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x60ac49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x60ac49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x60ac4c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000931, 4), (const, 0x0, 4)` | Floating-point less-than |
| 336 | `0x60ac4c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000935, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 337 | `0x60ac4c` | **CAST** | `(unique, 0x10000931, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 338 | `0x60ac4c` | **CAST** | `(unique, 0x10000935, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x60ac54` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 340 | `0x60ac57` | **CBRANCH** | `` | `(ram, 0x60ac73, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x60ac59` | **INT_ADD** | `(unique, 0x10000939, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 342 | `0x60ac59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x60ac59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000939, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x60ac69` | **CALL** | `(unique, 0x1000093d, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 345 | `0x60ac69` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x60ac69` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x60ac69` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x60ac69` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000093d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x60ac73` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 350 | `0x60ac73` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100006c1, 4), (unique, 0x100006c1, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x60ac73` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x60ac73` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x60ac73` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x60ac77` | **CALL** | `` | `(ram, 0x609560, 8), (const, 0x0, 4)` | Direct function call |
| 355 | `0x60ac77` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x60ac77` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x60ac77` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x60ac77` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x60ac7e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x541040, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 360 | `0x60ac7e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x60ac7e` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x60ac7e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x60ac83` | **INT_SEXT** | `(unique, 0xa300, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 364 | `0x60ac8a` | **INT2FLOAT** | `(unique, 0x100005d7, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 365 | `0x60ac8e` | **BRANCH** | `` | `(ram, 0x60acfd, 1)` | Unconditional jump to target address |
| | | | | | |
| 366 | `0x60ac94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 367 | `0x60ac96` | **CBRANCH** | `` | `(ram, 0x60acc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x60ac98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x60ac98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x60ac9b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000911, 4), (const, 0x0, 4)` | Floating-point less-than |
| 371 | `0x60ac9b` | **CAST** | `(unique, 0x10000911, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x60aca6` | **CBRANCH** | `` | `(ram, 0x60acc8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x60aca8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x60aca8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x60acab` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000915, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 376 | `0x60acab` | **CAST** | `(unique, 0x10000915, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x60acb6` | **CBRANCH** | `` | `(ram, 0x60ace2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x60acb8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x60acb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x60acbb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000919, 4), (const, 0x0, 4)` | Floating-point less-than |
| 381 | `0x60acbb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000091d, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 382 | `0x60acbb` | **CAST** | `(unique, 0x10000919, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 383 | `0x60acbb` | **CAST** | `(unique, 0x1000091d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x60acc3` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 385 | `0x60acc6` | **CBRANCH** | `` | `(ram, 0x60ace2, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x60acc8` | **INT_ADD** | `(unique, 0x10000921, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 387 | `0x60acc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 388 | `0x60acc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000921, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x60acd8` | **CALL** | `(unique, 0x10000925, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 390 | `0x60acd8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x60acd8` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x60acd8` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x75d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x60acd8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000925, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x60ace2` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 395 | `0x60ace2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x60ace2` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x60ace2` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x60ace2` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 399 | `0x60ace6` | **CALL** | `` | `(ram, 0x609560, 8), (const, 0x0, 4)` | Direct function call |
| 400 | `0x60ace6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x60ace6` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x60ace6` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x60ace6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x60aced` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x541040, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 405 | `0x60aced` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x60aced` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x60aced` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x772, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x60acfd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x60acfd` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x60acfd` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x60acfd` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x60acfd` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 413 | `0x60ad01` | **FLOAT_ABS** | `(unique, 0x100005d3, 4)` | `(unique, 0x100005d7, 4)` | Floating-point absolute value |
| | | | | | |
| 414 | `0x60ad03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 415 | `0x60ad05` | **FLOAT_MULT** | `(unique, 0x100005c7, 4)` | `(unique, 0x100005d3, 4), (ram, 0x8d24ec, 4)` | Floating-point multiplication |
| | | | | | |
| 416 | `0x60ad0b` | **FLOAT_MULT** | `(unique, 0x100005cb, 4)` | `(unique, 0x100005c7, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 417 | `0x60ad11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 418 | `0x60ad11` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x60ad11` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x60ad11` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x60ad11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x60ad14` | **CBRANCH** | `` | `(ram, 0x60ad50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x60ad16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x60ad16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 425 | `0x60ad19` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000941, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 426 | `0x60ad19` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000945, 4), (const, 0x3c23d70a, 4)` | Floating-point equality comparison |
| 427 | `0x60ad19` | **CAST** | `(unique, 0x10000941, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 428 | `0x60ad19` | **CAST** | `(unique, 0x10000945, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x60ad21` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 430 | `0x60ad24` | **CBRANCH** | `` | `(ram, 0x60ad50, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x60ad26` | **LOAD** | `(unique, 0x10000949, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 432 | `0x60ad26` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000949, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x60ad2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 434 | `0x60ad2a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 435 | `0x60ad2a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x60ad2a` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x60ad2a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x60ad2c` | **BRANCH** | `` | `(ram, 0x60ad50, 1)` | Unconditional jump to target address |
| | | | | | |
| 439 | `0x60ad2e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x60ad2e` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x60ad2e` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 442 | `0x60ad32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 443 | `0x60ad34` | **CBRANCH** | `` | `(ram, 0x60ad50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 444 | `0x60ad36` | **INT_ADD** | `(unique, 0x10000909, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 445 | `0x60ad36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 446 | `0x60ad36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000909, 4)` | Type cast without changing bit representation |
| | | | | | |
| 447 | `0x60ad3c` | **INT_ADD** | `(unique, 0x1000090d, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 448 | `0x60ad3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x60ad3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000090d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x60ad48` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 451 | `0x60ad48` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x60ad48` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x60ad48` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x60ad50` | **INT_ADD** | `(unique, 0x1000094d, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 455 | `0x60ad50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 456 | `0x60ad50` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x60ad50` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x60ad50` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x60ad50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000094d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x60ad56` | **INT_ADD** | `(unique, 0x10000951, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 461 | `0x60ad56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 462 | `0x60ad56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000951, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x60ad59` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 464 | `0x60ad64` | **CBRANCH** | `` | `(ram, 0x60ae6d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x60ad70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f30, 8)` | Direct function call |
| 466 | `0x60ad70` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x60ad70` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x60ad70` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 469 | `0x60ad75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 470 | `0x60ad77` | **CBRANCH** | `` | `(ram, 0x60ae6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x60ad83` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 472 | `0x60ad83` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x60ad83` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x60ad83` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x60ad88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 476 | `0x60ad8a` | **CBRANCH** | `` | `(ram, 0x60ae6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x60ad98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6010a0, 8), (const, 0x1, 4)` | Direct function call |
| 478 | `0x60ad98` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x60ad98` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x60ad98` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 481 | `0x60ad9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 482 | `0x60ad9f` | **CBRANCH** | `` | `(ram, 0x60ae6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x60adab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600fb0, 8)` | Direct function call |
| 484 | `0x60adab` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x60adab` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x60adab` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x60adb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 488 | `0x60adb2` | **CBRANCH** | `` | `(ram, 0x60ae6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x60adbe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601110, 8)` | Direct function call |
| 490 | `0x60adbe` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x60adbe` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x60adbe` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 493 | `0x60adc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 494 | `0x60adc5` | **CBRANCH** | `` | `(ram, 0x60ae6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x60adcb` | **INT_ADD** | `(unique, 0x10000955, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 496 | `0x60adcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x60adcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000955, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x60adce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 499 | `0x60add0` | **CBRANCH** | `` | `(ram, 0x60add7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 500 | `0x60add2` | **INT_ADD** | `(unique, 0x1000095d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 501 | `0x60add2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000095d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x60add5` | **BRANCH** | `` | `(ram, 0x60adda, 1)` | Unconditional jump to target address |
| | | | | | |
| 503 | `0x60add7` | **INT_ADD** | `(unique, 0x10000959, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 504 | `0x60add7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000959, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x60adda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 506 | `0x60adda` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 507 | `0x60adf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 508 | `0x60adf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x60adf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x60adf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 511 | `0x60ae02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x569e20, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 512 | `0x60ae02` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x60ae02` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x60ae02` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x58b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x60ae0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 516 | `0x60ae0c` | **CBRANCH** | `` | `(ram, 0x60ae6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 517 | `0x60ae12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 518 | `0x60ae14` | **CBRANCH** | `` | `(ram, 0x60aea0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 519 | `0x60ae1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a81b0, 8)` | Direct function call |
| 520 | `0x60ae1a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x60ae1a` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x60ae1a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 523 | `0x60ae1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 524 | `0x60ae29` | **CBRANCH** | `` | `(ram, 0x60ae4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x60ae2b` | **INT_ADD** | `(unique, 0x1000097d, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 526 | `0x60ae2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 527 | `0x60ae2b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x60ae31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x4c, 4...` | Direct function call |
| 529 | `0x60ae31` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x60ae31` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x60ae31` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 532 | `0x60ae39` | **INT_ADD** | `(unique, 0x10000981, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 533 | `0x60ae39` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x60ae39` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 535 | `0x60ae39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 536 | `0x60ae39` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x60ae39` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x60ae39` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x60ae39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000981, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x60ae3d` | **INT_ADD** | `(unique, 0x10000985, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 541 | `0x60ae3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 542 | `0x60ae3d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x60ae3d` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x60ae3d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x60ae3d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000985, 4)` | Type cast without changing bit representation |
| | | | | | |
| 546 | `0x60ae47` | **BRANCH** | `` | `(ram, 0x60b395, 1)` | Unconditional jump to target address |
| | | | | | |
| 547 | `0x60ae4c` | **INT_ADD** | `(unique, 0x10000971, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 548 | `0x60ae4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 549 | `0x60ae4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000971, 4)` | Type cast without changing bit representation |
| | | | | | |
| 550 | `0x60ae52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 551 | `0x60ae52` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x60ae52` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x60ae52` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 554 | `0x60ae5a` | **INT_ADD** | `(unique, 0x10000975, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 555 | `0x60ae5a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 556 | `0x60ae5a` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 557 | `0x60ae5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 558 | `0x60ae5a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x60ae5a` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x60ae5a` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x60ae5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000975, 4)` | Type cast without changing bit representation |
| | | | | | |
| 562 | `0x60ae5e` | **INT_ADD** | `(unique, 0x10000979, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 563 | `0x60ae5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 564 | `0x60ae5e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x60ae5e` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x60ae5e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x611, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x60ae5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000979, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x60ae68` | **BRANCH** | `` | `(ram, 0x60b395, 1)` | Unconditional jump to target address |
| | | | | | |
| 569 | `0x60ae6d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x60ae6d` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x60ae6d` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 572 | `0x60ae71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 573 | `0x60ae73` | **CBRANCH** | `` | `(ram, 0x60aea0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 574 | `0x60ae75` | **INT_ADD** | `(unique, 0x10000961, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 575 | `0x60ae75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 576 | `0x60ae75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000961, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x60ae80` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 578 | `0x60ae83` | **CBRANCH** | `` | `(ram, 0x60aea0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 579 | `0x60ae85` | **INT_ADD** | `(unique, 0x10000965, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 580 | `0x60ae85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x60ae85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000965, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x60ae88` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 583 | `0x60ae93` | **CBRANCH** | `` | `(ram, 0x60aea0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x60ae95` | **INT_ADD** | `(unique, 0x10000969, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 585 | `0x60ae95` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 586 | `0x60ae95` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 587 | `0x60ae95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 588 | `0x60ae95` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x60ae95` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x60ae95` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x60ae95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000969, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x60ae99` | **INT_ADD** | `(unique, 0x1000096d, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 593 | `0x60ae99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc000000...` | Store value to memory address |
| 594 | `0x60ae99` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x60ae99` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x60ae99` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x69f, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x60ae99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x60aea0` | **INT_ADD** | `(unique, 0x10000989, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 599 | `0x60aea0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 600 | `0x60aea0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x60aea0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x60aea0` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x60aea0` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x60aea0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x60aea0` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x60aea0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000989, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x60aeaa` | **BRANCH** | `` | `(ram, 0x60b395, 1)` | Unconditional jump to target address |
| | | | | | |
| 608 | `0x60aeb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 609 | `0x60aeb5` | **CBRANCH** | `` | `(ram, 0x60af45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 610 | `0x60aebf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 611 | `0x60aec1` | **CBRANCH** | `` | `(ram, 0x60aede, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x60aec3` | **INT_ADD** | `(unique, 0x1000076d, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 613 | `0x60aec3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 614 | `0x60aec3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000076d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x60aec9` | **INT_ADD** | `(unique, 0x10000771, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 616 | `0x60aec9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 617 | `0x60aec9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000771, 4)` | Type cast without changing bit representation |
| | | | | | |
| 618 | `0x60aed0` | **CALL** | `(unique, 0x10000775, 4)` | `(ram, 0x4d3aa0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 619 | `0x60aed0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x60aed0` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x60aed0` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x60aed0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000775, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x60aedc` | **BRANCH** | `` | `(ram, 0x60aee8, 1)` | Unconditional jump to target address |
| | | | | | |
| 624 | `0x60aede` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 625 | `0x60aede` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x60aede` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x60aede` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x60aede` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 629 | `0x60aee1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 630 | `0x60aee1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x60aee1` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x60aee1` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xf7d, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x60aee1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 634 | `0x60aee8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x60aee8` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x60aee8` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x60aee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 638 | `0x60aeec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 639 | `0x60aeee` | **CBRANCH** | `` | `(ram, 0x60aef9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 640 | `0x60aef4` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| 641 | `0x60aef4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x60aef4` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x60aef4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x7fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 644 | `0x60aef9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 645 | `0x60aef9` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x60aef9` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x60aef9` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 648 | `0x60aefb` | **CBRANCH** | `` | `(ram, 0x60af06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x60af01` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| 650 | `0x60af01` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x60af01` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x60af01` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 653 | `0x60af06` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x60af06` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x60af06` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 656 | `0x60af0a` | **LOAD** | `(unique, 0x10000779, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 657 | `0x60af0a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000779, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x60af0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 659 | `0x60af0e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 660 | `0x60af0e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x60af0e` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x60af0e` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x81b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 663 | `0x60af14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 664 | `0x60af16` | **CBRANCH** | `` | `(ram, 0x60af1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x60af18` | **INT_ADD** | `(unique, 0x1000077d, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 666 | `0x60af18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc080000...` | Store value to memory address |
| 667 | `0x60af18` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x60af18` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x60af18` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x82b, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x60af18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x60af1f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x60af1f` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x60af1f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 674 | `0x60af23` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 675 | `0x60af25` | **CBRANCH** | `` | `(ram, 0x60af2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 676 | `0x60af29` | **LOAD** | `(unique, 0x10000781, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 677 | `0x60af29` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000781, 4)` | Type cast without changing bit representation |
| | | | | | |
| 678 | `0x60af2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 679 | `0x60af2d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 680 | `0x60af2d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x60af2d` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x60af2d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x843, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 683 | `0x60af2f` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 684 | `0x60af2f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x60af2f` | **MULTIEQUAL** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (ram, 0x8d24ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x60af2f` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 687 | `0x60af3b` | **INT_ADD** | `(unique, 0x10000785, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 688 | `0x60af3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 4)` | Store value to memory address |
| 689 | `0x60af3b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x60af3b` | **INDIRECT** | `(ram, 0x8d24ec, 4)` | `(ram, 0x8d24ec, 4), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x60af3b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x84c, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x60af3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000785, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)