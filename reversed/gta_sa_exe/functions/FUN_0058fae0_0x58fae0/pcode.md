_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0058fae0`

> **Function:** `FUN_0058fae0` | **Entry:** `0x58fae0` | **Total ops:** 1062

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0058e020` | `0x58e020` | — | [method.md](../FUN_0058e020_0x58e020/method.md) | No |
| `FUN_0058eaf0` | `0x58eaf0` | — | [method.md](../FUN_0058eaf0_0x58eaf0/method.md) | No |
| `FUN_0058d9a0` | `0x58d9a0` | — | [method.md](../FUN_0058d9a0_0x58d9a0/method.md) | No |
| `FUN_0058aea0` | `0x58aea0` | — | [method.md](../FUN_0058aea0_0x58aea0/method.md) | No |
| `FUN_0058b180` | `0x58b180` | — | [method.md](../FUN_0058b180_0x58b180/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_005408b0` | `0x5408b0` | — | [method.md](../FUN_005408b0_0x5408b0/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00589650` | `0x589650` | — | [method.md](../FUN_00589650_0x589650/method.md) | No |
| `FUN_0058a330` | `0x58a330` | — | [method.md](../FUN_0058a330_0x58a330/method.md) | No |
| `thunk_FUN_01564860` | `0x4415c0` | — | [method.md](../thunk_FUN_01564860_0x4415c0/method.md) | No |
| `FUN_0058a160` | `0x58a160` | — | [method.md](../FUN_0058a160_0x58a160/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_00588be0` | `0x588be0` | — | [method.md](../FUN_00588be0_0x588be0/method.md) | No |
| `FUN_00585bf0` | `0x585bf0` | — | [method.md](../FUN_00585bf0_0x585bf0/method.md) | No |
| `FUN_00582630` | `0x582630` | — | [method.md](../FUN_00582630_0x582630/method.md) | No |
| `FUN_0058c080` | `0x58c080` | — | [method.md](../FUN_0058c080_0x58c080/method.md) | No |
| `FUN_0058c250` | `0x58c250` | — | [method.md](../FUN_0058c250_0x58c250/method.md) | No |
| `FUN_0058b6e0` | `0x58b6e0` | — | [method.md](../FUN_0058b6e0_0x58b6e0/method.md) | No |
| `FUN_0058cc80` | `0x58cc80` | — | [method.md](../FUN_0058cc80_0x58cc80/method.md) | No |
| `FUN_0058c6a0` | `0x58c6a0` | — | [method.md](../FUN_0058c6a0_0x58c6a0/method.md) | No |
| `FUN_0058ca50` | `0x58ca50` | — | [method.md](../FUN_0058ca50_0x58ca50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| short | short | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58fae0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x58fae7` | **CBRANCH** | `` | `(ram, 0x58fd13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x58faf2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x58faf4` | **CBRANCH** | `` | `(ram, 0x58fd13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x58faff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba677b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x58fb01` | **CBRANCH** | `` | `(ram, 0x58fd13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x58fb0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec40, 4), (ram, 0xb7cb4c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x58fb12` | **CBRANCH** | `` | `(ram, 0x58fd13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x58fb22` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 9 | `0x58fb22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x58fb22` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x58fb22` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x58fb22` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x58fb22` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x58fb22` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x58fb22` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x58fb22` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x58fb22` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x58fb22` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x58fb22` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x58fb22` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x58fb22` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x58fb22` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x58fb22` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x58fb22` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x58fb22` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x58fb22` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x58fb22` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x58fb22` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x58fb22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x58fb2f` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 31 | `0x58fb2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x58fb2f` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 33 | `0x58fb2f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x58fb2f` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x58fb2f` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x58fb2f` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x58fb2f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x58fb2f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x58fb2f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x58fb2f` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x58fb2f` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x58fb2f` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x58fb2f` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x58fb2f` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x58fb2f` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x58fb2f` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x58fb2f` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x58fb2f` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x58fb2f` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x58fb2f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x58fb2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x58fb3b` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 53 | `0x58fb3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x58fb3b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 55 | `0x58fb3b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x58fb3b` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x58fb3b` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x58fb3b` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x58fb3b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x58fb3b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x58fb3b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x58fb3b` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x58fb3b` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x58fb3b` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58fb3b` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x58fb3b` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x58fb3b` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x58fb3b` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x58fb3b` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x58fb3b` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x58fb3b` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x58fb3b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x58fb3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x58fb48` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 75 | `0x58fb48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x58fb48` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 77 | `0x58fb48` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x58fb48` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x58fb48` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x58fb48` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x58fb48` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x58fb48` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x58fb48` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x58fb48` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x58fb48` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x58fb48` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x58fb48` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x58fb48` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x58fb48` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x58fb48` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x58fb48` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x58fb48` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x58fb48` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x58fb48` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x58fb48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x58fb55` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 97 | `0x58fb55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x58fb55` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x6, 4)` | Indirect (virtual/computed) function call |
| 99 | `0x58fb55` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x58fb55` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x58fb55` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x58fb55` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x58fb55` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x58fb55` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x58fb55` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x58fb55` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x58fb55` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x58fb55` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x58fb55` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x58fb55` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x58fb55` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x58fb55` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x58fb55` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x58fb55` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x58fb55` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x58fb55` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x58fb55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x58fb61` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 119 | `0x58fb61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x58fb61` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 121 | `0x58fb61` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x58fb61` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x58fb61` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x58fb61` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x58fb61` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x58fb61` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x58fb61` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x58fb61` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x58fb61` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x58fb61` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x58fb61` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x58fb61` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x58fb61` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x58fb61` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x58fb61` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x58fb61` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x58fb61` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x58fb61` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x58fb61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x58fb6e` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 141 | `0x58fb6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x58fb6e` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| 143 | `0x58fb6e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x58fb6e` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x58fb6e` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x58fb6e` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x58fb6e` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x58fb6e` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x58fb6e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x58fb6e` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x58fb6e` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x58fb6e` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x58fb6e` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x58fb6e` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x58fb6e` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x58fb6e` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x58fb6e` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x58fb6e` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x58fb6e` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x58fb6e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x58fb6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x58fb7b` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 163 | `0x58fb7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x58fb7b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 165 | `0x58fb7b` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x58fb7b` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x58fb7b` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x58fb7b` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x58fb7b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x58fb7b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x58fb7b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x58fb7b` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x58fb7b` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x58fb7b` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x58fb7b` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x58fb7b` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x58fb7b` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x58fb7b` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x58fb7b` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x58fb7b` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x58fb7b` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x58fb7b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x58fb7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x58fb8a` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 185 | `0x58fb8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x58fb8a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 187 | `0x58fb8a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x58fb8a` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x58fb8a` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x58fb8a` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x58fb8a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x58fb8a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x58fb8a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x58fb8a` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x58fb8a` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x58fb8a` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x58fb8a` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x58fb8a` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x58fb8a` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x58fb8a` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x58fb8a` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x58fb8a` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x58fb8a` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x58fb8a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x58fb8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x58fb97` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 207 | `0x58fb97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x58fb97` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 209 | `0x58fb97` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x58fb97` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x58fb97` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x58fb97` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x58fb97` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x58fb97` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x58fb97` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x58fb97` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x58fb97` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x58fb97` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x58fb97` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x58fb97` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x58fb97` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x58fb97` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x58fb97` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x58fb97` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x58fb97` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x58fb97` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x58fb97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x58fba4` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 229 | `0x58fba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x58fba4` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1d, 4), (const, 0x5, 4)` | Indirect (virtual/computed) function call |
| 231 | `0x58fba4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x58fba4` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x58fba4` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x58fba4` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x58fba4` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x58fba4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x58fba4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x58fba4` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x58fba4` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x58fba4` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x58fba4` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x58fba4` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x58fba4` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x58fba4` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x58fba4` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x58fba4` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x58fba4` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x58fba4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x58fba4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x58fbb0` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 251 | `0x58fbb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x58fbb0` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1e, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 253 | `0x58fbb0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x58fbb0` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x58fbb0` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x58fbb0` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x58fbb0` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x58fbb0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x58fbb0` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x58fbb0` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x58fbb0` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x58fbb0` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x58fbb0` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x58fbb0` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x58fbb0` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x58fbb0` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x58fbb0` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x58fbb0` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x58fbb0` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x58fbb0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x58fbb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x58fbbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x58fbbd` | **CBRANCH** | `` | `(ram, 0x58fbf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x58fbbf` | **CALL** | `` | `(ram, 0x58e020, 8)` | Direct function call |
| 275 | `0x58fbbf` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x58fbbf` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x58fbbf` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x58fbbf` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x58fbbf` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x58fbbf` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x58fbbf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x58fbbf` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x58fbbf` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x58fbbf` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x58fbbf` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x58fbbf` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x58fbbf` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x58fbbf` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x58fbbf` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x58fbbf` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x58fbbf` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x58fbbf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x58fbc9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6769, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 294 | `0x58fbcb` | **CBRANCH** | `` | `(ram, 0x58fbe0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x58fbd2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa444a0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 296 | `0x58fbd4` | **CBRANCH** | `` | `(ram, 0x58fbe0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x58fbd6` | **CALL** | `` | `(ram, 0x58eaf0, 8)` | Direct function call |
| 298 | `0x58fbd6` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x58fbd6` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x58fbd6` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x58fbd6` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x58fbd6` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x58fbd6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x58fbd6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x58fbd6` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x58fbd6` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x58fbd6` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x58fbd6` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x58fbd6` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x58fbd6` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x58fbd6` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x58fbd6` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x58fbd6` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x58fbd6` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x58fbd6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x58fbdb` | **CALL** | `` | `(ram, 0x58d9a0, 8)` | Direct function call |
| 317 | `0x58fbdb` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x58fbdb` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x58fbdb` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x58fbdb` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x58fbdb` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x58fbdb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x58fbdb` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x58fbdb` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x58fbdb` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x58fbdb` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x58fbdb` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x58fbdb` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x58fbdb` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x58fbdb` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x58fbdb` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x58fbdb` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x58fbdb` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x58fbdb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x58fbe0` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x58fbe0` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x58fbe0` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x58fbe0` | **MULTIEQUAL** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (ram, 0xb6ec40, 4), (ram, 0xb6ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x58fbe0` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x58fbe0` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x58fbe0` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x58fbe0` | **MULTIEQUAL** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (ram, 0xba6769, 1), (ram, 0xba6769, 1)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x58fbe0` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1), (ram, 0xba677b, 1)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x58fbe0` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x58fbe0` | **MULTIEQUAL** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (ram, 0xbaa3f9, 1), (ram, 0xbaa3f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x58fbe0` | **MULTIEQUAL** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (ram, 0xbaa3fb, 1), (ram, 0xbaa3fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x58fbe0` | **MULTIEQUAL** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (ram, 0xbaa45c, 1), (ram, 0xbaa45c, 1)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x58fbe0` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x58fbe0` | **MULTIEQUAL** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (ram, 0xbab1de, 1), (ram, 0xbab1de, 1)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x58fbe0` | **MULTIEQUAL** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (ram, 0xbab229, 1), (ram, 0xbab229, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x58fbe0` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x58fbe0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 353 | `0x58fbe5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 354 | `0x58fbe7` | **CBRANCH** | `` | `(ram, 0x58fbee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x58fbe9` | **CALL** | `` | `(ram, 0x58aea0, 8)` | Direct function call |
| 356 | `0x58fbe9` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x58fbe9` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x58fbe9` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x58fbe9` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x58fbe9` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x58fbe9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x58fbe9` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x58fbe9` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x58fbe9` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x58fbe9` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x58fbe9` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x58fbe9` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x58fbe9` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x58fbe9` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x58fbe9` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x58fbe9` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x58fbe9` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x58fbe9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x58fbee` | **CALL** | `` | `(ram, 0x58b180, 8)` | Direct function call |
| 375 | `0x58fbee` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x58fbee` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x58fbee` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x58fbee` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x58fbee` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x58fbee` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x58fbee` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x58fbee` | **MULTIEQUAL** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (ram, 0xb6ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x58fbee` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x58fbee` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x58fbee` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x58fbee` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x58fbee` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x58fbee` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x58fbee` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x58fbee` | **MULTIEQUAL** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (ram, 0xba6769, 1)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x58fbee` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x58fbee` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x58fbee` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x58fbee` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x58fbee` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x58fbee` | **MULTIEQUAL** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (ram, 0xbaa3f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x58fbee` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x58fbee` | **MULTIEQUAL** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (ram, 0xbaa3fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x58fbee` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x58fbee` | **MULTIEQUAL** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (ram, 0xbaa45c, 1)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x58fbee` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x58fbee` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x58fbee` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x58fbee` | **MULTIEQUAL** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (ram, 0xbab1de, 1)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x58fbee` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x58fbee` | **MULTIEQUAL** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (ram, 0xbab229, 1)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x58fbee` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x58fbee` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x58fbee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x58fbee` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x58fbf3` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x58fbf3` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x58fbf3` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x58fbf3` | **MULTIEQUAL** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (ram, 0xb6ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x58fbf3` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x58fbf3` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x58fbf3` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x58fbf3` | **MULTIEQUAL** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (ram, 0xba6769, 1)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x58fbf3` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x58fbf3` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x58fbf3` | **MULTIEQUAL** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (ram, 0xbaa3f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x58fbf3` | **MULTIEQUAL** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (ram, 0xbaa3fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x58fbf3` | **MULTIEQUAL** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (ram, 0xbaa45c, 1)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x58fbf3` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x58fbf3` | **MULTIEQUAL** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (ram, 0xbab1de, 1)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x58fbf3` | **MULTIEQUAL** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (ram, 0xbab229, 1)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x58fbf3` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x58fbf3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 429 | `0x58fbf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 430 | `0x58fbfa` | **CBRANCH** | `` | `(ram, 0x58fca6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x58fc05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 432 | `0x58fc07` | **CBRANCH** | `` | `(ram, 0x58fca6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x58fc0f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 434 | `0x58fc0f` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x58fc0f` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x58fc0f` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x58fc0f` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x58fc0f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x58fc0f` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x58fc0f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x58fc0f` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x58fc0f` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x58fc0f` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x58fc0f` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x58fc0f` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x58fc0f` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x58fc0f` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x58fc0f` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x58fc0f` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x58fc0f` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x58fc0f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 452 | `0x58fc1a` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 453 | `0x58fc1a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x58fc1a` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x58fc1a` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x58fc1a` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x58fc1a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x58fc1a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x58fc1a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x58fc1a` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x58fc1a` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x58fc1a` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x58fc1a` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x58fc1a` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x58fc1a` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x58fc1a` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x58fc1a` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x58fc1a` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x58fc1a` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x58fc1a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x58fc1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0x58fc24` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x5408b0, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 473 | `0x58fc24` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x58fc24` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x58fc24` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x58fc24` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x58fc24` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x58fc24` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x58fc24` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x58fc24` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x58fc24` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x58fc24` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x58fc24` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x58fc24` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x58fc24` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x58fc24` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x58fc24` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x58fc24` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x58fc24` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x58fc24` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 491 | `0x58fc29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 492 | `0x58fc2c` | **CBRANCH** | `` | `(ram, 0x58fc4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x58fc32` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 494 | `0x58fc32` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x58fc32` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x58fc32` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x58fc32` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x58fc32` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x58fc32` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x58fc32` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x58fc32` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x58fc32` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x58fc32` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x58fc32` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x58fc32` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x58fc32` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x58fc32` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x58fc32` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x58fc32` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x58fc32` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x58fc32` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 512 | `0x58fc3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 513 | `0x58fc3c` | **CBRANCH** | `` | `(ram, 0x58fc4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x58fc3e` | **COPY** | `(ram, 0xbab1de, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x58fc45` | **CALL** | `` | `(ram, 0x589650, 8)` | Direct function call |
| 516 | `0x58fc45` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x58fc45` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x58fc45` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x58fc45` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x58fc45` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x58fc45` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x58fc45` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x58fc45` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x58fc45` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x58fc45` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x58fc45` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x58fc45` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x58fc45` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x58fc45` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x58fc45` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x58fc45` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x58fc45` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x58fc45` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x58fc4a` | **BRANCH** | `` | `(ram, 0x58fc58, 1)` | Unconditional jump to target address |
| | | | | | |
| 535 | `0x58fc4c` | **COPY** | `(ram, 0xbab1de, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 536 | `0x58fc4c` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x58fc4c` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x58fc4c` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x58fc4c` | **MULTIEQUAL** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (ram, 0xb6ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x58fc4c` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x58fc4c` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x58fc4c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x58fc4c` | **MULTIEQUAL** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (ram, 0xba6769, 1)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x58fc4c` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x58fc4c` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x58fc4c` | **MULTIEQUAL** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (ram, 0xbaa3f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x58fc4c` | **MULTIEQUAL** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (ram, 0xbaa3fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x58fc4c` | **MULTIEQUAL** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (ram, 0xbaa45c, 1)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x58fc4c` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x58fc4c` | **MULTIEQUAL** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (ram, 0xbab229, 1)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x58fc4c` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x58fc4c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 553 | `0x58fc53` | **CALL** | `` | `(ram, 0x58a330, 8)` | Direct function call |
| 554 | `0x58fc53` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x58fc53` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x58fc53` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x58fc53` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x58fc53` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x58fc53` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x58fc53` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x58fc53` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x58fc53` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x58fc53` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x58fc53` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x58fc53` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x58fc53` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x58fc53` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x58fc53` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x58fc53` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x58fc53` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x58fc53` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 572 | `0x58fc58` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4415c0, 8)` | Direct function call |
| 573 | `0x58fc58` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x58fc58` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x58fc58` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x58fc58` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x58fc58` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x58fc58` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x58fc58` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x58fc58` | **MULTIEQUAL** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (ram, 0xb6ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x58fc58` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x58fc58` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x58fc58` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x58fc58` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x58fc58` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x58fc58` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x58fc58` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x58fc58` | **MULTIEQUAL** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (ram, 0xba6769, 1)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x58fc58` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x58fc58` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x58fc58` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x58fc58` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x58fc58` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x58fc58` | **MULTIEQUAL** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (ram, 0xbaa3f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x58fc58` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x58fc58` | **MULTIEQUAL** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (ram, 0xbaa3fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x58fc58` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x58fc58` | **MULTIEQUAL** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (ram, 0xbaa45c, 1)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x58fc58` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x58fc58` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x58fc58` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x58fc58` | **MULTIEQUAL** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (ram, 0xbab1de, 1)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x58fc58` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x58fc58` | **MULTIEQUAL** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (ram, 0xbab229, 1)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x58fc58` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x58fc58` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x58fc58` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x58fc58` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 609 | `0x58fc5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 610 | `0x58fc5f` | **CBRANCH** | `` | `(ram, 0x58fc9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x58fc66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab1de, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 612 | `0x58fc68` | **CBRANCH** | `` | `(ram, 0x58fc9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 613 | `0x58fc6a` | **CALL** | `` | `(ram, 0x58a160, 8)` | Direct function call |
| 614 | `0x58fc6a` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x58fc6a` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x58fc6a` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x58fc6a` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x58fc6a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x58fc6a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x58fc6a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x58fc6a` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x58fc6a` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x58fc6a` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x58fc6a` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x58fc6a` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x58fc6a` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x58fc6a` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x58fc6a` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x58fc6a` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x58fc6a` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x58fc6a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 632 | `0x58fc74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab229, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 633 | `0x58fc76` | **CBRANCH** | `` | `(ram, 0x58fca6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 634 | `0x58fc88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x100001de, 4), (const, 0x1,...` | Direct function call |
| 635 | `0x58fc88` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x58fc88` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x58fc88` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x58fc88` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x58fc88` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x58fc88` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x58fc88` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x58fc88` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x58fc88` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x58fc88` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x58fc88` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x58fc88` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x58fc88` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x58fc88` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x58fc88` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x58fc88` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x58fc88` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x58fc88` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x58fc88` | **COPY** | `(unique, 0x100001de, 4)` | `(const, 0x866cb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 654 | `0x58fc8e` | **CALL** | `` | `(ram, 0x588be0, 8), (register, 0x0, 4)` | Direct function call |
| 655 | `0x58fc8e` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x58fc8e` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x58fc8e` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x58fc8e` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x58fc8e` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x58fc8e` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x58fc8e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x58fc8e` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x58fc8e` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x58fc8e` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x58fc8e` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x58fc8e` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x58fc8e` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x58fc8e` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x58fc8e` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x58fc8e` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x58fc8e` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x58fc8e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 673 | `0x58fc96` | **COPY** | `(ram, 0xbab229, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 674 | `0x58fc9d` | **BRANCH** | `` | `(ram, 0x58fca6, 1)` | Unconditional jump to target address |
| | | | | | |
| 675 | `0x58fc9f` | **COPY** | `(ram, 0xbab229, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x58fca6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaa45c, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 677 | `0x58fca6` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x58fca6` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1), (ram, 0xa44488, 1...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x58fca6` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1), (ram, 0xa444a0, 1...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x58fca6` | **MULTIEQUAL** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (ram, 0xb6ec40, 4), (ram, 0xb6ec40, 4...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x58fca6` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x58fca6` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x58fca6` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x58fca6` | **MULTIEQUAL** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (ram, 0xba6769, 1), (ram, 0xba6769, 1...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x58fca6` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1), (ram, 0xba677b, 1...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x58fca6` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1), (ram, 0xba82e3, 1...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x58fca6` | **MULTIEQUAL** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (ram, 0xbaa3f9, 1), (ram, 0xbaa3f9, 1...` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x58fca6` | **MULTIEQUAL** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (ram, 0xbaa3fb, 1), (ram, 0xbaa3fb, 1...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x58fca6` | **MULTIEQUAL** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (ram, 0xbaa45c, 1), (ram, 0xbaa45c, 1...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x58fca6` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x58fca6` | **MULTIEQUAL** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (ram, 0xbab1de, 1), (ram, 0xbab1de, 1...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x58fca6` | **MULTIEQUAL** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (ram, 0xbab229, 1), (ram, 0xbab229, 1...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x58fca6` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x58fca6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 695 | `0x58fcad` | **CBRANCH** | `` | `(ram, 0x58fcbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 696 | `0x58fcb4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 697 | `0x58fcb6` | **CBRANCH** | `` | `(ram, 0x58fcbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 698 | `0x58fcb8` | **CALL** | `` | `(ram, 0x585bf0, 8)` | Direct function call |
| 699 | `0x58fcb8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x58fcb8` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x58fcb8` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x58fcb8` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x58fcb8` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x58fcb8` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x58fcb8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x58fcb8` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x58fcb8` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x58fcb8` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x58fcb8` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x58fcb8` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x58fcb8` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x58fcb8` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x58fcb8` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x58fcb8` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x58fcb8` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x58fcb8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 717 | `0x58fcbd` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x58fcbd` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x58fcbd` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x58fcbd` | **MULTIEQUAL** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (ram, 0xb6ec40, 4), (ram, 0xb6ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x58fcbd` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x58fcbd` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x58fcbd` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x58fcbd` | **MULTIEQUAL** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (ram, 0xba6769, 1), (ram, 0xba6769, 1)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x58fcbd` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1), (ram, 0xba677b, 1)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x58fcbd` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x58fcbd` | **MULTIEQUAL** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (ram, 0xbaa3f9, 1), (ram, 0xbaa3f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x58fcbd` | **MULTIEQUAL** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (ram, 0xbaa3fb, 1), (ram, 0xbaa3fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x58fcbd` | **MULTIEQUAL** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (ram, 0xbaa45c, 1), (ram, 0xbaa45c, 1)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x58fcbd` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x58fcbd` | **MULTIEQUAL** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (ram, 0xbab1de, 1), (ram, 0xbab1de, 1)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x58fcbd` | **MULTIEQUAL** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (ram, 0xbab229, 1), (ram, 0xbab229, 1)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x58fcbd` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x58fcbd` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 735 | `0x58fcc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 736 | `0x58fcc4` | **CBRANCH** | `` | `(ram, 0x58fd13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 737 | `0x58fccb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbaacc0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 738 | `0x58fccd` | **CBRANCH** | `` | `(ram, 0x58fcec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 739 | `0x58fcd4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba82e3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 740 | `0x58fcd6` | **CBRANCH** | `` | `(ram, 0x58fce2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 741 | `0x58fcda` | **CALL** | `` | `(ram, 0x582630, 8), (const, 0xffffff9d, 4)` | Direct function call |
| 742 | `0x58fcda` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x58fcda` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x58fcda` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x58fcda` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x58fcda` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x58fcda` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x58fcda` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x58fcda` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x58fcda` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x58fcda` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x58fcda` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x58fcda` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x58fcda` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x58fcda` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x58fcda` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x58fcda` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x58fcda` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x58fcda` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 760 | `0x58fce2` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x58fce2` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x58fce2` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x58fce2` | **MULTIEQUAL** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (ram, 0xb6ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0x58fce2` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x58fce2` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 766 | `0x58fce2` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x58fce2` | **MULTIEQUAL** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (ram, 0xba6769, 1)` | SSA phi-node: merge values from multiple contro... |
| 768 | `0x58fce2` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1)` | SSA phi-node: merge values from multiple contro... |
| 769 | `0x58fce2` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| 770 | `0x58fce2` | **MULTIEQUAL** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (ram, 0xbaa3f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 771 | `0x58fce2` | **MULTIEQUAL** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (ram, 0xbaa3fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 772 | `0x58fce2` | **MULTIEQUAL** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (ram, 0xbaa45c, 1)` | SSA phi-node: merge values from multiple contro... |
| 773 | `0x58fce2` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 774 | `0x58fce2` | **MULTIEQUAL** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (ram, 0xbab1de, 1)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x58fce2` | **MULTIEQUAL** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (ram, 0xbab229, 1)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x58fce2` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x58fce2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 778 | `0x58fce4` | **CALL** | `` | `(ram, 0x58c080, 8), (const, 0x1, 4)` | Direct function call |
| 779 | `0x58fce4` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x58fce4` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x58fce4` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x58fce4` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x58fce4` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x58fce4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x58fce4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x58fce4` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x58fce4` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x58fce4` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x58fce4` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x58fce4` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x58fce4` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x58fce4` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x58fce4` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x58fce4` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x58fce4` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x58fce4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 797 | `0x58fcec` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 798 | `0x58fcec` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x58fcec` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x58fcec` | **MULTIEQUAL** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (ram, 0xb6ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x58fcec` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x58fcec` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x58fcec` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x58fcec` | **MULTIEQUAL** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (ram, 0xba6769, 1)` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x58fcec` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x58fcec` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x58fcec` | **MULTIEQUAL** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (ram, 0xbaa3f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x58fcec` | **MULTIEQUAL** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (ram, 0xbaa3fb, 1)` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x58fcec` | **MULTIEQUAL** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (ram, 0xbaa45c, 1)` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x58fcec` | **MULTIEQUAL** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (ram, 0xbaacc0, 1)` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x58fcec` | **MULTIEQUAL** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (ram, 0xbab1de, 1)` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x58fcec` | **MULTIEQUAL** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (ram, 0xbab229, 1)` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x58fcec` | **MULTIEQUAL** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (ram, 0xc8a7c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x58fcec` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 815 | `0x58fcf1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa44488, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 816 | `0x58fcf3` | **CBRANCH** | `` | `(ram, 0x58fcfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 817 | `0x58fcf5` | **CALL** | `` | `(ram, 0x58c250, 8)` | Direct function call |
| 818 | `0x58fcf5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x58fcf5` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x58fcf5` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x58fcf5` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x58fcf5` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x58fcf5` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x58fcf5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x58fcf5` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x58fcf5` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x58fcf5` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x58fcf5` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x58fcf5` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x58fcf5` | **INDIRECT** | `(ram, 0xbaa45c, 1)` | `(ram, 0xbaa45c, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x58fcf5` | **INDIRECT** | `(ram, 0xbaacc0, 1)` | `(ram, 0xbaacc0, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x58fcf5` | **INDIRECT** | `(ram, 0xbab1de, 1)` | `(ram, 0xbab1de, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x58fcf5` | **INDIRECT** | `(ram, 0xbab229, 1)` | `(ram, 0xbab229, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x58fcf5` | **INDIRECT** | `(ram, 0xc8a7c1, 1)` | `(ram, 0xc8a7c1, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x58fcf5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 836 | `0x58fcfa` | **CALL** | `` | `(ram, 0x58b6e0, 8)` | Direct function call |
| 837 | `0x58fcfa` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x58fcfa` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 839 | `0x58fcfa` | **INDIRECT** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x58fcfa` | **MULTIEQUAL** | `(ram, 0xa44488, 1)` | `(ram, 0xa44488, 1), (ram, 0xa44488, 1)` | SSA phi-node: merge values from multiple contro... |
| 841 | `0x58fcfa` | **INDIRECT** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x58fcfa` | **MULTIEQUAL** | `(ram, 0xa444a0, 1)` | `(ram, 0xa444a0, 1), (ram, 0xa444a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 843 | `0x58fcfa` | **INDIRECT** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x58fcfa` | **MULTIEQUAL** | `(ram, 0xb6ec40, 4)` | `(ram, 0xb6ec40, 4), (ram, 0xb6ec40, 4)` | SSA phi-node: merge values from multiple contro... |
| 845 | `0x58fcfa` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x58fcfa` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 847 | `0x58fcfa` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x58fcfa` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 849 | `0x58fcfa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x58fcfa` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 851 | `0x58fcfa` | **INDIRECT** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x58fcfa` | **MULTIEQUAL** | `(ram, 0xba6769, 1)` | `(ram, 0xba6769, 1), (ram, 0xba6769, 1)` | SSA phi-node: merge values from multiple contro... |
| 853 | `0x58fcfa` | **INDIRECT** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x58fcfa` | **MULTIEQUAL** | `(ram, 0xba677b, 1)` | `(ram, 0xba677b, 1), (ram, 0xba677b, 1)` | SSA phi-node: merge values from multiple contro... |
| 855 | `0x58fcfa` | **INDIRECT** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x58fcfa` | **MULTIEQUAL** | `(ram, 0xba82e3, 1)` | `(ram, 0xba82e3, 1), (ram, 0xba82e3, 1)` | SSA phi-node: merge values from multiple contro... |
| 857 | `0x58fcfa` | **INDIRECT** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x58fcfa` | **MULTIEQUAL** | `(ram, 0xbaa3f9, 1)` | `(ram, 0xbaa3f9, 1), (ram, 0xbaa3f9, 1)` | SSA phi-node: merge values from multiple contro... |
| 859 | `0x58fcfa` | **INDIRECT** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x58fcfa` | **MULTIEQUAL** | `(ram, 0xbaa3fb, 1)` | `(ram, 0xbaa3fb, 1), (ram, 0xbaa3fb, 1)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)