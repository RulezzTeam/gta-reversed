_Part 1 of 14_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0052e45b`

> **Function:** `FUN_0052e45b` | **Entry:** `0x52e45b` | **Total ops:** 13066

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52e45b` | **INT_NOTEQUAL** | `(unique, 0x18900, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer inequality comparison (!=) |
| 1 | `0x52e45b` | **CBRANCH** | `` | `(ram, 0x52e48d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x52e45f` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 3 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x52e45f` | **INDIRECT** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x52e45f` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x52e45f` | **INDIRECT** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x52e45f` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x52e45f` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x52e45f` | **INDIRECT** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x52e45f` | **INDIRECT** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x52e45f` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x52e45f` | **INDIRECT** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x52e45f` | **INDIRECT** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x52e45f` | **INDIRECT** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x52e45f` | **INDIRECT** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x52e45f` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x52e45f` | **INDIRECT** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x52e45f` | **INDIRECT** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x52e45f` | **INDIRECT** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x52e45f` | **INDIRECT** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x52e45f` | **INDIRECT** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x52e45f` | **INDIRECT** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x52e45f` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x52e467` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 92 | `0x52e467` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 93 | `0x52e467` | **PTRSUB** | `(unique, 0x100005e6, 4)` | `(const, 0x0, 4), (const, 0xb731a8, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x52e467` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005e6, 4), (register, 0x1c, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x52e470` | **CBRANCH** | `` | `(ram, 0x52e48d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x52e474` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 97 | `0x52e474` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x52e474` | **INDIRECT** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x52e474` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x52e474` | **INDIRECT** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x52e474` | **INDIRECT** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x52e474` | **INDIRECT** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x52e474` | **INDIRECT** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x52e474` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x52e474` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x52e474` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x52e474` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x52e474` | **INDIRECT** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x52e474` | **INDIRECT** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x52e474` | **INDIRECT** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x52e474` | **INDIRECT** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x52e474` | **INDIRECT** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x52e474` | **INDIRECT** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x52e474` | **INDIRECT** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x52e474` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x52e474` | **INDIRECT** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x52e474` | **INDIRECT** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x52e474` | **INDIRECT** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x52e474` | **INDIRECT** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x52e474` | **INDIRECT** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x52e474` | **INDIRECT** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x52e474` | **INDIRECT** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x52e474` | **INDIRECT** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x52e474` | **INDIRECT** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x52e474` | **INDIRECT** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x52e474` | **INDIRECT** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x52e474` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x52e474` | **INDIRECT** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x52e474` | **INDIRECT** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x52e474` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x52e474` | **INDIRECT** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x52e474` | **INDIRECT** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x52e474` | **INDIRECT** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x52e474` | **INDIRECT** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x52e474` | **INDIRECT** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x52e474` | **INDIRECT** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x52e474` | **INDIRECT** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x52e474` | **INDIRECT** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x52e474` | **INDIRECT** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x52e474` | **INDIRECT** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x52e474` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x52e474` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x52e474` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x52e474` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x52e474` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x52e474` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x52e474` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x52e474` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x52e474` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x52e474` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x52e474` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x52e474` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x52e474` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x52e474` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x52e474` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x52e474` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x52e474` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x52e474` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x52e474` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x52e474` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x52e474` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x52e474` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x52e474` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x52e474` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x52e474` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x52e474` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x52e474` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x52e474` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x52e474` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x52e474` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x52e474` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x52e474` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x52e474` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x52e474` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x52e474` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x52e474` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x52e474` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x52e474` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x52e474` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x52e474` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x52e474` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x52e474` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x52e474` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x52e474` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x52e47c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 186 | `0x52e47c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 187 | `0x52e47c` | **PTRSUB** | `(unique, 0x100005de, 4)` | `(const, 0x0, 4), (const, 0xb72f38, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x52e47c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005de, 4), (register, 0x1c, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0x52e485` | **CBRANCH** | `` | `(ram, 0x52e48d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x52e487` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x52e48a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 192 | `0x52e48a` | **COPY** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2)` | Direct copy/assignment of a value |
| 193 | `0x52e48a` | **COPY** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2)` | Direct copy/assignment of a value |
| 194 | `0x52e48a` | **COPY** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2)` | Direct copy/assignment of a value |
| 195 | `0x52e48a` | **COPY** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2)` | Direct copy/assignment of a value |
| 196 | `0x52e48a` | **COPY** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2)` | Direct copy/assignment of a value |
| 197 | `0x52e48a` | **COPY** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2)` | Direct copy/assignment of a value |
| 198 | `0x52e48a` | **COPY** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2)` | Direct copy/assignment of a value |
| 199 | `0x52e48a` | **COPY** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2)` | Direct copy/assignment of a value |
| 200 | `0x52e48a` | **COPY** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2)` | Direct copy/assignment of a value |
| 201 | `0x52e48a` | **COPY** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2)` | Direct copy/assignment of a value |
| 202 | `0x52e48a` | **COPY** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2)` | Direct copy/assignment of a value |
| 203 | `0x52e48a` | **COPY** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2)` | Direct copy/assignment of a value |
| 204 | `0x52e48a` | **COPY** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2)` | Direct copy/assignment of a value |
| 205 | `0x52e48a` | **COPY** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2)` | Direct copy/assignment of a value |
| 206 | `0x52e48a` | **COPY** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2)` | Direct copy/assignment of a value |
| 207 | `0x52e48a` | **COPY** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2)` | Direct copy/assignment of a value |
| 208 | `0x52e48a` | **COPY** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2)` | Direct copy/assignment of a value |
| 209 | `0x52e48a` | **COPY** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2)` | Direct copy/assignment of a value |
| 210 | `0x52e48a` | **COPY** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2)` | Direct copy/assignment of a value |
| 211 | `0x52e48a` | **COPY** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2)` | Direct copy/assignment of a value |
| 212 | `0x52e48a` | **COPY** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2)` | Direct copy/assignment of a value |
| 213 | `0x52e48a` | **COPY** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2)` | Direct copy/assignment of a value |
| 214 | `0x52e48a` | **COPY** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2)` | Direct copy/assignment of a value |
| 215 | `0x52e48a` | **COPY** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2)` | Direct copy/assignment of a value |
| 216 | `0x52e48a` | **COPY** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2)` | Direct copy/assignment of a value |
| 217 | `0x52e48a` | **COPY** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2)` | Direct copy/assignment of a value |
| 218 | `0x52e48a` | **COPY** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2)` | Direct copy/assignment of a value |
| 219 | `0x52e48a` | **COPY** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2)` | Direct copy/assignment of a value |
| 220 | `0x52e48a` | **COPY** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2)` | Direct copy/assignment of a value |
| 221 | `0x52e48a` | **COPY** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2)` | Direct copy/assignment of a value |
| 222 | `0x52e48a` | **COPY** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2)` | Direct copy/assignment of a value |
| 223 | `0x52e48a` | **COPY** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2)` | Direct copy/assignment of a value |
| 224 | `0x52e48a` | **COPY** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2)` | Direct copy/assignment of a value |
| 225 | `0x52e48a` | **COPY** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2)` | Direct copy/assignment of a value |
| 226 | `0x52e48a` | **COPY** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2)` | Direct copy/assignment of a value |
| 227 | `0x52e48a` | **COPY** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2)` | Direct copy/assignment of a value |
| 228 | `0x52e48a` | **COPY** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2)` | Direct copy/assignment of a value |
| 229 | `0x52e48a` | **COPY** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2)` | Direct copy/assignment of a value |
| 230 | `0x52e48a` | **COPY** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2)` | Direct copy/assignment of a value |
| 231 | `0x52e48a` | **COPY** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2)` | Direct copy/assignment of a value |
| 232 | `0x52e48a` | **COPY** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2)` | Direct copy/assignment of a value |
| 233 | `0x52e48a` | **COPY** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2)` | Direct copy/assignment of a value |
| 234 | `0x52e48a` | **COPY** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2)` | Direct copy/assignment of a value |
| 235 | `0x52e48a` | **COPY** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2)` | Direct copy/assignment of a value |
| 236 | `0x52e48a` | **COPY** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2)` | Direct copy/assignment of a value |
| 237 | `0x52e48a` | **COPY** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2)` | Direct copy/assignment of a value |
| 238 | `0x52e48a` | **COPY** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2)` | Direct copy/assignment of a value |
| 239 | `0x52e48a` | **COPY** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2)` | Direct copy/assignment of a value |
| 240 | `0x52e48a` | **COPY** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2)` | Direct copy/assignment of a value |
| 241 | `0x52e48a` | **COPY** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2)` | Direct copy/assignment of a value |
| 242 | `0x52e48a` | **COPY** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2)` | Direct copy/assignment of a value |
| 243 | `0x52e48a` | **COPY** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2)` | Direct copy/assignment of a value |
| 244 | `0x52e48a` | **COPY** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2)` | Direct copy/assignment of a value |
| 245 | `0x52e48a` | **COPY** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2)` | Direct copy/assignment of a value |
| 246 | `0x52e48a` | **COPY** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2)` | Direct copy/assignment of a value |
| 247 | `0x52e48a` | **COPY** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2)` | Direct copy/assignment of a value |
| 248 | `0x52e48a` | **COPY** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2)` | Direct copy/assignment of a value |
| 249 | `0x52e48a` | **COPY** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2)` | Direct copy/assignment of a value |
| 250 | `0x52e48a` | **COPY** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2)` | Direct copy/assignment of a value |
| 251 | `0x52e48a` | **COPY** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2)` | Direct copy/assignment of a value |
| 252 | `0x52e48a` | **COPY** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2)` | Direct copy/assignment of a value |
| 253 | `0x52e48a` | **COPY** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2)` | Direct copy/assignment of a value |
| 254 | `0x52e48a` | **COPY** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2)` | Direct copy/assignment of a value |
| 255 | `0x52e48a` | **COPY** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2)` | Direct copy/assignment of a value |
| 256 | `0x52e48a` | **COPY** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2)` | Direct copy/assignment of a value |
| 257 | `0x52e48a` | **COPY** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2)` | Direct copy/assignment of a value |
| 258 | `0x52e48a` | **COPY** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2)` | Direct copy/assignment of a value |
| 259 | `0x52e48a` | **COPY** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2)` | Direct copy/assignment of a value |
| 260 | `0x52e48a` | **COPY** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2)` | Direct copy/assignment of a value |
| 261 | `0x52e48a` | **COPY** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2)` | Direct copy/assignment of a value |
| 262 | `0x52e48a` | **COPY** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2)` | Direct copy/assignment of a value |
| 263 | `0x52e48a` | **COPY** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2)` | Direct copy/assignment of a value |
| 264 | `0x52e48a` | **COPY** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2)` | Direct copy/assignment of a value |
| 265 | `0x52e48a` | **COPY** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2)` | Direct copy/assignment of a value |
| 266 | `0x52e48a` | **COPY** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2)` | Direct copy/assignment of a value |
| 267 | `0x52e48a` | **COPY** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2)` | Direct copy/assignment of a value |
| 268 | `0x52e48a` | **COPY** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2)` | Direct copy/assignment of a value |
| 269 | `0x52e48a` | **COPY** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2)` | Direct copy/assignment of a value |
| 270 | `0x52e48a` | **COPY** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2)` | Direct copy/assignment of a value |
| 271 | `0x52e48a` | **COPY** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2)` | Direct copy/assignment of a value |
| 272 | `0x52e48a` | **COPY** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2)` | Direct copy/assignment of a value |
| 273 | `0x52e48a` | **COPY** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2)` | Direct copy/assignment of a value |
| 274 | `0x52e48a` | **COPY** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2)` | Direct copy/assignment of a value |
| 275 | `0x52e48a` | **COPY** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2)` | Direct copy/assignment of a value |
| 276 | `0x52e48a` | **COPY** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2)` | Direct copy/assignment of a value |
| 277 | `0x52e48a` | **COPY** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2)` | Direct copy/assignment of a value |
| 278 | `0x52e48a` | **COPY** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2)` | Direct copy/assignment of a value |
| 279 | `0x52e48a` | **COPY** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (ram, 0xb7313a, 2), (ram, 0xb7313a, 2)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (ram, 0xb7313c, 2), (ram, 0xb7313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (ram, 0xb7313e, 2), (ram, 0xb7313e, 2)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (ram, 0xb73140, 2), (ram, 0xb73140, 2)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (ram, 0xb73142, 2), (ram, 0xb73142, 2)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (ram, 0xb73144, 2), (ram, 0xb73144, 2)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (ram, 0xb7314e, 2), (ram, 0xb7314e, 2)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (ram, 0xb73150, 2), (ram, 0xb73150, 2)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (ram, 0xb73152, 2), (ram, 0xb73152, 2)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (ram, 0xb73154, 2), (ram, 0xb73154, 2)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (ram, 0xb73156, 2), (ram, 0xb73156, 2)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (ram, 0xb73158, 2), (ram, 0xb73158, 2)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (ram, 0xb7315a, 2), (ram, 0xb7315a, 2)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (ram, 0xb7315e, 2), (ram, 0xb7315e, 2)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (ram, 0xb73160, 2), (ram, 0xb73160, 2)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (ram, 0xb73162, 2), (ram, 0xb73162, 2)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (ram, 0xb73164, 2), (ram, 0xb73164, 2)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (ram, 0xb73166, 2), (ram, 0xb73166, 2)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (ram, 0xb73168, 2), (ram, 0xb73168, 2)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (ram, 0xb7316a, 2), (ram, 0xb7316a, 2)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (ram, 0xb7316c, 2), (ram, 0xb7316c, 2)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (ram, 0xb7316e, 2), (ram, 0xb7316e, 2)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (ram, 0xb73170, 2), (ram, 0xb73170, 2)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (ram, 0xb73172, 2), (ram, 0xb73172, 2)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2), (ram, 0xb73174, 2)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (ram, 0xb73176, 2), (ram, 0xb73176, 2)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (ram, 0xb73178, 2), (ram, 0xb73178, 2)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (ram, 0xb7317c, 2), (ram, 0xb7317c, 2)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (ram, 0xb7317e, 2), (ram, 0xb7317e, 2)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (ram, 0xb73180, 2), (ram, 0xb73180, 2)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (ram, 0xb73182, 2), (ram, 0xb73182, 2)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (ram, 0xb73184, 2), (ram, 0xb73184, 2)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (ram, 0xb73186, 2), (ram, 0xb73186, 2)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (ram, 0xb73188, 2), (ram, 0xb73188, 2)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (ram, 0xb7318a, 2), (ram, 0xb7318a, 2)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (ram, 0xb7318c, 2), (ram, 0xb7318c, 2)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (ram, 0xb7318e, 2), (ram, 0xb7318e, 2)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (ram, 0xb733aa, 2), (ram, 0xb733aa, 2)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (ram, 0xb733ac, 2), (ram, 0xb733ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (ram, 0xb733ae, 2), (ram, 0xb733ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (ram, 0xb733b0, 2), (ram, 0xb733b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (ram, 0xb733b2, 2), (ram, 0xb733b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (ram, 0xb733b4, 2), (ram, 0xb733b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (ram, 0xb733be, 2), (ram, 0xb733be, 2)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (ram, 0xb733c0, 2), (ram, 0xb733c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (ram, 0xb733c2, 2), (ram, 0xb733c2, 2)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (ram, 0xb733c4, 2), (ram, 0xb733c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (ram, 0xb733c6, 2), (ram, 0xb733c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (ram, 0xb733c8, 2), (ram, 0xb733c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (ram, 0xb733ca, 2), (ram, 0xb733ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (ram, 0xb733ce, 2), (ram, 0xb733ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (ram, 0xb733d0, 2), (ram, 0xb733d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (ram, 0xb733d2, 2), (ram, 0xb733d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (ram, 0xb733d4, 2), (ram, 0xb733d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (ram, 0xb733d6, 2), (ram, 0xb733d6, 2)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (ram, 0xb733d8, 2), (ram, 0xb733d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (ram, 0xb733da, 2), (ram, 0xb733da, 2)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (ram, 0xb733dc, 2), (ram, 0xb733dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (ram, 0xb733de, 2), (ram, 0xb733de, 2)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (ram, 0xb733e0, 2), (ram, 0xb733e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (ram, 0xb733e2, 2), (ram, 0xb733e2, 2)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (ram, 0xb733e6, 2), (ram, 0xb733e6, 2)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (ram, 0xb733e8, 2), (ram, 0xb733e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (ram, 0xb733ec, 2), (ram, 0xb733ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (ram, 0xb733ee, 2), (ram, 0xb733ee, 2)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (ram, 0xb733f0, 2), (ram, 0xb733f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (ram, 0xb733f2, 2), (ram, 0xb733f2, 2)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (ram, 0xb733f4, 2), (ram, 0xb733f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (ram, 0xb733f6, 2), (ram, 0xb733f6, 2)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (ram, 0xb733f8, 2), (ram, 0xb733f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (ram, 0xb733fa, 2), (ram, 0xb733fa, 2)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (ram, 0xb733fc, 2), (ram, 0xb733fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x52e48d` | **MULTIEQUAL** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (ram, 0xb733fe, 2), (ram, 0xb733fe, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 368 | `0x52e48e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x52e490` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3e9, 4)` | Integer addition |
| 370 | `0x52e490` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (ram, 0xb7313a, 2)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (ram, 0xb7313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (ram, 0xb7313e, 2)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (ram, 0xb73140, 2)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (ram, 0xb73142, 2)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (ram, 0xb73144, 2)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (ram, 0xb7314e, 2)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (ram, 0xb73150, 2)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (ram, 0xb73152, 2)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (ram, 0xb73154, 2)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (ram, 0xb73156, 2)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (ram, 0xb73158, 2)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (ram, 0xb7315a, 2)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (ram, 0xb7315e, 2)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (ram, 0xb73160, 2)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (ram, 0xb73162, 2)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (ram, 0xb73164, 2)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (ram, 0xb73166, 2)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (ram, 0xb73168, 2)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (ram, 0xb7316a, 2)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (ram, 0xb7316c, 2)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (ram, 0xb7316e, 2)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (ram, 0xb73170, 2)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (ram, 0xb73172, 2)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (ram, 0xb73176, 2)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (ram, 0xb73178, 2)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (ram, 0xb7317c, 2)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (ram, 0xb7317e, 2)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (ram, 0xb73180, 2)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (ram, 0xb73182, 2)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (ram, 0xb73184, 2)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (ram, 0xb73186, 2)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (ram, 0xb73188, 2)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (ram, 0xb7318a, 2)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (ram, 0xb7318c, 2)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (ram, 0xb7318e, 2)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (ram, 0xb733aa, 2)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (ram, 0xb733ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (ram, 0xb733ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (ram, 0xb733b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (ram, 0xb733b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (ram, 0xb733b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (ram, 0xb733be, 2)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (ram, 0xb733c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (ram, 0xb733c2, 2)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (ram, 0xb733c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (ram, 0xb733c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (ram, 0xb733c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (ram, 0xb733ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (ram, 0xb733ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (ram, 0xb733d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (ram, 0xb733d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (ram, 0xb733d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (ram, 0xb733d6, 2)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (ram, 0xb733d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (ram, 0xb733da, 2)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (ram, 0xb733dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (ram, 0xb733de, 2)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (ram, 0xb733e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (ram, 0xb733e2, 2)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (ram, 0xb733e6, 2)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (ram, 0xb733e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (ram, 0xb733ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (ram, 0xb733ee, 2)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (ram, 0xb733f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (ram, 0xb733f2, 2)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (ram, 0xb733f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (ram, 0xb733f6, 2)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (ram, 0xb733f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (ram, 0xb733fa, 2)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (ram, 0xb733fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x52e490` | **MULTIEQUAL** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (ram, 0xb733fe, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 459 | `0x52e496` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 460 | `0x52e498` | **CBRANCH** | `` | `(ram, 0x52e4c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x52e49c` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 462 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x52e49c` | **INDIRECT** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x52e49c` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x52e49c` | **INDIRECT** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x52e49c` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x52e49c` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x52e49c` | **INDIRECT** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x52e49c` | **INDIRECT** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x52e49c` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x52e49c` | **INDIRECT** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x52e49c` | **INDIRECT** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x52e49c` | **INDIRECT** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x52e49c` | **INDIRECT** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x52e49c` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x52e49c` | **INDIRECT** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x52e49c` | **INDIRECT** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x52e49c` | **INDIRECT** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x52e49c` | **INDIRECT** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x52e49c` | **INDIRECT** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x52e49c` | **INDIRECT** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x52e49c` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 550 | `0x52e4a4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 551 | `0x52e4a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 552 | `0x52e4a4` | **PTRSUB** | `(unique, 0x100005e2, 4)` | `(const, 0x0, 4), (const, 0xb73190, 4)` | Pointer subtraction or struct field offset access |
| 553 | `0x52e4a4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005e2, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 554 | `0x52e4ad` | **CBRANCH** | `` | `(ram, 0x52e4c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 555 | `0x52e4b1` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 556 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x52e4b1` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 644 | `0x52e4b9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 645 | `0x52e4b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 646 | `0x52e4b9` | **PTRSUB** | `(unique, 0x100005da, 4)` | `(const, 0x0, 4), (const, 0xb72f20, 4)` | Pointer subtraction or struct field offset access |
| 647 | `0x52e4b9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005da, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 648 | `0x52e4c2` | **CBRANCH** | `` | `(ram, 0x52e510, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x52e4c4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 650 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (ram, 0xb7313a, 2), (ram, 0xb7313a, 2)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (ram, 0xb7313c, 2), (ram, 0xb7313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (ram, 0xb7313e, 2), (ram, 0xb7313e, 2)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (ram, 0xb73140, 2), (ram, 0xb73140, 2)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (ram, 0xb73142, 2), (ram, 0xb73142, 2)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (ram, 0xb73144, 2), (ram, 0xb73144, 2)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (ram, 0xb7314e, 2), (ram, 0xb7314e, 2)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (ram, 0xb73150, 2), (ram, 0xb73150, 2)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (ram, 0xb73152, 2), (ram, 0xb73152, 2)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (ram, 0xb73154, 2), (ram, 0xb73154, 2)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (ram, 0xb73156, 2), (ram, 0xb73156, 2)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (ram, 0xb73158, 2), (ram, 0xb73158, 2)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (ram, 0xb7315a, 2), (ram, 0xb7315a, 2)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (ram, 0xb7315e, 2), (ram, 0xb7315e, 2)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (ram, 0xb73160, 2), (ram, 0xb73160, 2)` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (ram, 0xb73162, 2), (ram, 0xb73162, 2)` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (ram, 0xb73164, 2), (ram, 0xb73164, 2)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (ram, 0xb73166, 2), (ram, 0xb73166, 2)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (ram, 0xb73168, 2), (ram, 0xb73168, 2)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (ram, 0xb7316a, 2), (ram, 0xb7316a, 2)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (ram, 0xb7316c, 2), (ram, 0xb7316c, 2)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (ram, 0xb7316e, 2), (ram, 0xb7316e, 2)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (ram, 0xb73170, 2), (ram, 0xb73170, 2)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (ram, 0xb73172, 2), (ram, 0xb73172, 2)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2), (ram, 0xb73174, 2)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (ram, 0xb73176, 2), (ram, 0xb73176, 2)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (ram, 0xb73178, 2), (ram, 0xb73178, 2)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (ram, 0xb7317c, 2), (ram, 0xb7317c, 2)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (ram, 0xb7317e, 2), (ram, 0xb7317e, 2)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (ram, 0xb73180, 2), (ram, 0xb73180, 2)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (ram, 0xb73182, 2), (ram, 0xb73182, 2)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (ram, 0xb73184, 2), (ram, 0xb73184, 2)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (ram, 0xb73186, 2), (ram, 0xb73186, 2)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (ram, 0xb73188, 2), (ram, 0xb73188, 2)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (ram, 0xb7318a, 2), (ram, 0xb7318a, 2)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (ram, 0xb7318c, 2), (ram, 0xb7318c, 2)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (ram, 0xb7318e, 2), (ram, 0xb7318e, 2)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (ram, 0xb733aa, 2), (ram, 0xb733aa, 2)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (ram, 0xb733ac, 2), (ram, 0xb733ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (ram, 0xb733ae, 2), (ram, 0xb733ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (ram, 0xb733b0, 2), (ram, 0xb733b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (ram, 0xb733b2, 2), (ram, 0xb733b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (ram, 0xb733b4, 2), (ram, 0xb733b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (ram, 0xb733be, 2), (ram, 0xb733be, 2)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (ram, 0xb733c0, 2), (ram, 0xb733c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (ram, 0xb733c2, 2), (ram, 0xb733c2, 2)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (ram, 0xb733c4, 2), (ram, 0xb733c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (ram, 0xb733c6, 2), (ram, 0xb733c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (ram, 0xb733c8, 2), (ram, 0xb733c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (ram, 0xb733ca, 2), (ram, 0xb733ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (ram, 0xb733ce, 2), (ram, 0xb733ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (ram, 0xb733d0, 2), (ram, 0xb733d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (ram, 0xb733d2, 2), (ram, 0xb733d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (ram, 0xb733d4, 2), (ram, 0xb733d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (ram, 0xb733d6, 2), (ram, 0xb733d6, 2)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (ram, 0xb733d8, 2), (ram, 0xb733d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (ram, 0xb733da, 2), (ram, 0xb733da, 2)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (ram, 0xb733dc, 2), (ram, 0xb733dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (ram, 0xb733de, 2), (ram, 0xb733de, 2)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (ram, 0xb733e0, 2), (ram, 0xb733e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (ram, 0xb733e2, 2), (ram, 0xb733e2, 2)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (ram, 0xb733e6, 2), (ram, 0xb733e6, 2)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (ram, 0xb733e8, 2), (ram, 0xb733e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (ram, 0xb733ec, 2), (ram, 0xb733ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (ram, 0xb733ee, 2), (ram, 0xb733ee, 2)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (ram, 0xb733f0, 2), (ram, 0xb733f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (ram, 0xb733f2, 2), (ram, 0xb733f2, 2)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (ram, 0xb733f4, 2), (ram, 0xb733f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (ram, 0xb733f6, 2), (ram, 0xb733f6, 2)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (ram, 0xb733f8, 2), (ram, 0xb733f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (ram, 0xb733fa, 2), (ram, 0xb733fa, 2)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (ram, 0xb733fc, 2), (ram, 0xb733fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x52e4c4` | **MULTIEQUAL** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (ram, 0xb733fe, 2), (ram, 0xb733fe, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 738 | `0x52e4c8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xb, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 739 | `0x52e4c8` | **CBRANCH** | `` | `(ram, 0x52e490, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x52e4ca` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0xfffffc18, 4)` | Integer addition |
| | | | | | |
| 741 | `0x52e4d9` | **BRANCHIND** | `` | `(unique, 0x6800, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 742 | `0x52e4e2` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 743 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x52e4e2` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0xbfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 831 | `0x52e4ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733a8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 832 | `0x52e4f2` | **CBRANCH** | `` | `(ram, 0x52ee3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 833 | `0x52e4fa` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 834 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x52e4fa` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 922 | `0x52e502` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73138, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 923 | `0x52e50a` | **CBRANCH** | `` | `(ram, 0x52ee3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 924 | `0x52e510` | **COPY** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2)` | Direct copy/assignment of a value |
| 925 | `0x52e510` | **COPY** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2)` | Direct copy/assignment of a value |
| 926 | `0x52e510` | **COPY** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2)` | Direct copy/assignment of a value |
| 927 | `0x52e510` | **COPY** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2)` | Direct copy/assignment of a value |
| 928 | `0x52e510` | **COPY** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2)` | Direct copy/assignment of a value |
| 929 | `0x52e510` | **COPY** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2)` | Direct copy/assignment of a value |
| 930 | `0x52e510` | **COPY** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2)` | Direct copy/assignment of a value |
| 931 | `0x52e510` | **COPY** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2)` | Direct copy/assignment of a value |
| 932 | `0x52e510` | **COPY** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2)` | Direct copy/assignment of a value |
| 933 | `0x52e510` | **COPY** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2)` | Direct copy/assignment of a value |
| 934 | `0x52e510` | **COPY** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2)` | Direct copy/assignment of a value |
| 935 | `0x52e510` | **COPY** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2)` | Direct copy/assignment of a value |
| 936 | `0x52e510` | **COPY** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2)` | Direct copy/assignment of a value |
| 937 | `0x52e510` | **COPY** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2)` | Direct copy/assignment of a value |
| 938 | `0x52e510` | **COPY** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2)` | Direct copy/assignment of a value |
| 939 | `0x52e510` | **COPY** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)