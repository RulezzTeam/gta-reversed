# P-code Listing: `FUN_01135c50`

> **Function:** `FUN_01135c50` | **Entry:** `0x1135c50` | **Total ops:** 374

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155765a, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557732, 4)` | — | — | Yes |
| `?` | `(ram, 0x155772e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557656, 4)` | — | — | Yes |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_01135e10` | `0x1135e10` | — | [method.md](../FUN_01135e10_0x1135e10/method.md) | No |
| `FUN_01135e54` | `0x1135e54` | — | [method.md](../FUN_01135e54_0x1135e54/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1135c53` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 1 | `0x1135c53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x1135c53` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1135c53` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1135c53` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1135c53` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1135c53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1135c5a` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 8 | `0x1135c5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x1135c5a` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1135c5a` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1135c5a` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1135c5a` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1135c5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1135c61` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 15 | `0x1135c61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x1135c61` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1135c61` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1135c61` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1135c61` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1135c61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1135c68` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 22 | `0x1135c68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x1135c68` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1135c68` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1135c68` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1135c68` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1135c68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x1135c6f` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(register, 0x14, 4), (const, 0xffffffc8, 4)` | Integer addition |
| 29 | `0x1135c6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x1135c6f` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1135c6f` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1135c6f` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1135c6f` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1135c6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x1135c76` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(register, 0x14, 4), (const, 0xffffffc0, 4)` | Integer addition |
| 36 | `0x1135c76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x1135c76` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1135c76` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1135c76` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1135c76` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1135c76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x1135c7d` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 43 | `0x1135c7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x1135c7d` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1135c7d` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1135c7d` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1135c7d` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1135c7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x1135c84` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 50 | `0x1135c84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x1135c84` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1135c84` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1135c84` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1135c84` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1135c84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x1135c8b` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 57 | `0x1135c8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x1135c8b` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1135c8b` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1135c8b` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1135c8b` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1135c8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x1135c92` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4)` | Integer addition |
| 64 | `0x1135c92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x1135c92` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1135c92` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1135c92` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1135c92` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1135c92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x1135c99` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(register, 0x14, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 71 | `0x1135c99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x1135c99` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1135c99` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1135c99` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1135c99` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1135c99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x1135ca0` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 78 | `0x1135ca0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x1135ca0` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1135ca0` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1135ca0` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1135ca0` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1135ca0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x1135cb6` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 85 | `0x1135cb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x1135cb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x1135cba` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155765a, 4), (unique, 0x17200, 4), (const, 0x8000...` | Indirect (virtual/computed) function call |
| 88 | `0x1135cba` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1135cba` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1135cba` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1135cba` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x1135cc0` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 93 | `0x1135cc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 94 | `0x1135cc0` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1135cc0` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1135cc0` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1135cc0` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1135cc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x1135cc3` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 100 | `0x1135cc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x1135cc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 102 | `0x1135cc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x1135cc7` | **CBRANCH** | `` | `(ram, 0x1135cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x1135cd8` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x14, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 105 | `0x1135cd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x1135cd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x1135cdc` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557732, 4), (unique, 0x17200, 4), (const, 0x0, 4...` | Indirect (virtual/computed) function call |
| 108 | `0x1135cdc` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1135cdc` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1135cdc` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1135cdc` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x1135ce2` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 113 | `0x1135ce2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 114 | `0x1135ce2` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x1135ce2` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x1135ce2` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1135ce2` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1135ce2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x1135ce5` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 120 | `0x1135ce5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x1135ce5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x1135ce5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x1135ce9` | **CBRANCH** | `` | `(ram, 0x1135cf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x1135cf8` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(register, 0x14, 4), (const, 0xffffffd0, 4)` | Integer addition |
| 125 | `0x1135cf8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x1135cf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x1135cfc` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155772e, 4), (unique, 0x17200, 4), (const, 0x4, 4...` | Indirect (virtual/computed) function call |
| 128 | `0x1135cfc` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1135cfc` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1135cfc` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1135cfc` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x1135d02` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 133 | `0x1135d02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 134 | `0x1135d02` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1135d02` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1135d02` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1135d02` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1135d02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x1135d05` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 140 | `0x1135d05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x1135d05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x1135d05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x1135d09` | **CBRANCH** | `` | `(ram, 0x1135d10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x1135d10` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 145 | `0x1135d10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x1135d10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x1135d13` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 148 | `0x1135d13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 149 | `0x1135d13` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1135d13` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1135d13` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1135d13` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1135d13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x1135d16` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 155 | `0x1135d16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x1135d16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x1135d19` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 158 | `0x1135d1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5a4d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x1135d22` | **CBRANCH** | `` | `(ram, 0x1135d31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x1135d26` | **CALLIND** | `` | `(ram, 0x1557656, 4), (const, 0xb, 4)` | Indirect (virtual/computed) function call |
| 161 | `0x1135d26` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1135d26` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1135d26` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1135d26` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x1135d2c` | **BRANCH** | `` | `(ram, 0x1135e02, 1)` | Unconditional jump to target address |
| | | | | | |
| 166 | `0x1135d31` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(register, 0x14, 4), (const, 0xffffffc4, 4)` | Integer addition |
| 167 | `0x1135d31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x1135d31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x1135d34` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 170 | `0x1135d34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x1135d34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x1135d37` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 173 | `0x1135d37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x1135d37` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 175 | `0x1135d37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x1135d3a` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 177 | `0x1135d3a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 178 | `0x1135d3a` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1135d3a` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x1135d3a` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x1135d3a` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1135d3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x1135d3d` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 184 | `0x1135d3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x1135d3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x1135d40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 187 | `0x1135d40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x454c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x1135d46` | **CBRANCH** | `` | `(ram, 0x1135d55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x1135d4a` | **CALLIND** | `` | `(ram, 0x1557656, 4), (const, 0xb, 4)` | Indirect (virtual/computed) function call |
| 190 | `0x1135d4a` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1135d4a` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1135d4a` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1135d4a` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x1135d50` | **BRANCH** | `` | `(ram, 0x1135e02, 1)` | Unconditional jump to target address |
| | | | | | |
| 195 | `0x1135d55` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| 196 | `0x1135d55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x1135d55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x1135d58` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 199 | `0x1135d58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 200 | `0x1135d58` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1135d58` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1135d58` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1135d58` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1135d58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x1135d5b` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 206 | `0x1135d5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x1135d5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x1135d5e` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 209 | `0x1135d5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x1135d5e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 211 | `0x1135d5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x1135d65` | **CBRANCH** | `` | `(ram, 0x1135d80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x1135d67` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 214 | `0x1135d67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x1135d67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x1135d6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| 217 | `0x1135d6a` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1135d6a` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1135d6a` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1135d6a` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x1135d75` | **CALLIND** | `` | `(ram, 0x1557656, 4), (const, 0x714, 4)` | Indirect (virtual/computed) function call |
| 222 | `0x1135d75` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1135d75` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1135d75` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1135d75` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x1135d7b` | **BRANCH** | `` | `(ram, 0x1135e02, 1)` | Unconditional jump to target address |
| | | | | | |
| 227 | `0x1135d80` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 228 | `0x1135d80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x1135d80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x1135d83` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(register, 0x14, 4), (const, 0xffffffd4, 4)` | Integer addition |
| 231 | `0x1135d83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x1135d83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x1135d86` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 234 | `0x1135d86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 235 | `0x1135d86` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 236 | `0x1135d86` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x1135d8c` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4)` | Integer addition |
| 238 | `0x1135d8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 239 | `0x1135d8c` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1135d8c` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1135d8c` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1135d8c` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1135d8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x1135d8f` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4)` | Integer addition |
| 245 | `0x1135d8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x1135d8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x1135d92` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 248 | `0x1135d92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x1135d92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x1135d95` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 251 | `0x1135d95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 252 | `0x1135d95` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1135d95` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1135d95` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1135d95` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1135d95` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x1135d98` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(register, 0x14, 4), (const, 0xffffffdc, 4)` | Integer addition |
| 258 | `0x1135d98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x1135d98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x1135d9b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 261 | `0x1135d9e` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(register, 0x14, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 262 | `0x1135d9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 263 | `0x1135d9e` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x1135d9e` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x1135d9e` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x1135d9e` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1135d9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x1135da1` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 269 | `0x1135da1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x1135da1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 271 | `0x1135da1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x1135da5` | **CBRANCH** | `` | `(ram, 0x1135db1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x1135da7` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 274 | `0x1135da7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x1135da7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x1135daa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 277 | `0x1135dac` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 278 | `0x1135dac` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x1135dac` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 280 | `0x1135dac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x1135daf` | **CBRANCH** | `` | `(ram, 0x1135dc3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x1135db1` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 283 | `0x1135db1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x1135db1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x1135db4` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 286 | `0x1135db4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x1135db4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x1135db7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 289 | `0x1135db7` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1135db7` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1135db7` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1135db7` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x1135dbb` | **CALLIND** | `` | `(ram, 0x1557656, 4), (const, 0x7a, 4)` | Indirect (virtual/computed) function call |
| 294 | `0x1135dbb` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1135dbb` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1135dbb` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1135dbb` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x1135dc1` | **BRANCH** | `` | `(ram, 0x1135e02, 1)` | Unconditional jump to target address |
| | | | | | |
| 299 | `0x1135dc3` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 300 | `0x1135dc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x1135dc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x1135dc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 303 | `0x1135dcb` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 304 | `0x1135dcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x1135dcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x1135dcf` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x17200, 4), (const, 0x0, 4...` | Direct function call |
| 307 | `0x1135dcf` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1135dcf` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1135dcf` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1135dcf` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x1135dd7` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 312 | `0x1135dd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x1135dd7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x1135ddb` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(register, 0x14, 4), (const, 0xffffffbc, 4)` | Integer addition |
| 315 | `0x1135ddb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x1135ddb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x1135ddf` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x14, 4), (const, 0x10, 4)` | Integer addition |
| 318 | `0x1135ddf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x1135ddf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x1135de3` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| 321 | `0x1135de3` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1135de3` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1135de3` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1135de3` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x1135deb` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 326 | `0x1135deb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x1135deb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x1135dee` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(register, 0x14, 4), (const, 0xffffffe4, 4)` | Integer addition |
| 329 | `0x1135dee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x1135dee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x1135df1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 332 | `0x1135df1` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x1135df1` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x1135df1` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1135df1` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 336 | `0x1135df5` | **CALLIND** | `` | `(ram, 0x1557656, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 337 | `0x1135df5` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1135df5` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1135df5` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1135df5` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 341 | `0x1135dfb` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(register, 0x14, 4), (const, 0xffffffc8, 4)` | Integer addition |
| 342 | `0x1135dfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 343 | `0x1135dfb` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1135dfb` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1135dfb` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1135dfb` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1135dfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x1135e02` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 349 | `0x1135e02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 350 | `0x1135e02` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1135e02` | **MULTIEQUAL** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (ram, 0x1557656, 4), (ram, 0x1557656...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x1135e02` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1135e02` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4), (ram, 0x155765a...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x1135e02` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1135e02` | **MULTIEQUAL** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (ram, 0x155772e, 4), (ram, 0x155772e...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x1135e02` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1135e02` | **MULTIEQUAL** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (ram, 0x1557732, 4), (ram, 0x1557732...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x1135e02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x1135e09` | **CALL** | `` | `(ram, 0x1135e10, 8)` | Direct function call |
| 360 | `0x1135e09` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1135e09` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1135e09` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1135e09` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 364 | `0x1135e0e` | **CALL** | `` | `(ram, 0x1135e54, 8)` | Direct function call |
| 365 | `0x1135e0e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 366 | `0x1135e0e` | **INDIRECT** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1135e0e` | **COPY** | `(ram, 0x1557656, 4)` | `(ram, 0x1557656, 4)` | Direct copy/assignment of a value |
| 368 | `0x1135e0e` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1135e0e` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 370 | `0x1135e0e` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x1135e0e` | **COPY** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4)` | Direct copy/assignment of a value |
| 372 | `0x1135e0e` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1135e0e` | **COPY** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |