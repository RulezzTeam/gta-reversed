_Part 1 of 33_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0113b040`

> **Function:** `FUN_0113b040` | **Entry:** `0x113b040` | **Total ops:** 30870

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0113da00` | `0x113da00` | — | [method.md](../FUN_0113da00_0x113da00/method.md) | No |
| `FUN_0113e610` | `0x113e610` | — | [method.md](../FUN_0113e610_0x113e610/method.md) | No |
| `FUN_0113f050` | `0x113f050` | — | [method.md](../FUN_0113f050_0x113f050/method.md) | No |
| `FUN_0113efb0` | `0x113efb0` | — | [method.md](../FUN_0113efb0_0x113efb0/method.md) | No |
| `FUN_012a4e30` | `0x12a4e30` | — | [method.md](../FUN_012a4e30_0x12a4e30/method.md) | No |
| `FUN_012a49d0` | `0x12a49d0` | — | [method.md](../FUN_012a49d0_0x12a49d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113b04c` | **CALL** | `` | `(ram, 0x113da00, 8)` | Direct function call |
| 1 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c444, 4)` | `(ram, 0x141c444, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c448, 4)` | `(ram, 0x141c448, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c44c, 4)` | `(ram, 0x141c44c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c450, 4)` | `(ram, 0x141c450, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c454, 4)` | `(ram, 0x141c454, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c458, 4)` | `(ram, 0x141c458, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c45c, 4)` | `(ram, 0x141c45c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c460, 4)` | `(ram, 0x141c460, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c464, 4)` | `(ram, 0x141c464, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c468, 4)` | `(ram, 0x141c468, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c46c, 4)` | `(ram, 0x141c46c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c470, 4)` | `(ram, 0x141c470, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c474, 4)` | `(ram, 0x141c474, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c478, 4)` | `(ram, 0x141c478, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c47c, 4)` | `(ram, 0x141c47c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c480, 4)` | `(ram, 0x141c480, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c484, 4)` | `(ram, 0x141c484, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c488, 4)` | `(ram, 0x141c488, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c48c, 4)` | `(ram, 0x141c48c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c490, 4)` | `(ram, 0x141c490, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c494, 4)` | `(ram, 0x141c494, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c498, 4)` | `(ram, 0x141c498, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c49c, 4)` | `(ram, 0x141c49c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4a0, 4)` | `(ram, 0x141c4a0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4a8, 4)` | `(ram, 0x141c4a8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4ac, 4)` | `(ram, 0x141c4ac, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4b0, 4)` | `(ram, 0x141c4b0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4b4, 4)` | `(ram, 0x141c4b4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4b8, 4)` | `(ram, 0x141c4b8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4bc, 4)` | `(ram, 0x141c4bc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4c0, 4)` | `(ram, 0x141c4c0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4c4, 4)` | `(ram, 0x141c4c4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4c8, 4)` | `(ram, 0x141c4c8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4cc, 4)` | `(ram, 0x141c4cc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4d0, 4)` | `(ram, 0x141c4d0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4d4, 4)` | `(ram, 0x141c4d4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4d8, 4)` | `(ram, 0x141c4d8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4dc, 4)` | `(ram, 0x141c4dc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4e0, 4)` | `(ram, 0x141c4e0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4e4, 4)` | `(ram, 0x141c4e4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4e8, 4)` | `(ram, 0x141c4e8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4ec, 4)` | `(ram, 0x141c4ec, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4f0, 4)` | `(ram, 0x141c4f0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4f4, 4)` | `(ram, 0x141c4f4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4f8, 4)` | `(ram, 0x141c4f8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c4fc, 4)` | `(ram, 0x141c4fc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c500, 4)` | `(ram, 0x141c500, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c504, 4)` | `(ram, 0x141c504, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c508, 4)` | `(ram, 0x141c508, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c50c, 4)` | `(ram, 0x141c50c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c510, 4)` | `(ram, 0x141c510, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c514, 4)` | `(ram, 0x141c514, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c518, 4)` | `(ram, 0x141c518, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c51c, 4)` | `(ram, 0x141c51c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c520, 4)` | `(ram, 0x141c520, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c524, 4)` | `(ram, 0x141c524, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c528, 4)` | `(ram, 0x141c528, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c52c, 4)` | `(ram, 0x141c52c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c530, 4)` | `(ram, 0x141c530, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c534, 4)` | `(ram, 0x141c534, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c538, 4)` | `(ram, 0x141c538, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c53c, 4)` | `(ram, 0x141c53c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c540, 4)` | `(ram, 0x141c540, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c544, 4)` | `(ram, 0x141c544, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c548, 4)` | `(ram, 0x141c548, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c54c, 4)` | `(ram, 0x141c54c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c550, 4)` | `(ram, 0x141c550, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c554, 4)` | `(ram, 0x141c554, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c558, 4)` | `(ram, 0x141c558, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c55c, 4)` | `(ram, 0x141c55c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c560, 4)` | `(ram, 0x141c560, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c564, 4)` | `(ram, 0x141c564, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c568, 4)` | `(ram, 0x141c568, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c56c, 4)` | `(ram, 0x141c56c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c570, 4)` | `(ram, 0x141c570, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x113b04c` | **INDIRECT** | `(ram, 0x141c574, 4)` | `(ram, 0x141c574, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x113b054` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113e610, 8)` | Direct function call |
| 78 | `0x113b054` | **INDIRECT** | `(ram, 0x141c444, 4)` | `(ram, 0x141c444, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x113b054` | **INDIRECT** | `(ram, 0x141c448, 4)` | `(ram, 0x141c448, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x113b054` | **INDIRECT** | `(ram, 0x141c44c, 4)` | `(ram, 0x141c44c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x113b054` | **INDIRECT** | `(ram, 0x141c450, 4)` | `(ram, 0x141c450, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x113b054` | **INDIRECT** | `(ram, 0x141c454, 4)` | `(ram, 0x141c454, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x113b054` | **INDIRECT** | `(ram, 0x141c458, 4)` | `(ram, 0x141c458, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x113b054` | **INDIRECT** | `(ram, 0x141c45c, 4)` | `(ram, 0x141c45c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x113b054` | **INDIRECT** | `(ram, 0x141c460, 4)` | `(ram, 0x141c460, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x113b054` | **INDIRECT** | `(ram, 0x141c464, 4)` | `(ram, 0x141c464, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x113b054` | **INDIRECT** | `(ram, 0x141c468, 4)` | `(ram, 0x141c468, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x113b054` | **INDIRECT** | `(ram, 0x141c46c, 4)` | `(ram, 0x141c46c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x113b054` | **INDIRECT** | `(ram, 0x141c470, 4)` | `(ram, 0x141c470, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x113b054` | **INDIRECT** | `(ram, 0x141c474, 4)` | `(ram, 0x141c474, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x113b054` | **INDIRECT** | `(ram, 0x141c478, 4)` | `(ram, 0x141c478, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x113b054` | **INDIRECT** | `(ram, 0x141c47c, 4)` | `(ram, 0x141c47c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x113b054` | **INDIRECT** | `(ram, 0x141c480, 4)` | `(ram, 0x141c480, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x113b054` | **INDIRECT** | `(ram, 0x141c484, 4)` | `(ram, 0x141c484, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x113b054` | **INDIRECT** | `(ram, 0x141c488, 4)` | `(ram, 0x141c488, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x113b054` | **INDIRECT** | `(ram, 0x141c48c, 4)` | `(ram, 0x141c48c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x113b054` | **INDIRECT** | `(ram, 0x141c490, 4)` | `(ram, 0x141c490, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x113b054` | **INDIRECT** | `(ram, 0x141c494, 4)` | `(ram, 0x141c494, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x113b054` | **INDIRECT** | `(ram, 0x141c498, 4)` | `(ram, 0x141c498, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x113b054` | **INDIRECT** | `(ram, 0x141c49c, 4)` | `(ram, 0x141c49c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4a0, 4)` | `(ram, 0x141c4a0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4a8, 4)` | `(ram, 0x141c4a8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4ac, 4)` | `(ram, 0x141c4ac, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4b0, 4)` | `(ram, 0x141c4b0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4b4, 4)` | `(ram, 0x141c4b4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4b8, 4)` | `(ram, 0x141c4b8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4bc, 4)` | `(ram, 0x141c4bc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4c0, 4)` | `(ram, 0x141c4c0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4c4, 4)` | `(ram, 0x141c4c4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4c8, 4)` | `(ram, 0x141c4c8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4cc, 4)` | `(ram, 0x141c4cc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4d0, 4)` | `(ram, 0x141c4d0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4d4, 4)` | `(ram, 0x141c4d4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4d8, 4)` | `(ram, 0x141c4d8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4dc, 4)` | `(ram, 0x141c4dc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4e0, 4)` | `(ram, 0x141c4e0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4e4, 4)` | `(ram, 0x141c4e4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4e8, 4)` | `(ram, 0x141c4e8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4ec, 4)` | `(ram, 0x141c4ec, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4f0, 4)` | `(ram, 0x141c4f0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4f4, 4)` | `(ram, 0x141c4f4, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4f8, 4)` | `(ram, 0x141c4f8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x113b054` | **INDIRECT** | `(ram, 0x141c4fc, 4)` | `(ram, 0x141c4fc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x113b054` | **INDIRECT** | `(ram, 0x141c500, 4)` | `(ram, 0x141c500, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x113b054` | **INDIRECT** | `(ram, 0x141c504, 4)` | `(ram, 0x141c504, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x113b054` | **INDIRECT** | `(ram, 0x141c508, 4)` | `(ram, 0x141c508, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x113b054` | **INDIRECT** | `(ram, 0x141c50c, 4)` | `(ram, 0x141c50c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x113b054` | **INDIRECT** | `(ram, 0x141c510, 4)` | `(ram, 0x141c510, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x113b054` | **INDIRECT** | `(ram, 0x141c514, 4)` | `(ram, 0x141c514, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x113b054` | **INDIRECT** | `(ram, 0x141c518, 4)` | `(ram, 0x141c518, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x113b054` | **INDIRECT** | `(ram, 0x141c51c, 4)` | `(ram, 0x141c51c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x113b054` | **INDIRECT** | `(ram, 0x141c520, 4)` | `(ram, 0x141c520, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x113b054` | **INDIRECT** | `(ram, 0x141c524, 4)` | `(ram, 0x141c524, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x113b054` | **INDIRECT** | `(ram, 0x141c528, 4)` | `(ram, 0x141c528, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x113b054` | **INDIRECT** | `(ram, 0x141c52c, 4)` | `(ram, 0x141c52c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x113b054` | **INDIRECT** | `(ram, 0x141c530, 4)` | `(ram, 0x141c530, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x113b054` | **INDIRECT** | `(ram, 0x141c534, 4)` | `(ram, 0x141c534, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x113b054` | **INDIRECT** | `(ram, 0x141c538, 4)` | `(ram, 0x141c538, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x113b054` | **INDIRECT** | `(ram, 0x141c53c, 4)` | `(ram, 0x141c53c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x113b054` | **INDIRECT** | `(ram, 0x141c540, 4)` | `(ram, 0x141c540, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x113b054` | **INDIRECT** | `(ram, 0x141c544, 4)` | `(ram, 0x141c544, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x113b054` | **INDIRECT** | `(ram, 0x141c548, 4)` | `(ram, 0x141c548, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x113b054` | **INDIRECT** | `(ram, 0x141c54c, 4)` | `(ram, 0x141c54c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x113b054` | **INDIRECT** | `(ram, 0x141c550, 4)` | `(ram, 0x141c550, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x113b054` | **INDIRECT** | `(ram, 0x141c554, 4)` | `(ram, 0x141c554, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x113b054` | **INDIRECT** | `(ram, 0x141c558, 4)` | `(ram, 0x141c558, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x113b054` | **INDIRECT** | `(ram, 0x141c55c, 4)` | `(ram, 0x141c55c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x113b054` | **INDIRECT** | `(ram, 0x141c560, 4)` | `(ram, 0x141c560, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x113b054` | **INDIRECT** | `(ram, 0x141c564, 4)` | `(ram, 0x141c564, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x113b054` | **INDIRECT** | `(ram, 0x141c568, 4)` | `(ram, 0x141c568, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x113b054` | **INDIRECT** | `(ram, 0x141c56c, 4)` | `(ram, 0x141c56c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x113b054` | **INDIRECT** | `(ram, 0x141c570, 4)` | `(ram, 0x141c570, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x113b054` | **INDIRECT** | `(ram, 0x141c574, 4)` | `(ram, 0x141c574, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x113b05c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x113b060` | **CBRANCH** | `` | `(ram, 0x113b08a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x113b062` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x113b066` | **CBRANCH** | `` | `(ram, 0x113b08a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x113b068` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x113b06c` | **CBRANCH** | `` | `(ram, 0x113b08a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x113b07a` | **CALL** | `` | `(ram, 0x113f050, 8)` | Direct function call |
| 161 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c444, 4)` | `(ram, 0x141c444, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c448, 4)` | `(ram, 0x141c448, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c44c, 4)` | `(ram, 0x141c44c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c450, 4)` | `(ram, 0x141c450, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c454, 4)` | `(ram, 0x141c454, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c458, 4)` | `(ram, 0x141c458, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c45c, 4)` | `(ram, 0x141c45c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c460, 4)` | `(ram, 0x141c460, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c464, 4)` | `(ram, 0x141c464, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c468, 4)` | `(ram, 0x141c468, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c46c, 4)` | `(ram, 0x141c46c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c470, 4)` | `(ram, 0x141c470, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c474, 4)` | `(ram, 0x141c474, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c478, 4)` | `(ram, 0x141c478, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c47c, 4)` | `(ram, 0x141c47c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c480, 4)` | `(ram, 0x141c480, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c484, 4)` | `(ram, 0x141c484, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c488, 4)` | `(ram, 0x141c488, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c48c, 4)` | `(ram, 0x141c48c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c490, 4)` | `(ram, 0x141c490, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c494, 4)` | `(ram, 0x141c494, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c498, 4)` | `(ram, 0x141c498, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c49c, 4)` | `(ram, 0x141c49c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4a0, 4)` | `(ram, 0x141c4a0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4a8, 4)` | `(ram, 0x141c4a8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4ac, 4)` | `(ram, 0x141c4ac, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4b0, 4)` | `(ram, 0x141c4b0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4b4, 4)` | `(ram, 0x141c4b4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4b8, 4)` | `(ram, 0x141c4b8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4bc, 4)` | `(ram, 0x141c4bc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4c0, 4)` | `(ram, 0x141c4c0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4c4, 4)` | `(ram, 0x141c4c4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4c8, 4)` | `(ram, 0x141c4c8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4cc, 4)` | `(ram, 0x141c4cc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4d0, 4)` | `(ram, 0x141c4d0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4d4, 4)` | `(ram, 0x141c4d4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4d8, 4)` | `(ram, 0x141c4d8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4dc, 4)` | `(ram, 0x141c4dc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4e0, 4)` | `(ram, 0x141c4e0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4e4, 4)` | `(ram, 0x141c4e4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4e8, 4)` | `(ram, 0x141c4e8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4ec, 4)` | `(ram, 0x141c4ec, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4f0, 4)` | `(ram, 0x141c4f0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4f4, 4)` | `(ram, 0x141c4f4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4f8, 4)` | `(ram, 0x141c4f8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c4fc, 4)` | `(ram, 0x141c4fc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c500, 4)` | `(ram, 0x141c500, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c504, 4)` | `(ram, 0x141c504, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c508, 4)` | `(ram, 0x141c508, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c50c, 4)` | `(ram, 0x141c50c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c510, 4)` | `(ram, 0x141c510, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c514, 4)` | `(ram, 0x141c514, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c518, 4)` | `(ram, 0x141c518, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c51c, 4)` | `(ram, 0x141c51c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c520, 4)` | `(ram, 0x141c520, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c524, 4)` | `(ram, 0x141c524, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c528, 4)` | `(ram, 0x141c528, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c52c, 4)` | `(ram, 0x141c52c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c530, 4)` | `(ram, 0x141c530, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c534, 4)` | `(ram, 0x141c534, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c538, 4)` | `(ram, 0x141c538, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c53c, 4)` | `(ram, 0x141c53c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c540, 4)` | `(ram, 0x141c540, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c544, 4)` | `(ram, 0x141c544, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c548, 4)` | `(ram, 0x141c548, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c54c, 4)` | `(ram, 0x141c54c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c550, 4)` | `(ram, 0x141c550, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c554, 4)` | `(ram, 0x141c554, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c558, 4)` | `(ram, 0x141c558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c55c, 4)` | `(ram, 0x141c55c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c560, 4)` | `(ram, 0x141c560, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c564, 4)` | `(ram, 0x141c564, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c568, 4)` | `(ram, 0x141c568, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c56c, 4)` | `(ram, 0x141c56c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c570, 4)` | `(ram, 0x141c570, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x113b07a` | **INDIRECT** | `(ram, 0x141c574, 4)` | `(ram, 0x141c574, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x113b085` | **BRANCH** | `` | `(ram, 0x113d9ed, 1)` | Unconditional jump to target address |
| | | | | | |
| 238 | `0x113b08d` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 239 | `0x113b098` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113efb0, 8), (const, 0x911f8e36, 4)` | Direct function call |
| 240 | `0x113b098` | **INDIRECT** | `(ram, 0x141c444, 4)` | `(ram, 0x141c444, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x113b098` | **INDIRECT** | `(ram, 0x141c448, 4)` | `(ram, 0x141c448, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x113b098` | **INDIRECT** | `(ram, 0x141c44c, 4)` | `(ram, 0x141c44c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x113b098` | **INDIRECT** | `(ram, 0x141c450, 4)` | `(ram, 0x141c450, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x113b098` | **INDIRECT** | `(ram, 0x141c454, 4)` | `(ram, 0x141c454, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x113b098` | **INDIRECT** | `(ram, 0x141c458, 4)` | `(ram, 0x141c458, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x113b098` | **INDIRECT** | `(ram, 0x141c45c, 4)` | `(ram, 0x141c45c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x113b098` | **INDIRECT** | `(ram, 0x141c460, 4)` | `(ram, 0x141c460, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x113b098` | **INDIRECT** | `(ram, 0x141c464, 4)` | `(ram, 0x141c464, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x113b098` | **INDIRECT** | `(ram, 0x141c468, 4)` | `(ram, 0x141c468, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x113b098` | **INDIRECT** | `(ram, 0x141c46c, 4)` | `(ram, 0x141c46c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x113b098` | **INDIRECT** | `(ram, 0x141c470, 4)` | `(ram, 0x141c470, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x113b098` | **INDIRECT** | `(ram, 0x141c474, 4)` | `(ram, 0x141c474, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x113b098` | **INDIRECT** | `(ram, 0x141c478, 4)` | `(ram, 0x141c478, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x113b098` | **INDIRECT** | `(ram, 0x141c47c, 4)` | `(ram, 0x141c47c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x113b098` | **INDIRECT** | `(ram, 0x141c480, 4)` | `(ram, 0x141c480, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x113b098` | **INDIRECT** | `(ram, 0x141c484, 4)` | `(ram, 0x141c484, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x113b098` | **INDIRECT** | `(ram, 0x141c488, 4)` | `(ram, 0x141c488, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x113b098` | **INDIRECT** | `(ram, 0x141c48c, 4)` | `(ram, 0x141c48c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x113b098` | **INDIRECT** | `(ram, 0x141c490, 4)` | `(ram, 0x141c490, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x113b098` | **INDIRECT** | `(ram, 0x141c494, 4)` | `(ram, 0x141c494, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x113b098` | **INDIRECT** | `(ram, 0x141c498, 4)` | `(ram, 0x141c498, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x113b098` | **INDIRECT** | `(ram, 0x141c49c, 4)` | `(ram, 0x141c49c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4a0, 4)` | `(ram, 0x141c4a0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4a8, 4)` | `(ram, 0x141c4a8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4ac, 4)` | `(ram, 0x141c4ac, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4b0, 4)` | `(ram, 0x141c4b0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4b4, 4)` | `(ram, 0x141c4b4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4b8, 4)` | `(ram, 0x141c4b8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4bc, 4)` | `(ram, 0x141c4bc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4c0, 4)` | `(ram, 0x141c4c0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4c4, 4)` | `(ram, 0x141c4c4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4c8, 4)` | `(ram, 0x141c4c8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4cc, 4)` | `(ram, 0x141c4cc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4d0, 4)` | `(ram, 0x141c4d0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4d4, 4)` | `(ram, 0x141c4d4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4d8, 4)` | `(ram, 0x141c4d8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4dc, 4)` | `(ram, 0x141c4dc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4e0, 4)` | `(ram, 0x141c4e0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4e4, 4)` | `(ram, 0x141c4e4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4e8, 4)` | `(ram, 0x141c4e8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4ec, 4)` | `(ram, 0x141c4ec, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4f0, 4)` | `(ram, 0x141c4f0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4f4, 4)` | `(ram, 0x141c4f4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4f8, 4)` | `(ram, 0x141c4f8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x113b098` | **INDIRECT** | `(ram, 0x141c4fc, 4)` | `(ram, 0x141c4fc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x113b098` | **INDIRECT** | `(ram, 0x141c500, 4)` | `(ram, 0x141c500, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x113b098` | **INDIRECT** | `(ram, 0x141c504, 4)` | `(ram, 0x141c504, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x113b098` | **INDIRECT** | `(ram, 0x141c508, 4)` | `(ram, 0x141c508, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x113b098` | **INDIRECT** | `(ram, 0x141c50c, 4)` | `(ram, 0x141c50c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x113b098` | **INDIRECT** | `(ram, 0x141c510, 4)` | `(ram, 0x141c510, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x113b098` | **INDIRECT** | `(ram, 0x141c514, 4)` | `(ram, 0x141c514, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x113b098` | **INDIRECT** | `(ram, 0x141c518, 4)` | `(ram, 0x141c518, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x113b098` | **INDIRECT** | `(ram, 0x141c51c, 4)` | `(ram, 0x141c51c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x113b098` | **INDIRECT** | `(ram, 0x141c520, 4)` | `(ram, 0x141c520, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x113b098` | **INDIRECT** | `(ram, 0x141c524, 4)` | `(ram, 0x141c524, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x113b098` | **INDIRECT** | `(ram, 0x141c528, 4)` | `(ram, 0x141c528, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x113b098` | **INDIRECT** | `(ram, 0x141c52c, 4)` | `(ram, 0x141c52c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x113b098` | **INDIRECT** | `(ram, 0x141c530, 4)` | `(ram, 0x141c530, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x113b098` | **INDIRECT** | `(ram, 0x141c534, 4)` | `(ram, 0x141c534, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x113b098` | **INDIRECT** | `(ram, 0x141c538, 4)` | `(ram, 0x141c538, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x113b098` | **INDIRECT** | `(ram, 0x141c53c, 4)` | `(ram, 0x141c53c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x113b098` | **INDIRECT** | `(ram, 0x141c540, 4)` | `(ram, 0x141c540, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x113b098` | **INDIRECT** | `(ram, 0x141c544, 4)` | `(ram, 0x141c544, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x113b098` | **INDIRECT** | `(ram, 0x141c548, 4)` | `(ram, 0x141c548, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x113b098` | **INDIRECT** | `(ram, 0x141c54c, 4)` | `(ram, 0x141c54c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x113b098` | **INDIRECT** | `(ram, 0x141c550, 4)` | `(ram, 0x141c550, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x113b098` | **INDIRECT** | `(ram, 0x141c554, 4)` | `(ram, 0x141c554, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x113b098` | **INDIRECT** | `(ram, 0x141c558, 4)` | `(ram, 0x141c558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x113b098` | **INDIRECT** | `(ram, 0x141c55c, 4)` | `(ram, 0x141c55c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x113b098` | **INDIRECT** | `(ram, 0x141c560, 4)` | `(ram, 0x141c560, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x113b098` | **INDIRECT** | `(ram, 0x141c564, 4)` | `(ram, 0x141c564, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x113b098` | **INDIRECT** | `(ram, 0x141c568, 4)` | `(ram, 0x141c568, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x113b098` | **INDIRECT** | `(ram, 0x141c56c, 4)` | `(ram, 0x141c56c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x113b098` | **INDIRECT** | `(ram, 0x141c570, 4)` | `(ram, 0x141c570, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x113b098` | **INDIRECT** | `(ram, 0x141c574, 4)` | `(ram, 0x141c574, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x113b0a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 317 | `0x113b0a9` | **CBRANCH** | `` | `(ram, 0x113b11c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 318 | `0x113b0ae` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x41c64e6d, 4)` | Integer multiplication |
| | | | | | |
| 319 | `0x113b0b4` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3039, 4)` | Integer addition |
| | | | | | |
| 320 | `0x113b0cc` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x21, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 321 | `0x113b0ce` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 322 | `0x113b0d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a4e30, 8), (register, 0x0, 4), (register, 0x8, ...` | Direct function call |
| 323 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c444, 4)` | `(ram, 0x141c444, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c448, 4)` | `(ram, 0x141c448, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c44c, 4)` | `(ram, 0x141c44c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c450, 4)` | `(ram, 0x141c450, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c454, 4)` | `(ram, 0x141c454, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c458, 4)` | `(ram, 0x141c458, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c45c, 4)` | `(ram, 0x141c45c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c460, 4)` | `(ram, 0x141c460, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c464, 4)` | `(ram, 0x141c464, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c468, 4)` | `(ram, 0x141c468, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c46c, 4)` | `(ram, 0x141c46c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c470, 4)` | `(ram, 0x141c470, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c474, 4)` | `(ram, 0x141c474, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c478, 4)` | `(ram, 0x141c478, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c47c, 4)` | `(ram, 0x141c47c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c480, 4)` | `(ram, 0x141c480, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c484, 4)` | `(ram, 0x141c484, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c488, 4)` | `(ram, 0x141c488, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c48c, 4)` | `(ram, 0x141c48c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c490, 4)` | `(ram, 0x141c490, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c494, 4)` | `(ram, 0x141c494, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c498, 4)` | `(ram, 0x141c498, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c49c, 4)` | `(ram, 0x141c49c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4a0, 4)` | `(ram, 0x141c4a0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4a8, 4)` | `(ram, 0x141c4a8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4ac, 4)` | `(ram, 0x141c4ac, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4b0, 4)` | `(ram, 0x141c4b0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4b4, 4)` | `(ram, 0x141c4b4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4b8, 4)` | `(ram, 0x141c4b8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4bc, 4)` | `(ram, 0x141c4bc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4c0, 4)` | `(ram, 0x141c4c0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4c4, 4)` | `(ram, 0x141c4c4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4c8, 4)` | `(ram, 0x141c4c8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4cc, 4)` | `(ram, 0x141c4cc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4d0, 4)` | `(ram, 0x141c4d0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4d4, 4)` | `(ram, 0x141c4d4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4d8, 4)` | `(ram, 0x141c4d8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4dc, 4)` | `(ram, 0x141c4dc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4e0, 4)` | `(ram, 0x141c4e0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4e4, 4)` | `(ram, 0x141c4e4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4e8, 4)` | `(ram, 0x141c4e8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4ec, 4)` | `(ram, 0x141c4ec, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4f0, 4)` | `(ram, 0x141c4f0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4f4, 4)` | `(ram, 0x141c4f4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4f8, 4)` | `(ram, 0x141c4f8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c4fc, 4)` | `(ram, 0x141c4fc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c500, 4)` | `(ram, 0x141c500, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c504, 4)` | `(ram, 0x141c504, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c508, 4)` | `(ram, 0x141c508, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c50c, 4)` | `(ram, 0x141c50c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c510, 4)` | `(ram, 0x141c510, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c514, 4)` | `(ram, 0x141c514, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c518, 4)` | `(ram, 0x141c518, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c51c, 4)` | `(ram, 0x141c51c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c520, 4)` | `(ram, 0x141c520, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c524, 4)` | `(ram, 0x141c524, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c528, 4)` | `(ram, 0x141c528, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c52c, 4)` | `(ram, 0x141c52c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c530, 4)` | `(ram, 0x141c530, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c534, 4)` | `(ram, 0x141c534, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c538, 4)` | `(ram, 0x141c538, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c53c, 4)` | `(ram, 0x141c53c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c540, 4)` | `(register, 0x0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c544, 4)` | `(ram, 0x141c544, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c548, 4)` | `(ram, 0x141c548, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c54c, 4)` | `(ram, 0x141c54c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c550, 4)` | `(ram, 0x141c550, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c554, 4)` | `(ram, 0x141c554, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c558, 4)` | `(ram, 0x141c558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c55c, 4)` | `(ram, 0x141c55c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c560, 4)` | `(ram, 0x141c560, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c564, 4)` | `(ram, 0x141c564, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c568, 4)` | `(ram, 0x141c568, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c56c, 4)` | `(ram, 0x141c56c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c570, 4)` | `(ram, 0x141c570, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x113b0d9` | **INDIRECT** | `(ram, 0x141c574, 4)` | `(ram, 0x141c574, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 399 | `0x113b0e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 400 | `0x113b0e7` | **CBRANCH** | `` | `(ram, 0x113b11c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x113b0e9` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x113b0f5` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x21, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 403 | `0x113b0f7` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 404 | `0x113b0fb` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x113b105` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113efb0, 8), (const, 0x911f8e36, 4)` | Direct function call |
| 406 | `0x113b105` | **INDIRECT** | `(ram, 0x141c444, 4)` | `(ram, 0x141c444, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x113b105` | **INDIRECT** | `(ram, 0x141c448, 4)` | `(ram, 0x141c448, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x113b105` | **INDIRECT** | `(ram, 0x141c44c, 4)` | `(ram, 0x141c44c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x113b105` | **INDIRECT** | `(ram, 0x141c450, 4)` | `(ram, 0x141c450, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x113b105` | **INDIRECT** | `(ram, 0x141c454, 4)` | `(ram, 0x141c454, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x113b105` | **INDIRECT** | `(ram, 0x141c458, 4)` | `(ram, 0x141c458, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x113b105` | **INDIRECT** | `(ram, 0x141c45c, 4)` | `(ram, 0x141c45c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x113b105` | **INDIRECT** | `(ram, 0x141c460, 4)` | `(ram, 0x141c460, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x113b105` | **INDIRECT** | `(ram, 0x141c464, 4)` | `(ram, 0x141c464, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x113b105` | **INDIRECT** | `(ram, 0x141c468, 4)` | `(ram, 0x141c468, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x113b105` | **INDIRECT** | `(ram, 0x141c46c, 4)` | `(ram, 0x141c46c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x113b105` | **INDIRECT** | `(ram, 0x141c470, 4)` | `(ram, 0x141c470, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x113b105` | **INDIRECT** | `(ram, 0x141c474, 4)` | `(ram, 0x141c474, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x113b105` | **INDIRECT** | `(ram, 0x141c478, 4)` | `(ram, 0x141c478, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x113b105` | **INDIRECT** | `(ram, 0x141c47c, 4)` | `(ram, 0x141c47c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x113b105` | **INDIRECT** | `(ram, 0x141c480, 4)` | `(ram, 0x141c480, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x113b105` | **INDIRECT** | `(ram, 0x141c484, 4)` | `(ram, 0x141c484, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x113b105` | **INDIRECT** | `(ram, 0x141c488, 4)` | `(ram, 0x141c488, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x113b105` | **INDIRECT** | `(ram, 0x141c48c, 4)` | `(ram, 0x141c48c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x113b105` | **INDIRECT** | `(ram, 0x141c490, 4)` | `(ram, 0x141c490, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x113b105` | **INDIRECT** | `(ram, 0x141c494, 4)` | `(ram, 0x141c494, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x113b105` | **INDIRECT** | `(ram, 0x141c498, 4)` | `(ram, 0x141c498, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x113b105` | **INDIRECT** | `(ram, 0x141c49c, 4)` | `(ram, 0x141c49c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4a0, 4)` | `(ram, 0x141c4a0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4a8, 4)` | `(ram, 0x141c4a8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4ac, 4)` | `(ram, 0x141c4ac, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4b0, 4)` | `(ram, 0x141c4b0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4b4, 4)` | `(ram, 0x141c4b4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4b8, 4)` | `(ram, 0x141c4b8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4bc, 4)` | `(ram, 0x141c4bc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4c0, 4)` | `(ram, 0x141c4c0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4c4, 4)` | `(ram, 0x141c4c4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4c8, 4)` | `(ram, 0x141c4c8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4cc, 4)` | `(ram, 0x141c4cc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4d0, 4)` | `(ram, 0x141c4d0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4d4, 4)` | `(ram, 0x141c4d4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4d8, 4)` | `(ram, 0x141c4d8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4dc, 4)` | `(ram, 0x141c4dc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4e0, 4)` | `(ram, 0x141c4e0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4e4, 4)` | `(ram, 0x141c4e4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4e8, 4)` | `(ram, 0x141c4e8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4ec, 4)` | `(ram, 0x141c4ec, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4f0, 4)` | `(ram, 0x141c4f0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4f4, 4)` | `(ram, 0x141c4f4, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4f8, 4)` | `(ram, 0x141c4f8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x113b105` | **INDIRECT** | `(ram, 0x141c4fc, 4)` | `(ram, 0x141c4fc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x113b105` | **INDIRECT** | `(ram, 0x141c500, 4)` | `(ram, 0x141c500, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x113b105` | **INDIRECT** | `(ram, 0x141c504, 4)` | `(ram, 0x141c504, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x113b105` | **INDIRECT** | `(ram, 0x141c508, 4)` | `(ram, 0x141c508, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x113b105` | **INDIRECT** | `(ram, 0x141c50c, 4)` | `(ram, 0x141c50c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x113b105` | **INDIRECT** | `(ram, 0x141c510, 4)` | `(ram, 0x141c510, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x113b105` | **INDIRECT** | `(ram, 0x141c514, 4)` | `(ram, 0x141c514, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x113b105` | **INDIRECT** | `(ram, 0x141c518, 4)` | `(ram, 0x141c518, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x113b105` | **INDIRECT** | `(ram, 0x141c51c, 4)` | `(ram, 0x141c51c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x113b105` | **INDIRECT** | `(ram, 0x141c520, 4)` | `(ram, 0x141c520, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x113b105` | **INDIRECT** | `(ram, 0x141c524, 4)` | `(ram, 0x141c524, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x113b105` | **INDIRECT** | `(ram, 0x141c528, 4)` | `(ram, 0x141c528, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x113b105` | **INDIRECT** | `(ram, 0x141c52c, 4)` | `(ram, 0x141c52c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x113b105` | **INDIRECT** | `(ram, 0x141c530, 4)` | `(ram, 0x141c530, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x113b105` | **INDIRECT** | `(ram, 0x141c534, 4)` | `(ram, 0x141c534, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x113b105` | **INDIRECT** | `(ram, 0x141c538, 4)` | `(ram, 0x141c538, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x113b105` | **INDIRECT** | `(ram, 0x141c53c, 4)` | `(ram, 0x141c53c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x113b105` | **INDIRECT** | `(ram, 0x141c540, 4)` | `(register, 0x0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x113b105` | **INDIRECT** | `(ram, 0x141c544, 4)` | `(ram, 0x141c544, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x113b105` | **INDIRECT** | `(ram, 0x141c548, 4)` | `(ram, 0x141c548, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x113b105` | **INDIRECT** | `(ram, 0x141c54c, 4)` | `(ram, 0x141c54c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x113b105` | **INDIRECT** | `(ram, 0x141c550, 4)` | `(ram, 0x141c550, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x113b105` | **INDIRECT** | `(ram, 0x141c554, 4)` | `(ram, 0x141c554, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x113b105` | **INDIRECT** | `(ram, 0x141c558, 4)` | `(ram, 0x141c558, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x113b105` | **INDIRECT** | `(ram, 0x141c55c, 4)` | `(ram, 0x141c55c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x113b105` | **INDIRECT** | `(ram, 0x141c560, 4)` | `(ram, 0x141c560, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x113b105` | **INDIRECT** | `(ram, 0x141c564, 4)` | `(ram, 0x141c564, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x113b105` | **INDIRECT** | `(ram, 0x141c568, 4)` | `(ram, 0x141c568, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x113b105` | **INDIRECT** | `(ram, 0x141c56c, 4)` | `(ram, 0x141c56c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x113b105` | **INDIRECT** | `(ram, 0x141c570, 4)` | `(ram, 0x141c570, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x113b105` | **INDIRECT** | `(ram, 0x141c574, 4)` | `(ram, 0x141c574, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x113b105` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x113b105` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x113b105` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 485 | `0x113b112` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a49d0, 8), (ram, 0x141c540, 4), (register, 0x0,...` | Direct function call |
| 486 | `0x113b112` | **INDIRECT** | `(ram, 0x141c444, 4)` | `(ram, 0x141c444, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x113b112` | **INDIRECT** | `(ram, 0x141c448, 4)` | `(ram, 0x141c448, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x113b112` | **INDIRECT** | `(ram, 0x141c44c, 4)` | `(ram, 0x141c44c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x113b112` | **INDIRECT** | `(ram, 0x141c450, 4)` | `(ram, 0x141c450, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x113b112` | **INDIRECT** | `(ram, 0x141c454, 4)` | `(ram, 0x141c454, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x113b112` | **INDIRECT** | `(ram, 0x141c458, 4)` | `(ram, 0x141c458, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x113b112` | **INDIRECT** | `(ram, 0x141c45c, 4)` | `(ram, 0x141c45c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x113b112` | **INDIRECT** | `(ram, 0x141c460, 4)` | `(ram, 0x141c460, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x113b112` | **INDIRECT** | `(ram, 0x141c464, 4)` | `(ram, 0x141c464, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x113b112` | **INDIRECT** | `(ram, 0x141c468, 4)` | `(ram, 0x141c468, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x113b112` | **INDIRECT** | `(ram, 0x141c46c, 4)` | `(ram, 0x141c46c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x113b112` | **INDIRECT** | `(ram, 0x141c470, 4)` | `(ram, 0x141c470, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x113b112` | **INDIRECT** | `(ram, 0x141c474, 4)` | `(ram, 0x141c474, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x113b112` | **INDIRECT** | `(ram, 0x141c478, 4)` | `(ram, 0x141c478, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x113b112` | **INDIRECT** | `(ram, 0x141c47c, 4)` | `(ram, 0x141c47c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x113b112` | **INDIRECT** | `(ram, 0x141c480, 4)` | `(ram, 0x141c480, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x113b112` | **INDIRECT** | `(ram, 0x141c484, 4)` | `(ram, 0x141c484, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x113b112` | **INDIRECT** | `(ram, 0x141c488, 4)` | `(ram, 0x141c488, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x113b112` | **INDIRECT** | `(ram, 0x141c48c, 4)` | `(ram, 0x141c48c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x113b112` | **INDIRECT** | `(ram, 0x141c490, 4)` | `(ram, 0x141c490, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x113b112` | **INDIRECT** | `(ram, 0x141c494, 4)` | `(ram, 0x141c494, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x113b112` | **INDIRECT** | `(ram, 0x141c498, 4)` | `(ram, 0x141c498, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x113b112` | **INDIRECT** | `(ram, 0x141c49c, 4)` | `(ram, 0x141c49c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4a0, 4)` | `(ram, 0x141c4a0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4a8, 4)` | `(ram, 0x141c4a8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4ac, 4)` | `(ram, 0x141c4ac, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4b0, 4)` | `(ram, 0x141c4b0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4b4, 4)` | `(ram, 0x141c4b4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4b8, 4)` | `(ram, 0x141c4b8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4bc, 4)` | `(ram, 0x141c4bc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4c0, 4)` | `(ram, 0x141c4c0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4c4, 4)` | `(ram, 0x141c4c4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4c8, 4)` | `(ram, 0x141c4c8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4cc, 4)` | `(ram, 0x141c4cc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4d0, 4)` | `(ram, 0x141c4d0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4d4, 4)` | `(ram, 0x141c4d4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4d8, 4)` | `(ram, 0x141c4d8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4dc, 4)` | `(ram, 0x141c4dc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4e0, 4)` | `(ram, 0x141c4e0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4e4, 4)` | `(ram, 0x141c4e4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4e8, 4)` | `(ram, 0x141c4e8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4ec, 4)` | `(ram, 0x141c4ec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4f0, 4)` | `(ram, 0x141c4f0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4f4, 4)` | `(ram, 0x141c4f4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4f8, 4)` | `(ram, 0x141c4f8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x113b112` | **INDIRECT** | `(ram, 0x141c4fc, 4)` | `(ram, 0x141c4fc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x113b112` | **INDIRECT** | `(ram, 0x141c500, 4)` | `(ram, 0x141c500, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x113b112` | **INDIRECT** | `(ram, 0x141c504, 4)` | `(ram, 0x141c504, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x113b112` | **INDIRECT** | `(ram, 0x141c508, 4)` | `(ram, 0x141c508, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x113b112` | **INDIRECT** | `(ram, 0x141c50c, 4)` | `(ram, 0x141c50c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x113b112` | **INDIRECT** | `(ram, 0x141c510, 4)` | `(ram, 0x141c510, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x113b112` | **INDIRECT** | `(ram, 0x141c514, 4)` | `(ram, 0x141c514, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x113b112` | **INDIRECT** | `(ram, 0x141c518, 4)` | `(ram, 0x141c518, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x113b112` | **INDIRECT** | `(ram, 0x141c51c, 4)` | `(ram, 0x141c51c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x113b112` | **INDIRECT** | `(ram, 0x141c520, 4)` | `(ram, 0x141c520, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x113b112` | **INDIRECT** | `(ram, 0x141c524, 4)` | `(ram, 0x141c524, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x113b112` | **INDIRECT** | `(ram, 0x141c528, 4)` | `(ram, 0x141c528, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x113b112` | **INDIRECT** | `(ram, 0x141c52c, 4)` | `(ram, 0x141c52c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x113b112` | **INDIRECT** | `(ram, 0x141c530, 4)` | `(ram, 0x141c530, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x113b112` | **INDIRECT** | `(ram, 0x141c534, 4)` | `(ram, 0x141c534, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x113b112` | **INDIRECT** | `(ram, 0x141c538, 4)` | `(ram, 0x141c538, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x113b112` | **INDIRECT** | `(ram, 0x141c53c, 4)` | `(ram, 0x141c53c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x113b112` | **INDIRECT** | `(ram, 0x141c540, 4)` | `(ram, 0x141c540, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x113b112` | **INDIRECT** | `(ram, 0x141c544, 4)` | `(ram, 0x141c544, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x113b112` | **INDIRECT** | `(ram, 0x141c548, 4)` | `(ram, 0x141c548, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x113b112` | **INDIRECT** | `(ram, 0x141c54c, 4)` | `(ram, 0x141c54c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x113b112` | **INDIRECT** | `(ram, 0x141c550, 4)` | `(ram, 0x141c550, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x113b112` | **INDIRECT** | `(ram, 0x141c554, 4)` | `(ram, 0x141c554, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x113b112` | **INDIRECT** | `(ram, 0x141c558, 4)` | `(ram, 0x141c558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x113b112` | **INDIRECT** | `(ram, 0x141c55c, 4)` | `(ram, 0x141c55c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x113b112` | **INDIRECT** | `(ram, 0x141c560, 4)` | `(ram, 0x141c560, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x113b112` | **INDIRECT** | `(ram, 0x141c564, 4)` | `(ram, 0x141c564, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x113b112` | **INDIRECT** | `(ram, 0x141c568, 4)` | `(ram, 0x141c568, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x113b112` | **INDIRECT** | `(ram, 0x141c56c, 4)` | `(ram, 0x141c56c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x113b112` | **INDIRECT** | `(ram, 0x141c570, 4)` | `(ram, 0x141c570, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x113b112` | **INDIRECT** | `(ram, 0x141c574, 4)` | `(ram, 0x141c574, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 562 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c444, 4)` | `(ram, 0x141c444, 4), (ram, 0x141c444, 4), (ram, 0x141c444...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c448, 4)` | `(ram, 0x141c448, 4), (ram, 0x141c448, 4), (ram, 0x141c448...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c44c, 4)` | `(ram, 0x141c44c, 4), (ram, 0x141c44c, 4), (ram, 0x141c44c...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c450, 4)` | `(ram, 0x141c450, 4), (ram, 0x141c450, 4), (ram, 0x141c450...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c454, 4)` | `(ram, 0x141c454, 4), (ram, 0x141c454, 4), (ram, 0x141c454...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c458, 4)` | `(ram, 0x141c458, 4), (ram, 0x141c458, 4), (ram, 0x141c458...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c45c, 4)` | `(ram, 0x141c45c, 4), (ram, 0x141c45c, 4), (ram, 0x141c45c...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c460, 4)` | `(ram, 0x141c460, 4), (ram, 0x141c460, 4), (ram, 0x141c460...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c464, 4)` | `(ram, 0x141c464, 4), (ram, 0x141c464, 4), (ram, 0x141c464...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c468, 4)` | `(ram, 0x141c468, 4), (ram, 0x141c468, 4), (ram, 0x141c468...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c46c, 4)` | `(ram, 0x141c46c, 4), (ram, 0x141c46c, 4), (ram, 0x141c46c...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c470, 4)` | `(ram, 0x141c470, 4), (ram, 0x141c470, 4), (ram, 0x141c470...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c474, 4)` | `(ram, 0x141c474, 4), (ram, 0x141c474, 4), (ram, 0x141c474...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c478, 4)` | `(ram, 0x141c478, 4), (ram, 0x141c478, 4), (ram, 0x141c478...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c47c, 4)` | `(ram, 0x141c47c, 4), (ram, 0x141c47c, 4), (ram, 0x141c47c...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c480, 4)` | `(ram, 0x141c480, 4), (ram, 0x141c480, 4), (ram, 0x141c480...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c484, 4)` | `(ram, 0x141c484, 4), (ram, 0x141c484, 4), (ram, 0x141c484...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c488, 4)` | `(ram, 0x141c488, 4), (ram, 0x141c488, 4), (ram, 0x141c488...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c48c, 4)` | `(ram, 0x141c48c, 4), (ram, 0x141c48c, 4), (ram, 0x141c48c...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c490, 4)` | `(ram, 0x141c490, 4), (ram, 0x141c490, 4), (ram, 0x141c490...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c494, 4)` | `(ram, 0x141c494, 4), (ram, 0x141c494, 4), (ram, 0x141c494...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c498, 4)` | `(ram, 0x141c498, 4), (ram, 0x141c498, 4), (ram, 0x141c498...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c49c, 4)` | `(ram, 0x141c49c, 4), (ram, 0x141c49c, 4), (ram, 0x141c49c...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4a0, 4)` | `(ram, 0x141c4a0, 4), (ram, 0x141c4a0, 4), (ram, 0x141c4a0...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4a8, 4)` | `(ram, 0x141c4a8, 4), (ram, 0x141c4a8, 4), (ram, 0x141c4a8...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4ac, 4)` | `(ram, 0x141c4ac, 4), (ram, 0x141c4ac, 4), (ram, 0x141c4ac...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4b0, 4)` | `(ram, 0x141c4b0, 4), (ram, 0x141c4b0, 4), (ram, 0x141c4b0...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4b4, 4)` | `(ram, 0x141c4b4, 4), (ram, 0x141c4b4, 4), (ram, 0x141c4b4...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4b8, 4)` | `(ram, 0x141c4b8, 4), (ram, 0x141c4b8, 4), (ram, 0x141c4b8...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4bc, 4)` | `(ram, 0x141c4bc, 4), (ram, 0x141c4bc, 4), (ram, 0x141c4bc...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4c0, 4)` | `(ram, 0x141c4c0, 4), (ram, 0x141c4c0, 4), (ram, 0x141c4c0...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4c4, 4)` | `(ram, 0x141c4c4, 4), (ram, 0x141c4c4, 4), (ram, 0x141c4c4...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4c8, 4)` | `(ram, 0x141c4c8, 4), (ram, 0x141c4c8, 4), (ram, 0x141c4c8...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4cc, 4)` | `(ram, 0x141c4cc, 4), (ram, 0x141c4cc, 4), (ram, 0x141c4cc...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4d0, 4)` | `(ram, 0x141c4d0, 4), (ram, 0x141c4d0, 4), (ram, 0x141c4d0...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4d4, 4)` | `(ram, 0x141c4d4, 4), (ram, 0x141c4d4, 4), (ram, 0x141c4d4...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4d8, 4)` | `(ram, 0x141c4d8, 4), (ram, 0x141c4d8, 4), (ram, 0x141c4d8...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4dc, 4)` | `(ram, 0x141c4dc, 4), (ram, 0x141c4dc, 4), (ram, 0x141c4dc...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4e0, 4)` | `(ram, 0x141c4e0, 4), (ram, 0x141c4e0, 4), (ram, 0x141c4e0...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4e4, 4)` | `(ram, 0x141c4e4, 4), (ram, 0x141c4e4, 4), (ram, 0x141c4e4...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4e8, 4)` | `(ram, 0x141c4e8, 4), (ram, 0x141c4e8, 4), (ram, 0x141c4e8...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4ec, 4)` | `(ram, 0x141c4ec, 4), (ram, 0x141c4ec, 4), (ram, 0x141c4ec...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4f0, 4)` | `(ram, 0x141c4f0, 4), (ram, 0x141c4f0, 4), (ram, 0x141c4f0...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4f4, 4)` | `(ram, 0x141c4f4, 4), (ram, 0x141c4f4, 4), (ram, 0x141c4f4...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4f8, 4)` | `(ram, 0x141c4f8, 4), (ram, 0x141c4f8, 4), (ram, 0x141c4f8...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c4fc, 4)` | `(ram, 0x141c4fc, 4), (ram, 0x141c4fc, 4), (ram, 0x141c4fc...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c500, 4)` | `(ram, 0x141c500, 4), (ram, 0x141c500, 4), (ram, 0x141c500...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c504, 4)` | `(ram, 0x141c504, 4), (ram, 0x141c504, 4), (ram, 0x141c504...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c508, 4)` | `(ram, 0x141c508, 4), (ram, 0x141c508, 4), (ram, 0x141c508...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c50c, 4)` | `(ram, 0x141c50c, 4), (ram, 0x141c50c, 4), (ram, 0x141c50c...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c510, 4)` | `(ram, 0x141c510, 4), (ram, 0x141c510, 4), (ram, 0x141c510...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c514, 4)` | `(ram, 0x141c514, 4), (ram, 0x141c514, 4), (ram, 0x141c514...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c518, 4)` | `(ram, 0x141c518, 4), (ram, 0x141c518, 4), (ram, 0x141c518...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c51c, 4)` | `(ram, 0x141c51c, 4), (ram, 0x141c51c, 4), (ram, 0x141c51c...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c520, 4)` | `(ram, 0x141c520, 4), (ram, 0x141c520, 4), (ram, 0x141c520...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c524, 4)` | `(ram, 0x141c524, 4), (ram, 0x141c524, 4), (ram, 0x141c524...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c528, 4)` | `(ram, 0x141c528, 4), (ram, 0x141c528, 4), (ram, 0x141c528...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c52c, 4)` | `(ram, 0x141c52c, 4), (ram, 0x141c52c, 4), (ram, 0x141c52c...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c530, 4)` | `(ram, 0x141c530, 4), (ram, 0x141c530, 4), (ram, 0x141c530...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c534, 4)` | `(ram, 0x141c534, 4), (ram, 0x141c534, 4), (ram, 0x141c534...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c538, 4)` | `(ram, 0x141c538, 4), (ram, 0x141c538, 4), (ram, 0x141c538...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c53c, 4)` | `(ram, 0x141c53c, 4), (ram, 0x141c53c, 4), (ram, 0x141c53c...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c540, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c544, 4)` | `(ram, 0x141c544, 4), (ram, 0x141c544, 4), (ram, 0x141c544...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c548, 4)` | `(ram, 0x141c548, 4), (ram, 0x141c548, 4), (ram, 0x141c548...` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c54c, 4)` | `(ram, 0x141c54c, 4), (ram, 0x141c54c, 4), (ram, 0x141c54c...` | SSA phi-node: merge values from multiple contro... |
| 628 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c550, 4)` | `(ram, 0x141c550, 4), (ram, 0x141c550, 4), (ram, 0x141c550...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c554, 4)` | `(ram, 0x141c554, 4), (ram, 0x141c554, 4), (ram, 0x141c554...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c558, 4)` | `(ram, 0x141c558, 4), (ram, 0x141c558, 4), (ram, 0x141c558...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c55c, 4)` | `(ram, 0x141c55c, 4), (ram, 0x141c55c, 4), (ram, 0x141c55c...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c560, 4)` | `(ram, 0x141c560, 4), (ram, 0x141c560, 4), (ram, 0x141c560...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c564, 4)` | `(ram, 0x141c564, 4), (ram, 0x141c564, 4), (ram, 0x141c564...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c568, 4)` | `(ram, 0x141c568, 4), (ram, 0x141c568, 4), (ram, 0x141c568...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c56c, 4)` | `(ram, 0x141c56c, 4), (ram, 0x141c56c, 4), (ram, 0x141c56c...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c570, 4)` | `(ram, 0x141c570, 4), (ram, 0x141c570, 4), (ram, 0x141c570...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x113b11c` | **MULTIEQUAL** | `(ram, 0x141c574, 4)` | `(ram, 0x141c574, 4), (ram, 0x141c574, 4), (ram, 0x141c574...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x113b11c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (register, 0x8, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 639 | `0x113b124` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113efb0, 8), (const, 0x43c01d7d, 4)` | Direct function call |
| 640 | `0x113b124` | **INDIRECT** | `(ram, 0x141c444, 4)` | `(ram, 0x141c444, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x113b124` | **INDIRECT** | `(ram, 0x141c448, 4)` | `(ram, 0x141c448, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x113b124` | **INDIRECT** | `(ram, 0x141c44c, 4)` | `(ram, 0x141c44c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x113b124` | **INDIRECT** | `(ram, 0x141c450, 4)` | `(ram, 0x141c450, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x113b124` | **INDIRECT** | `(ram, 0x141c454, 4)` | `(ram, 0x141c454, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x113b124` | **INDIRECT** | `(ram, 0x141c458, 4)` | `(ram, 0x141c458, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x113b124` | **INDIRECT** | `(ram, 0x141c45c, 4)` | `(ram, 0x141c45c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x113b124` | **INDIRECT** | `(ram, 0x141c460, 4)` | `(ram, 0x141c460, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x113b124` | **INDIRECT** | `(ram, 0x141c464, 4)` | `(ram, 0x141c464, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x113b124` | **INDIRECT** | `(ram, 0x141c468, 4)` | `(ram, 0x141c468, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x113b124` | **INDIRECT** | `(ram, 0x141c46c, 4)` | `(ram, 0x141c46c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x113b124` | **INDIRECT** | `(ram, 0x141c470, 4)` | `(ram, 0x141c470, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x113b124` | **INDIRECT** | `(ram, 0x141c474, 4)` | `(ram, 0x141c474, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x113b124` | **INDIRECT** | `(ram, 0x141c478, 4)` | `(ram, 0x141c478, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x113b124` | **INDIRECT** | `(ram, 0x141c47c, 4)` | `(ram, 0x141c47c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x113b124` | **INDIRECT** | `(ram, 0x141c480, 4)` | `(ram, 0x141c480, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x113b124` | **INDIRECT** | `(ram, 0x141c484, 4)` | `(ram, 0x141c484, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x113b124` | **INDIRECT** | `(ram, 0x141c488, 4)` | `(ram, 0x141c488, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x113b124` | **INDIRECT** | `(ram, 0x141c48c, 4)` | `(ram, 0x141c48c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x113b124` | **INDIRECT** | `(ram, 0x141c490, 4)` | `(ram, 0x141c490, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x113b124` | **INDIRECT** | `(ram, 0x141c494, 4)` | `(ram, 0x141c494, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x113b124` | **INDIRECT** | `(ram, 0x141c498, 4)` | `(ram, 0x141c498, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x113b124` | **INDIRECT** | `(ram, 0x141c49c, 4)` | `(ram, 0x141c49c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4a0, 4)` | `(ram, 0x141c4a0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4a8, 4)` | `(ram, 0x141c4a8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4ac, 4)` | `(ram, 0x141c4ac, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4b0, 4)` | `(ram, 0x141c4b0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4b4, 4)` | `(ram, 0x141c4b4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4b8, 4)` | `(ram, 0x141c4b8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4bc, 4)` | `(ram, 0x141c4bc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4c0, 4)` | `(ram, 0x141c4c0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4c4, 4)` | `(ram, 0x141c4c4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4c8, 4)` | `(ram, 0x141c4c8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4cc, 4)` | `(ram, 0x141c4cc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4d0, 4)` | `(ram, 0x141c4d0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4d4, 4)` | `(ram, 0x141c4d4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4d8, 4)` | `(ram, 0x141c4d8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4dc, 4)` | `(ram, 0x141c4dc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4e0, 4)` | `(ram, 0x141c4e0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4e4, 4)` | `(ram, 0x141c4e4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4e8, 4)` | `(ram, 0x141c4e8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4ec, 4)` | `(ram, 0x141c4ec, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4f0, 4)` | `(ram, 0x141c4f0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4f4, 4)` | `(ram, 0x141c4f4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4f8, 4)` | `(ram, 0x141c4f8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x113b124` | **INDIRECT** | `(ram, 0x141c4fc, 4)` | `(ram, 0x141c4fc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x113b124` | **INDIRECT** | `(ram, 0x141c500, 4)` | `(ram, 0x141c500, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x113b124` | **INDIRECT** | `(ram, 0x141c504, 4)` | `(ram, 0x141c504, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x113b124` | **INDIRECT** | `(ram, 0x141c508, 4)` | `(ram, 0x141c508, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x113b124` | **INDIRECT** | `(ram, 0x141c50c, 4)` | `(ram, 0x141c50c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x113b124` | **INDIRECT** | `(ram, 0x141c510, 4)` | `(ram, 0x141c510, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x113b124` | **INDIRECT** | `(ram, 0x141c514, 4)` | `(ram, 0x141c514, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x113b124` | **INDIRECT** | `(ram, 0x141c518, 4)` | `(ram, 0x141c518, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x113b124` | **INDIRECT** | `(ram, 0x141c51c, 4)` | `(ram, 0x141c51c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x113b124` | **INDIRECT** | `(ram, 0x141c520, 4)` | `(ram, 0x141c520, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x113b124` | **INDIRECT** | `(ram, 0x141c524, 4)` | `(ram, 0x141c524, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x113b124` | **INDIRECT** | `(ram, 0x141c528, 4)` | `(ram, 0x141c528, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x113b124` | **INDIRECT** | `(ram, 0x141c52c, 4)` | `(ram, 0x141c52c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x113b124` | **INDIRECT** | `(ram, 0x141c530, 4)` | `(ram, 0x141c530, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x113b124` | **INDIRECT** | `(ram, 0x141c534, 4)` | `(ram, 0x141c534, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x113b124` | **INDIRECT** | `(ram, 0x141c538, 4)` | `(ram, 0x141c538, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x113b124` | **INDIRECT** | `(ram, 0x141c53c, 4)` | `(ram, 0x141c53c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x113b124` | **INDIRECT** | `(ram, 0x141c540, 4)` | `(ram, 0x141c540, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x113b124` | **INDIRECT** | `(ram, 0x141c544, 4)` | `(ram, 0x141c544, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x113b124` | **INDIRECT** | `(ram, 0x141c548, 4)` | `(ram, 0x141c548, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x113b124` | **INDIRECT** | `(ram, 0x141c54c, 4)` | `(ram, 0x141c54c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x113b124` | **INDIRECT** | `(ram, 0x141c550, 4)` | `(ram, 0x141c550, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x113b124` | **INDIRECT** | `(ram, 0x141c554, 4)` | `(ram, 0x141c554, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x113b124` | **INDIRECT** | `(ram, 0x141c558, 4)` | `(ram, 0x141c558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x113b124` | **INDIRECT** | `(ram, 0x141c55c, 4)` | `(ram, 0x141c55c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x113b124` | **INDIRECT** | `(ram, 0x141c560, 4)` | `(ram, 0x141c560, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x113b124` | **INDIRECT** | `(ram, 0x141c564, 4)` | `(ram, 0x141c564, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x113b124` | **INDIRECT** | `(ram, 0x141c568, 4)` | `(ram, 0x141c568, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x113b124` | **INDIRECT** | `(ram, 0x141c56c, 4)` | `(ram, 0x141c56c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x113b124` | **INDIRECT** | `(ram, 0x141c570, 4)` | `(ram, 0x141c570, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x113b124` | **INDIRECT** | `(ram, 0x141c574, 4)` | `(ram, 0x141c574, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 716 | `0x113b12e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 717 | `0x113b135` | **CBRANCH** | `` | `(ram, 0x113b1a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 718 | `0x113b13a` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x41c64e6d, 4)` | Integer multiplication |
| | | | | | |
| 719 | `0x113b140` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3039, 4)` | Integer addition |
| | | | | | |
| 720 | `0x113b157` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x21, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 721 | `0x113b159` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 722 | `0x113b164` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a4e30, 8), (register, 0x0, 4), (register, 0x8, ...` | Direct function call |
| 723 | `0x113b164` | **INDIRECT** | `(ram, 0x141c444, 4)` | `(ram, 0x141c444, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x113b164` | **INDIRECT** | `(ram, 0x141c448, 4)` | `(ram, 0x141c448, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x113b164` | **INDIRECT** | `(ram, 0x141c44c, 4)` | `(ram, 0x141c44c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x113b164` | **INDIRECT** | `(ram, 0x141c450, 4)` | `(ram, 0x141c450, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x113b164` | **INDIRECT** | `(ram, 0x141c454, 4)` | `(ram, 0x141c454, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x113b164` | **INDIRECT** | `(ram, 0x141c458, 4)` | `(ram, 0x141c458, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x113b164` | **INDIRECT** | `(ram, 0x141c45c, 4)` | `(ram, 0x141c45c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x113b164` | **INDIRECT** | `(ram, 0x141c460, 4)` | `(ram, 0x141c460, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x113b164` | **INDIRECT** | `(ram, 0x141c464, 4)` | `(ram, 0x141c464, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x113b164` | **INDIRECT** | `(ram, 0x141c468, 4)` | `(ram, 0x141c468, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x113b164` | **INDIRECT** | `(ram, 0x141c46c, 4)` | `(ram, 0x141c46c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x113b164` | **INDIRECT** | `(ram, 0x141c470, 4)` | `(ram, 0x141c470, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x113b164` | **INDIRECT** | `(ram, 0x141c474, 4)` | `(ram, 0x141c474, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x113b164` | **INDIRECT** | `(ram, 0x141c478, 4)` | `(ram, 0x141c478, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x113b164` | **INDIRECT** | `(ram, 0x141c47c, 4)` | `(ram, 0x141c47c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x113b164` | **INDIRECT** | `(ram, 0x141c480, 4)` | `(ram, 0x141c480, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x113b164` | **INDIRECT** | `(ram, 0x141c484, 4)` | `(ram, 0x141c484, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x113b164` | **INDIRECT** | `(ram, 0x141c488, 4)` | `(ram, 0x141c488, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x113b164` | **INDIRECT** | `(ram, 0x141c48c, 4)` | `(ram, 0x141c48c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x113b164` | **INDIRECT** | `(ram, 0x141c490, 4)` | `(ram, 0x141c490, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x113b164` | **INDIRECT** | `(ram, 0x141c494, 4)` | `(ram, 0x141c494, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x113b164` | **INDIRECT** | `(ram, 0x141c498, 4)` | `(ram, 0x141c498, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x113b164` | **INDIRECT** | `(ram, 0x141c49c, 4)` | `(ram, 0x141c49c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4a0, 4)` | `(ram, 0x141c4a0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4a8, 4)` | `(ram, 0x141c4a8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4ac, 4)` | `(ram, 0x141c4ac, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4b0, 4)` | `(ram, 0x141c4b0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4b4, 4)` | `(ram, 0x141c4b4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4b8, 4)` | `(ram, 0x141c4b8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4bc, 4)` | `(ram, 0x141c4bc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4c0, 4)` | `(ram, 0x141c4c0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4c4, 4)` | `(ram, 0x141c4c4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4c8, 4)` | `(ram, 0x141c4c8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4cc, 4)` | `(ram, 0x141c4cc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4d0, 4)` | `(ram, 0x141c4d0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4d4, 4)` | `(ram, 0x141c4d4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4d8, 4)` | `(ram, 0x141c4d8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4dc, 4)` | `(ram, 0x141c4dc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4e0, 4)` | `(ram, 0x141c4e0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4e4, 4)` | `(ram, 0x141c4e4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4e8, 4)` | `(ram, 0x141c4e8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4ec, 4)` | `(ram, 0x141c4ec, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4f0, 4)` | `(ram, 0x141c4f0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4f4, 4)` | `(ram, 0x141c4f4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4f8, 4)` | `(ram, 0x141c4f8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x113b164` | **INDIRECT** | `(ram, 0x141c4fc, 4)` | `(ram, 0x141c4fc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x113b164` | **INDIRECT** | `(ram, 0x141c500, 4)` | `(ram, 0x141c500, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x113b164` | **INDIRECT** | `(ram, 0x141c504, 4)` | `(ram, 0x141c504, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x113b164` | **INDIRECT** | `(ram, 0x141c508, 4)` | `(ram, 0x141c508, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x113b164` | **INDIRECT** | `(ram, 0x141c50c, 4)` | `(ram, 0x141c50c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x113b164` | **INDIRECT** | `(ram, 0x141c510, 4)` | `(ram, 0x141c510, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x113b164` | **INDIRECT** | `(ram, 0x141c514, 4)` | `(ram, 0x141c514, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x113b164` | **INDIRECT** | `(ram, 0x141c518, 4)` | `(ram, 0x141c518, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x113b164` | **INDIRECT** | `(ram, 0x141c51c, 4)` | `(ram, 0x141c51c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x113b164` | **INDIRECT** | `(ram, 0x141c520, 4)` | `(ram, 0x141c520, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x113b164` | **INDIRECT** | `(ram, 0x141c524, 4)` | `(ram, 0x141c524, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x113b164` | **INDIRECT** | `(ram, 0x141c528, 4)` | `(ram, 0x141c528, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x113b164` | **INDIRECT** | `(ram, 0x141c52c, 4)` | `(ram, 0x141c52c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x113b164` | **INDIRECT** | `(ram, 0x141c530, 4)` | `(ram, 0x141c530, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x113b164` | **INDIRECT** | `(ram, 0x141c534, 4)` | `(ram, 0x141c534, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x113b164` | **INDIRECT** | `(ram, 0x141c538, 4)` | `(register, 0x0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x113b164` | **INDIRECT** | `(ram, 0x141c53c, 4)` | `(ram, 0x141c53c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x113b164` | **INDIRECT** | `(ram, 0x141c540, 4)` | `(ram, 0x141c540, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x113b164` | **INDIRECT** | `(ram, 0x141c544, 4)` | `(ram, 0x141c544, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x113b164` | **INDIRECT** | `(ram, 0x141c548, 4)` | `(ram, 0x141c548, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x113b164` | **INDIRECT** | `(ram, 0x141c54c, 4)` | `(ram, 0x141c54c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x113b164` | **INDIRECT** | `(ram, 0x141c550, 4)` | `(ram, 0x141c550, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x113b164` | **INDIRECT** | `(ram, 0x141c554, 4)` | `(ram, 0x141c554, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x113b164` | **INDIRECT** | `(ram, 0x141c558, 4)` | `(ram, 0x141c558, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x113b164` | **INDIRECT** | `(ram, 0x141c55c, 4)` | `(ram, 0x141c55c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x113b164` | **INDIRECT** | `(ram, 0x141c560, 4)` | `(ram, 0x141c560, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x113b164` | **INDIRECT** | `(ram, 0x141c564, 4)` | `(ram, 0x141c564, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x113b164` | **INDIRECT** | `(ram, 0x141c568, 4)` | `(ram, 0x141c568, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x113b164` | **INDIRECT** | `(ram, 0x141c56c, 4)` | `(ram, 0x141c56c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x113b164` | **INDIRECT** | `(ram, 0x141c570, 4)` | `(ram, 0x141c570, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x113b164` | **INDIRECT** | `(ram, 0x141c574, 4)` | `(ram, 0x141c574, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 799 | `0x113b16e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 800 | `0x113b172` | **CBRANCH** | `` | `(ram, 0x113b1a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 801 | `0x113b174` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 802 | `0x113b180` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x21, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 803 | `0x113b182` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 804 | `0x113b186` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 805 | `0x113b190` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113efb0, 8), (const, 0x43c01d7d, 4)` | Direct function call |
| 806 | `0x113b190` | **INDIRECT** | `(ram, 0x141c444, 4)` | `(ram, 0x141c444, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x113b190` | **INDIRECT** | `(ram, 0x141c448, 4)` | `(ram, 0x141c448, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x113b190` | **INDIRECT** | `(ram, 0x141c44c, 4)` | `(ram, 0x141c44c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x113b190` | **INDIRECT** | `(ram, 0x141c450, 4)` | `(ram, 0x141c450, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x113b190` | **INDIRECT** | `(ram, 0x141c454, 4)` | `(ram, 0x141c454, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x113b190` | **INDIRECT** | `(ram, 0x141c458, 4)` | `(ram, 0x141c458, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x113b190` | **INDIRECT** | `(ram, 0x141c45c, 4)` | `(ram, 0x141c45c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x113b190` | **INDIRECT** | `(ram, 0x141c460, 4)` | `(ram, 0x141c460, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x113b190` | **INDIRECT** | `(ram, 0x141c464, 4)` | `(ram, 0x141c464, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x113b190` | **INDIRECT** | `(ram, 0x141c468, 4)` | `(ram, 0x141c468, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x113b190` | **INDIRECT** | `(ram, 0x141c46c, 4)` | `(ram, 0x141c46c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x113b190` | **INDIRECT** | `(ram, 0x141c470, 4)` | `(ram, 0x141c470, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x113b190` | **INDIRECT** | `(ram, 0x141c474, 4)` | `(ram, 0x141c474, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x113b190` | **INDIRECT** | `(ram, 0x141c478, 4)` | `(ram, 0x141c478, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x113b190` | **INDIRECT** | `(ram, 0x141c47c, 4)` | `(ram, 0x141c47c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x113b190` | **INDIRECT** | `(ram, 0x141c480, 4)` | `(ram, 0x141c480, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x113b190` | **INDIRECT** | `(ram, 0x141c484, 4)` | `(ram, 0x141c484, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x113b190` | **INDIRECT** | `(ram, 0x141c488, 4)` | `(ram, 0x141c488, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x113b190` | **INDIRECT** | `(ram, 0x141c48c, 4)` | `(ram, 0x141c48c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x113b190` | **INDIRECT** | `(ram, 0x141c490, 4)` | `(ram, 0x141c490, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x113b190` | **INDIRECT** | `(ram, 0x141c494, 4)` | `(ram, 0x141c494, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x113b190` | **INDIRECT** | `(ram, 0x141c498, 4)` | `(ram, 0x141c498, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x113b190` | **INDIRECT** | `(ram, 0x141c49c, 4)` | `(ram, 0x141c49c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4a0, 4)` | `(ram, 0x141c4a0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4a8, 4)` | `(ram, 0x141c4a8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4ac, 4)` | `(ram, 0x141c4ac, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4b0, 4)` | `(ram, 0x141c4b0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4b4, 4)` | `(ram, 0x141c4b4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4b8, 4)` | `(ram, 0x141c4b8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4bc, 4)` | `(ram, 0x141c4bc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4c0, 4)` | `(ram, 0x141c4c0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4c4, 4)` | `(ram, 0x141c4c4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4c8, 4)` | `(ram, 0x141c4c8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4cc, 4)` | `(ram, 0x141c4cc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4d0, 4)` | `(ram, 0x141c4d0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4d4, 4)` | `(ram, 0x141c4d4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4d8, 4)` | `(ram, 0x141c4d8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4dc, 4)` | `(ram, 0x141c4dc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4e0, 4)` | `(ram, 0x141c4e0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4e4, 4)` | `(ram, 0x141c4e4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4e8, 4)` | `(ram, 0x141c4e8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4ec, 4)` | `(ram, 0x141c4ec, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4f0, 4)` | `(ram, 0x141c4f0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4f4, 4)` | `(ram, 0x141c4f4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4f8, 4)` | `(ram, 0x141c4f8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x113b190` | **INDIRECT** | `(ram, 0x141c4fc, 4)` | `(ram, 0x141c4fc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x113b190` | **INDIRECT** | `(ram, 0x141c500, 4)` | `(ram, 0x141c500, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x113b190` | **INDIRECT** | `(ram, 0x141c504, 4)` | `(ram, 0x141c504, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x113b190` | **INDIRECT** | `(ram, 0x141c508, 4)` | `(ram, 0x141c508, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x113b190` | **INDIRECT** | `(ram, 0x141c50c, 4)` | `(ram, 0x141c50c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x113b190` | **INDIRECT** | `(ram, 0x141c510, 4)` | `(ram, 0x141c510, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x113b190` | **INDIRECT** | `(ram, 0x141c514, 4)` | `(ram, 0x141c514, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x113b190` | **INDIRECT** | `(ram, 0x141c518, 4)` | `(ram, 0x141c518, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x113b190` | **INDIRECT** | `(ram, 0x141c51c, 4)` | `(ram, 0x141c51c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x113b190` | **INDIRECT** | `(ram, 0x141c520, 4)` | `(ram, 0x141c520, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x113b190` | **INDIRECT** | `(ram, 0x141c524, 4)` | `(ram, 0x141c524, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x113b190` | **INDIRECT** | `(ram, 0x141c528, 4)` | `(ram, 0x141c528, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x113b190` | **INDIRECT** | `(ram, 0x141c52c, 4)` | `(ram, 0x141c52c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x113b190` | **INDIRECT** | `(ram, 0x141c530, 4)` | `(ram, 0x141c530, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x113b190` | **INDIRECT** | `(ram, 0x141c534, 4)` | `(ram, 0x141c534, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x113b190` | **INDIRECT** | `(ram, 0x141c538, 4)` | `(register, 0x0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x113b190` | **INDIRECT** | `(ram, 0x141c53c, 4)` | `(ram, 0x141c53c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x113b190` | **INDIRECT** | `(ram, 0x141c540, 4)` | `(ram, 0x141c540, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x113b190` | **INDIRECT** | `(ram, 0x141c544, 4)` | `(ram, 0x141c544, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x113b190` | **INDIRECT** | `(ram, 0x141c548, 4)` | `(ram, 0x141c548, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x113b190` | **INDIRECT** | `(ram, 0x141c54c, 4)` | `(ram, 0x141c54c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x113b190` | **INDIRECT** | `(ram, 0x141c550, 4)` | `(ram, 0x141c550, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x113b190` | **INDIRECT** | `(ram, 0x141c554, 4)` | `(ram, 0x141c554, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x113b190` | **INDIRECT** | `(ram, 0x141c558, 4)` | `(ram, 0x141c558, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x113b190` | **INDIRECT** | `(ram, 0x141c55c, 4)` | `(ram, 0x141c55c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x113b190` | **INDIRECT** | `(ram, 0x141c560, 4)` | `(ram, 0x141c560, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x113b190` | **INDIRECT** | `(ram, 0x141c564, 4)` | `(ram, 0x141c564, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x113b190` | **INDIRECT** | `(ram, 0x141c568, 4)` | `(ram, 0x141c568, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x113b190` | **INDIRECT** | `(ram, 0x141c56c, 4)` | `(ram, 0x141c56c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x113b190` | **INDIRECT** | `(ram, 0x141c570, 4)` | `(ram, 0x141c570, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x113b190` | **INDIRECT** | `(ram, 0x141c574, 4)` | `(ram, 0x141c574, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x113b190` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x113b190` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x113b190` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 885 | `0x113b19d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a49d0, 8), (ram, 0x141c538, 4), (register, 0x0,...` | Direct function call |
| 886 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c444, 4)` | `(ram, 0x141c444, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c448, 4)` | `(ram, 0x141c448, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c44c, 4)` | `(ram, 0x141c44c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c450, 4)` | `(ram, 0x141c450, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c454, 4)` | `(ram, 0x141c454, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c458, 4)` | `(ram, 0x141c458, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c45c, 4)` | `(ram, 0x141c45c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c460, 4)` | `(ram, 0x141c460, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c464, 4)` | `(ram, 0x141c464, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c468, 4)` | `(ram, 0x141c468, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c46c, 4)` | `(ram, 0x141c46c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c470, 4)` | `(ram, 0x141c470, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c474, 4)` | `(ram, 0x141c474, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c478, 4)` | `(ram, 0x141c478, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c47c, 4)` | `(ram, 0x141c47c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 901 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c480, 4)` | `(ram, 0x141c480, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 902 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c484, 4)` | `(ram, 0x141c484, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 903 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c488, 4)` | `(ram, 0x141c488, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 904 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c48c, 4)` | `(ram, 0x141c48c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 905 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c490, 4)` | `(ram, 0x141c490, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 906 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c494, 4)` | `(ram, 0x141c494, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 907 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c498, 4)` | `(ram, 0x141c498, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 908 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c49c, 4)` | `(ram, 0x141c49c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 909 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c4a0, 4)` | `(ram, 0x141c4a0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 910 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c4a8, 4)` | `(ram, 0x141c4a8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c4ac, 4)` | `(ram, 0x141c4ac, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c4b0, 4)` | `(ram, 0x141c4b0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c4b4, 4)` | `(ram, 0x141c4b4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c4b8, 4)` | `(ram, 0x141c4b8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c4bc, 4)` | `(ram, 0x141c4bc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c4c0, 4)` | `(ram, 0x141c4c0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c4c4, 4)` | `(ram, 0x141c4c4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c4c8, 4)` | `(ram, 0x141c4c8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c4cc, 4)` | `(ram, 0x141c4cc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x113b19d` | **INDIRECT** | `(ram, 0x141c4d0, 4)` | `(ram, 0x141c4d0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)