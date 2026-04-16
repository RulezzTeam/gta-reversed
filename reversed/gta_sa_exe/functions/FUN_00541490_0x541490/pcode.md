_Part 1 of 11_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00541490`

> **Function:** `FUN_00541490` | **Entry:** `0x541490` | **Total ops:** 10450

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
| 0 | `0x541495` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x420, 4)` | Store value to memory address |
| 1 | `0x541495` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x541495` | **INDIRECT** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x541495` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x541495` | **INDIRECT** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x541495` | **INDIRECT** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x541495` | **INDIRECT** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x541495` | **INDIRECT** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x541495` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x541495` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x541495` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x541495` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x541495` | **INDIRECT** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x541495` | **INDIRECT** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x541495` | **INDIRECT** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x541495` | **INDIRECT** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x541495` | **INDIRECT** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x541495` | **INDIRECT** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x541495` | **INDIRECT** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x541495` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x541495` | **INDIRECT** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x541495` | **INDIRECT** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x541495` | **INDIRECT** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x541495` | **INDIRECT** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x541495` | **INDIRECT** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x541495` | **INDIRECT** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x541495` | **INDIRECT** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x541495` | **INDIRECT** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x541495` | **INDIRECT** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x541495` | **INDIRECT** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x541495` | **INDIRECT** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x541495` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x541495` | **INDIRECT** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x541495` | **INDIRECT** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x541495` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x541495` | **INDIRECT** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x541495` | **INDIRECT** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x541495` | **INDIRECT** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x541495` | **INDIRECT** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x541495` | **INDIRECT** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x541495` | **INDIRECT** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x541495` | **INDIRECT** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x541495` | **INDIRECT** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x541495` | **INDIRECT** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x541495` | **INDIRECT** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x541495` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x541495` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x541495` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x541495` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x541495` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x541495` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x541495` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x541495` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x541495` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x541495` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x541495` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x541495` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x541495` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x541495` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x541495` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x541495` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x541495` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x541495` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x541495` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x541495` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x541495` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x541495` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x541495` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x541495` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x541495` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x541495` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x541495` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x541495` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x541495` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x541495` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x541495` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x541495` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x541495` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x541495` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x541495` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x541495` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x541495` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x541495` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x541495` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x541495` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x541495` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x541495` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x541495` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x541495` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x54149b` | **COPY** | `(register, 0x8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x5414a0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x5414a2` | **COPY** | `(unique, 0x100001b2, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x5414a3` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0x100001ba, 4), (register, 0x4, 4)` | Integer addition |
| 93 | `0x5414a3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x5414a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 95 | `0x5414a3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5414a3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100001b2, 4), (unique, 0x100001b6, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (ram, 0xb7313a, 2)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (ram, 0xb7313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (ram, 0xb7313e, 2)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (ram, 0xb73140, 2)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (ram, 0xb73142, 2)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (ram, 0xb73144, 2)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (ram, 0xb7314e, 2)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (ram, 0xb73150, 2)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (ram, 0xb73152, 2)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (ram, 0xb73154, 2)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (ram, 0xb73156, 2)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (ram, 0xb73158, 2)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (ram, 0xb7315a, 2)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (ram, 0xb7315e, 2)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (ram, 0xb73160, 2)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (ram, 0xb73162, 2)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (ram, 0xb73164, 2)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (ram, 0xb73166, 2)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (ram, 0xb73168, 2)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (ram, 0xb7316a, 2)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (ram, 0xb7316c, 2)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (ram, 0xb7316e, 2)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (ram, 0xb73170, 2)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (ram, 0xb73172, 2)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (ram, 0xb73176, 2)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (ram, 0xb73178, 2)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (ram, 0xb7317c, 2)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (ram, 0xb7317e, 2)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (ram, 0xb73180, 2)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (ram, 0xb73182, 2)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (ram, 0xb73184, 2)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (ram, 0xb73186, 2)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (ram, 0xb73188, 2)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (ram, 0xb7318a, 2)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (ram, 0xb7318c, 2)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (ram, 0xb7318e, 2)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (ram, 0xb733aa, 2)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (ram, 0xb733ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (ram, 0xb733ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (ram, 0xb733b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (ram, 0xb733b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (ram, 0xb733b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (ram, 0xb733be, 2)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (ram, 0xb733c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (ram, 0xb733c2, 2)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (ram, 0xb733c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (ram, 0xb733c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (ram, 0xb733c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (ram, 0xb733ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (ram, 0xb733ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (ram, 0xb733d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (ram, 0xb733d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (ram, 0xb733d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (ram, 0xb733d6, 2)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (ram, 0xb733d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (ram, 0xb733da, 2)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (ram, 0xb733dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (ram, 0xb733de, 2)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (ram, 0xb733e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (ram, 0xb733e2, 2)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (ram, 0xb733e6, 2)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (ram, 0xb733e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (ram, 0xb733ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (ram, 0xb733ee, 2)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (ram, 0xb733f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (ram, 0xb733f2, 2)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (ram, 0xb733f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (ram, 0xb733f6, 2)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (ram, 0xb733f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (ram, 0xb733fa, 2)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (ram, 0xb733fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5414a3` | **MULTIEQUAL** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (ram, 0xb733fe, 2)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x5414a3` | **PTRSUB** | `(unique, 0x1000019e, 4)` | `(const, 0x0, 4), (const, 0xb731a8, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x5414a3` | **CAST** | `(unique, 0x100001ba, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| 187 | `0x5414a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x5414ab` | **CBRANCH** | `` | `(ram, 0x5414bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x5414ad` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(unique, 0x100001c2, 4), (register, 0x4, 4)` | Integer addition |
| 190 | `0x5414ad` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x5414ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 192 | `0x5414ad` | **PTRSUB** | `(unique, 0x10000172, 4)` | `(const, 0x0, 4), (const, 0xb72f38, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x5414ad` | **CAST** | `(unique, 0x100001c2, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| 194 | `0x5414ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x5414b5` | **CBRANCH** | `` | `(ram, 0x5414bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x5414b7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 197 | `0x5414ba` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 198 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5414ba` | **INDIRECT** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5414ba` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5414ba` | **INDIRECT** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5414ba` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5414ba` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5414ba` | **INDIRECT** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5414ba` | **INDIRECT** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5414ba` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5414ba` | **INDIRECT** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5414ba` | **INDIRECT** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5414ba` | **INDIRECT** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5414ba` | **INDIRECT** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5414ba` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5414ba` | **INDIRECT** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5414ba` | **INDIRECT** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5414ba` | **INDIRECT** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5414ba` | **INDIRECT** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5414ba` | **INDIRECT** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5414ba` | **INDIRECT** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5414ba` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x5414bc` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(unique, 0x100001ca, 4), (register, 0x4, 4)` | Integer addition |
| 287 | `0x5414bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 288 | `0x5414bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 289 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (ram, 0xb7313a, 2), (ram, 0xb7313a, 2)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (ram, 0xb7313c, 2), (ram, 0xb7313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (ram, 0xb7313e, 2), (ram, 0xb7313e, 2)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (ram, 0xb73140, 2), (ram, 0xb73140, 2)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (ram, 0xb73142, 2), (ram, 0xb73142, 2)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (ram, 0xb73144, 2), (ram, 0xb73144, 2)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (ram, 0xb7314e, 2), (ram, 0xb7314e, 2)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (ram, 0xb73150, 2), (ram, 0xb73150, 2)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (ram, 0xb73152, 2), (ram, 0xb73152, 2)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (ram, 0xb73154, 2), (ram, 0xb73154, 2)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (ram, 0xb73156, 2), (ram, 0xb73156, 2)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (ram, 0xb73158, 2), (ram, 0xb73158, 2)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (ram, 0xb7315a, 2), (ram, 0xb7315a, 2)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (ram, 0xb7315e, 2), (ram, 0xb7315e, 2)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (ram, 0xb73160, 2), (ram, 0xb73160, 2)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (ram, 0xb73162, 2), (ram, 0xb73162, 2)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (ram, 0xb73164, 2), (ram, 0xb73164, 2)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (ram, 0xb73166, 2), (ram, 0xb73166, 2)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (ram, 0xb73168, 2), (ram, 0xb73168, 2)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (ram, 0xb7316a, 2), (ram, 0xb7316a, 2)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (ram, 0xb7316c, 2), (ram, 0xb7316c, 2)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (ram, 0xb7316e, 2), (ram, 0xb7316e, 2)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (ram, 0xb73170, 2), (ram, 0xb73170, 2)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (ram, 0xb73172, 2), (ram, 0xb73172, 2)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2), (ram, 0xb73174, 2)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (ram, 0xb73176, 2), (ram, 0xb73176, 2)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (ram, 0xb73178, 2), (ram, 0xb73178, 2)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (ram, 0xb7317c, 2), (ram, 0xb7317c, 2)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (ram, 0xb7317e, 2), (ram, 0xb7317e, 2)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (ram, 0xb73180, 2), (ram, 0xb73180, 2)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (ram, 0xb73182, 2), (ram, 0xb73182, 2)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (ram, 0xb73184, 2), (ram, 0xb73184, 2)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (ram, 0xb73186, 2), (ram, 0xb73186, 2)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (ram, 0xb73188, 2), (ram, 0xb73188, 2)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (ram, 0xb7318a, 2), (ram, 0xb7318a, 2)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (ram, 0xb7318c, 2), (ram, 0xb7318c, 2)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (ram, 0xb7318e, 2), (ram, 0xb7318e, 2)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (ram, 0xb733aa, 2), (ram, 0xb733aa, 2)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (ram, 0xb733ac, 2), (ram, 0xb733ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (ram, 0xb733ae, 2), (ram, 0xb733ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (ram, 0xb733b0, 2), (ram, 0xb733b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (ram, 0xb733b2, 2), (ram, 0xb733b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (ram, 0xb733b4, 2), (ram, 0xb733b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (ram, 0xb733be, 2), (ram, 0xb733be, 2)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (ram, 0xb733c0, 2), (ram, 0xb733c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (ram, 0xb733c2, 2), (ram, 0xb733c2, 2)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (ram, 0xb733c4, 2), (ram, 0xb733c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (ram, 0xb733c6, 2), (ram, 0xb733c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (ram, 0xb733c8, 2), (ram, 0xb733c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (ram, 0xb733ca, 2), (ram, 0xb733ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (ram, 0xb733ce, 2), (ram, 0xb733ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (ram, 0xb733d0, 2), (ram, 0xb733d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (ram, 0xb733d2, 2), (ram, 0xb733d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (ram, 0xb733d4, 2), (ram, 0xb733d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (ram, 0xb733d6, 2), (ram, 0xb733d6, 2)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (ram, 0xb733d8, 2), (ram, 0xb733d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (ram, 0xb733da, 2), (ram, 0xb733da, 2)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (ram, 0xb733dc, 2), (ram, 0xb733dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (ram, 0xb733de, 2), (ram, 0xb733de, 2)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (ram, 0xb733e0, 2), (ram, 0xb733e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (ram, 0xb733e2, 2), (ram, 0xb733e2, 2)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (ram, 0xb733e6, 2), (ram, 0xb733e6, 2)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (ram, 0xb733e8, 2), (ram, 0xb733e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (ram, 0xb733ec, 2), (ram, 0xb733ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (ram, 0xb733ee, 2), (ram, 0xb733ee, 2)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (ram, 0xb733f0, 2), (ram, 0xb733f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (ram, 0xb733f2, 2), (ram, 0xb733f2, 2)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (ram, 0xb733f4, 2), (ram, 0xb733f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (ram, 0xb733f6, 2), (ram, 0xb733f6, 2)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (ram, 0xb733f8, 2), (ram, 0xb733f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (ram, 0xb733fa, 2), (ram, 0xb733fa, 2)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (ram, 0xb733fc, 2), (ram, 0xb733fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x5414bc` | **MULTIEQUAL** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (ram, 0xb733fe, 2), (ram, 0xb733fe, 2)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x5414bc` | **PTRSUB** | `(unique, 0x100001a2, 4)` | `(const, 0x0, 4), (const, 0xb731aa, 4)` | Pointer subtraction or struct field offset access |
| 378 | `0x5414bc` | **CAST** | `(unique, 0x100001ca, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| 379 | `0x5414bc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x5414c4` | **CBRANCH** | `` | `(ram, 0x5414d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x5414c6` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(unique, 0x100001d2, 4), (register, 0x4, 4)` | Integer addition |
| 382 | `0x5414c6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 383 | `0x5414c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 384 | `0x5414c6` | **PTRSUB** | `(unique, 0x10000176, 4)` | `(const, 0x0, 4), (const, 0xb72f3a, 4)` | Pointer subtraction or struct field offset access |
| 385 | `0x5414c6` | **CAST** | `(unique, 0x100001d2, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| 386 | `0x5414c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x5414ce` | **CBRANCH** | `` | `(ram, 0x5414d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x5414d0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 389 | `0x5414d3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 390 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5414d3` | **INDIRECT** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5414d3` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5414d3` | **INDIRECT** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5414d3` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5414d3` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5414d3` | **INDIRECT** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5414d3` | **INDIRECT** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5414d3` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5414d3` | **INDIRECT** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5414d3` | **INDIRECT** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5414d3` | **INDIRECT** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5414d3` | **INDIRECT** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5414d3` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5414d3` | **INDIRECT** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5414d3` | **INDIRECT** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5414d3` | **INDIRECT** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5414d3` | **INDIRECT** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5414d3` | **INDIRECT** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5414d3` | **INDIRECT** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5414d3` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 478 | `0x5414d5` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x100001da, 4), (register, 0x4, 4)` | Integer addition |
| 479 | `0x5414d5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 480 | `0x5414d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 481 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (ram, 0xb7313a, 2), (ram, 0xb7313a, 2)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (ram, 0xb7313c, 2), (ram, 0xb7313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (ram, 0xb7313e, 2), (ram, 0xb7313e, 2)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (ram, 0xb73140, 2), (ram, 0xb73140, 2)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (ram, 0xb73142, 2), (ram, 0xb73142, 2)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (ram, 0xb73144, 2), (ram, 0xb73144, 2)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (ram, 0xb7314e, 2), (ram, 0xb7314e, 2)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (ram, 0xb73150, 2), (ram, 0xb73150, 2)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (ram, 0xb73152, 2), (ram, 0xb73152, 2)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (ram, 0xb73154, 2), (ram, 0xb73154, 2)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (ram, 0xb73156, 2), (ram, 0xb73156, 2)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (ram, 0xb73158, 2), (ram, 0xb73158, 2)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (ram, 0xb7315a, 2), (ram, 0xb7315a, 2)` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (ram, 0xb7315e, 2), (ram, 0xb7315e, 2)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (ram, 0xb73160, 2), (ram, 0xb73160, 2)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (ram, 0xb73162, 2), (ram, 0xb73162, 2)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (ram, 0xb73164, 2), (ram, 0xb73164, 2)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (ram, 0xb73166, 2), (ram, 0xb73166, 2)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (ram, 0xb73168, 2), (ram, 0xb73168, 2)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (ram, 0xb7316a, 2), (ram, 0xb7316a, 2)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (ram, 0xb7316c, 2), (ram, 0xb7316c, 2)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (ram, 0xb7316e, 2), (ram, 0xb7316e, 2)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (ram, 0xb73170, 2), (ram, 0xb73170, 2)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (ram, 0xb73172, 2), (ram, 0xb73172, 2)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2), (ram, 0xb73174, 2)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (ram, 0xb73176, 2), (ram, 0xb73176, 2)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (ram, 0xb73178, 2), (ram, 0xb73178, 2)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (ram, 0xb7317c, 2), (ram, 0xb7317c, 2)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (ram, 0xb7317e, 2), (ram, 0xb7317e, 2)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (ram, 0xb73180, 2), (ram, 0xb73180, 2)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (ram, 0xb73182, 2), (ram, 0xb73182, 2)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (ram, 0xb73184, 2), (ram, 0xb73184, 2)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (ram, 0xb73186, 2), (ram, 0xb73186, 2)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (ram, 0xb73188, 2), (ram, 0xb73188, 2)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (ram, 0xb7318a, 2), (ram, 0xb7318a, 2)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (ram, 0xb7318c, 2), (ram, 0xb7318c, 2)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (ram, 0xb7318e, 2), (ram, 0xb7318e, 2)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (ram, 0xb733aa, 2), (ram, 0xb733aa, 2)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (ram, 0xb733ac, 2), (ram, 0xb733ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (ram, 0xb733ae, 2), (ram, 0xb733ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (ram, 0xb733b0, 2), (ram, 0xb733b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (ram, 0xb733b2, 2), (ram, 0xb733b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (ram, 0xb733b4, 2), (ram, 0xb733b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (ram, 0xb733be, 2), (ram, 0xb733be, 2)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (ram, 0xb733c0, 2), (ram, 0xb733c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (ram, 0xb733c2, 2), (ram, 0xb733c2, 2)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (ram, 0xb733c4, 2), (ram, 0xb733c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (ram, 0xb733c6, 2), (ram, 0xb733c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (ram, 0xb733c8, 2), (ram, 0xb733c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (ram, 0xb733ca, 2), (ram, 0xb733ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (ram, 0xb733ce, 2), (ram, 0xb733ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (ram, 0xb733d0, 2), (ram, 0xb733d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (ram, 0xb733d2, 2), (ram, 0xb733d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (ram, 0xb733d4, 2), (ram, 0xb733d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (ram, 0xb733d6, 2), (ram, 0xb733d6, 2)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (ram, 0xb733d8, 2), (ram, 0xb733d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (ram, 0xb733da, 2), (ram, 0xb733da, 2)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (ram, 0xb733dc, 2), (ram, 0xb733dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (ram, 0xb733de, 2), (ram, 0xb733de, 2)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (ram, 0xb733e0, 2), (ram, 0xb733e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (ram, 0xb733e2, 2), (ram, 0xb733e2, 2)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (ram, 0xb733e6, 2), (ram, 0xb733e6, 2)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (ram, 0xb733e8, 2), (ram, 0xb733e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (ram, 0xb733ec, 2), (ram, 0xb733ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (ram, 0xb733ee, 2), (ram, 0xb733ee, 2)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (ram, 0xb733f0, 2), (ram, 0xb733f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (ram, 0xb733f2, 2), (ram, 0xb733f2, 2)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (ram, 0xb733f4, 2), (ram, 0xb733f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (ram, 0xb733f6, 2), (ram, 0xb733f6, 2)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (ram, 0xb733f8, 2), (ram, 0xb733f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (ram, 0xb733fa, 2), (ram, 0xb733fa, 2)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (ram, 0xb733fc, 2), (ram, 0xb733fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x5414d5` | **MULTIEQUAL** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (ram, 0xb733fe, 2), (ram, 0xb733fe, 2)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x5414d5` | **PTRSUB** | `(unique, 0x100001a6, 4)` | `(const, 0x0, 4), (const, 0xb731ac, 4)` | Pointer subtraction or struct field offset access |
| 570 | `0x5414d5` | **CAST** | `(unique, 0x100001da, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| 571 | `0x5414d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x5414dd` | **CBRANCH** | `` | `(ram, 0x5414eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 573 | `0x5414df` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x100001e2, 4), (register, 0x4, 4)` | Integer addition |
| 574 | `0x5414df` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 575 | `0x5414df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 576 | `0x5414df` | **PTRSUB** | `(unique, 0x1000017a, 4)` | `(const, 0x0, 4), (const, 0xb72f3c, 4)` | Pointer subtraction or struct field offset access |
| 577 | `0x5414df` | **CAST** | `(unique, 0x100001e2, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| 578 | `0x5414df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x5414e7` | **CBRANCH** | `` | `(ram, 0x5414eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x5414e9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| 581 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x5414e9` | **INDIRECT** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x5414e9` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x5414e9` | **INDIRECT** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5414e9` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5414e9` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5414e9` | **INDIRECT** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5414e9` | **INDIRECT** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5414e9` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5414e9` | **INDIRECT** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5414e9` | **INDIRECT** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5414e9` | **INDIRECT** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5414e9` | **INDIRECT** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x5414e9` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x5414e9` | **INDIRECT** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x5414e9` | **INDIRECT** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5414e9` | **INDIRECT** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5414e9` | **INDIRECT** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5414e9` | **INDIRECT** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5414e9` | **INDIRECT** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5414e9` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 669 | `0x5414eb` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001ea, 4), (register, 0x4, 4)` | Integer addition |
| 670 | `0x5414eb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 671 | `0x5414eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 672 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (ram, 0xb7313a, 2), (ram, 0xb7313a, 2)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (ram, 0xb7313c, 2), (ram, 0xb7313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (ram, 0xb7313e, 2), (ram, 0xb7313e, 2)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (ram, 0xb73140, 2), (ram, 0xb73140, 2)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (ram, 0xb73142, 2), (ram, 0xb73142, 2)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (ram, 0xb73144, 2), (ram, 0xb73144, 2)` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 681 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (ram, 0xb7314e, 2), (ram, 0xb7314e, 2)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (ram, 0xb73150, 2), (ram, 0xb73150, 2)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (ram, 0xb73152, 2), (ram, 0xb73152, 2)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (ram, 0xb73154, 2), (ram, 0xb73154, 2)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (ram, 0xb73156, 2), (ram, 0xb73156, 2)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (ram, 0xb73158, 2), (ram, 0xb73158, 2)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (ram, 0xb7315a, 2), (ram, 0xb7315a, 2)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (ram, 0xb7315e, 2), (ram, 0xb7315e, 2)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (ram, 0xb73160, 2), (ram, 0xb73160, 2)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (ram, 0xb73162, 2), (ram, 0xb73162, 2)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (ram, 0xb73164, 2), (ram, 0xb73164, 2)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (ram, 0xb73166, 2), (ram, 0xb73166, 2)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (ram, 0xb73168, 2), (ram, 0xb73168, 2)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (ram, 0xb7316a, 2), (ram, 0xb7316a, 2)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (ram, 0xb7316c, 2), (ram, 0xb7316c, 2)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (ram, 0xb7316e, 2), (ram, 0xb7316e, 2)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (ram, 0xb73170, 2), (ram, 0xb73170, 2)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (ram, 0xb73172, 2), (ram, 0xb73172, 2)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2), (ram, 0xb73174, 2)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (ram, 0xb73176, 2), (ram, 0xb73176, 2)` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (ram, 0xb73178, 2), (ram, 0xb73178, 2)` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (ram, 0xb7317c, 2), (ram, 0xb7317c, 2)` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (ram, 0xb7317e, 2), (ram, 0xb7317e, 2)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (ram, 0xb73180, 2), (ram, 0xb73180, 2)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (ram, 0xb73182, 2), (ram, 0xb73182, 2)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (ram, 0xb73184, 2), (ram, 0xb73184, 2)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (ram, 0xb73186, 2), (ram, 0xb73186, 2)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (ram, 0xb73188, 2), (ram, 0xb73188, 2)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (ram, 0xb7318a, 2), (ram, 0xb7318a, 2)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (ram, 0xb7318c, 2), (ram, 0xb7318c, 2)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (ram, 0xb7318e, 2), (ram, 0xb7318e, 2)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (ram, 0xb733aa, 2), (ram, 0xb733aa, 2)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (ram, 0xb733ac, 2), (ram, 0xb733ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (ram, 0xb733ae, 2), (ram, 0xb733ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (ram, 0xb733b0, 2), (ram, 0xb733b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (ram, 0xb733b2, 2), (ram, 0xb733b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (ram, 0xb733b4, 2), (ram, 0xb733b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (ram, 0xb733be, 2), (ram, 0xb733be, 2)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (ram, 0xb733c0, 2), (ram, 0xb733c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (ram, 0xb733c2, 2), (ram, 0xb733c2, 2)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (ram, 0xb733c4, 2), (ram, 0xb733c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (ram, 0xb733c6, 2), (ram, 0xb733c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (ram, 0xb733c8, 2), (ram, 0xb733c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (ram, 0xb733ca, 2), (ram, 0xb733ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (ram, 0xb733ce, 2), (ram, 0xb733ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (ram, 0xb733d0, 2), (ram, 0xb733d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (ram, 0xb733d2, 2), (ram, 0xb733d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (ram, 0xb733d4, 2), (ram, 0xb733d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (ram, 0xb733d6, 2), (ram, 0xb733d6, 2)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (ram, 0xb733d8, 2), (ram, 0xb733d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (ram, 0xb733da, 2), (ram, 0xb733da, 2)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (ram, 0xb733dc, 2), (ram, 0xb733dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (ram, 0xb733de, 2), (ram, 0xb733de, 2)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (ram, 0xb733e0, 2), (ram, 0xb733e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (ram, 0xb733e2, 2), (ram, 0xb733e2, 2)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (ram, 0xb733e6, 2), (ram, 0xb733e6, 2)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (ram, 0xb733e8, 2), (ram, 0xb733e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (ram, 0xb733ec, 2), (ram, 0xb733ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (ram, 0xb733ee, 2), (ram, 0xb733ee, 2)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (ram, 0xb733f0, 2), (ram, 0xb733f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (ram, 0xb733f2, 2), (ram, 0xb733f2, 2)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (ram, 0xb733f4, 2), (ram, 0xb733f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (ram, 0xb733f6, 2), (ram, 0xb733f6, 2)` | SSA phi-node: merge values from multiple contro... |
| 756 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (ram, 0xb733f8, 2), (ram, 0xb733f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (ram, 0xb733fa, 2), (ram, 0xb733fa, 2)` | SSA phi-node: merge values from multiple contro... |
| 758 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (ram, 0xb733fc, 2), (ram, 0xb733fc, 2)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x5414eb` | **MULTIEQUAL** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (ram, 0xb733fe, 2), (ram, 0xb733fe, 2)` | SSA phi-node: merge values from multiple contro... |
| 760 | `0x5414eb` | **PTRSUB** | `(unique, 0x100001aa, 4)` | `(const, 0x0, 4), (const, 0xb731ae, 4)` | Pointer subtraction or struct field offset access |
| 761 | `0x5414eb` | **CAST** | `(unique, 0x100001ea, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| 762 | `0x5414eb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 763 | `0x5414f3` | **CBRANCH** | `` | `(ram, 0x541504, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 764 | `0x5414f5` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x100001f2, 4), (register, 0x4, 4)` | Integer addition |
| 765 | `0x5414f5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 766 | `0x5414f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 767 | `0x5414f5` | **PTRSUB** | `(unique, 0x1000017e, 4)` | `(const, 0x0, 4), (const, 0xb72f3e, 4)` | Pointer subtraction or struct field offset access |
| 768 | `0x5414f5` | **CAST** | `(unique, 0x100001f2, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| 769 | `0x5414f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 770 | `0x5414fd` | **CBRANCH** | `` | `(ram, 0x541504, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x5414ff` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 772 | `0x541502` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 773 | `0x541502` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x541502` | **INDIRECT** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x541502` | **INDIRECT** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x541502` | **INDIRECT** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x541502` | **INDIRECT** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x541502` | **INDIRECT** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x541502` | **INDIRECT** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x541502` | **INDIRECT** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x541502` | **INDIRECT** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x541502` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x541502` | **INDIRECT** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x541502` | **INDIRECT** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x541502` | **INDIRECT** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x541502` | **INDIRECT** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x541502` | **INDIRECT** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x541502` | **INDIRECT** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x541502` | **INDIRECT** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x541502` | **INDIRECT** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x541502` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x541502` | **INDIRECT** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x541502` | **INDIRECT** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x541502` | **INDIRECT** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x541502` | **INDIRECT** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x541502` | **INDIRECT** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x541502` | **INDIRECT** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x541502` | **INDIRECT** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x541502` | **INDIRECT** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x541502` | **INDIRECT** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x541502` | **INDIRECT** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x541502` | **INDIRECT** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x541502` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x541502` | **INDIRECT** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x541502` | **INDIRECT** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x541502` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x541502` | **INDIRECT** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x541502` | **INDIRECT** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x541502` | **INDIRECT** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x541502` | **INDIRECT** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x541502` | **INDIRECT** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x541502` | **INDIRECT** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x541502` | **INDIRECT** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x541502` | **INDIRECT** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x541502` | **INDIRECT** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x541502` | **INDIRECT** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x541502` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x541502` | **INDIRECT** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x541502` | **INDIRECT** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x541502` | **INDIRECT** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x541502` | **INDIRECT** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x541502` | **INDIRECT** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x541502` | **INDIRECT** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x541502` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x541502` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x541502` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x541502` | **INDIRECT** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x541502` | **INDIRECT** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x541502` | **INDIRECT** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x541502` | **INDIRECT** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x541502` | **INDIRECT** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x541502` | **INDIRECT** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x541502` | **INDIRECT** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x541502` | **INDIRECT** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x541502` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x541502` | **INDIRECT** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x541502` | **INDIRECT** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x541502` | **INDIRECT** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x541502` | **INDIRECT** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x541502` | **INDIRECT** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x541502` | **INDIRECT** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x541502` | **INDIRECT** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x541502` | **INDIRECT** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x541502` | **INDIRECT** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x541502` | **INDIRECT** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x541502` | **INDIRECT** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x541502` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x541502` | **INDIRECT** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x541502` | **INDIRECT** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x541502` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x541502` | **INDIRECT** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x541502` | **INDIRECT** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x541502` | **INDIRECT** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x541502` | **INDIRECT** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x541502` | **INDIRECT** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x541502` | **INDIRECT** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x541502` | **INDIRECT** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x541502` | **INDIRECT** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x541502` | **INDIRECT** | `(ram, 0xb733fc, 2)` | `(ram, 0xb733fc, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x541502` | **INDIRECT** | `(ram, 0xb733fe, 2)` | `(ram, 0xb733fe, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 861 | `0x541504` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x100001fa, 4), (register, 0x4, 4)` | Integer addition |
| 862 | `0x541504` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 863 | `0x541504` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 864 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 865 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb7313a, 2)` | `(ram, 0xb7313a, 2), (ram, 0xb7313a, 2), (ram, 0xb7313a, 2)` | SSA phi-node: merge values from multiple contro... |
| 866 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb7313c, 2)` | `(ram, 0xb7313c, 2), (ram, 0xb7313c, 2), (ram, 0xb7313c, 2)` | SSA phi-node: merge values from multiple contro... |
| 867 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb7313e, 2)` | `(ram, 0xb7313e, 2), (ram, 0xb7313e, 2), (ram, 0xb7313e, 2)` | SSA phi-node: merge values from multiple contro... |
| 868 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73140, 2)` | `(ram, 0xb73140, 2), (ram, 0xb73140, 2), (ram, 0xb73140, 2)` | SSA phi-node: merge values from multiple contro... |
| 869 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73142, 2)` | `(ram, 0xb73142, 2), (ram, 0xb73142, 2), (ram, 0xb73142, 2)` | SSA phi-node: merge values from multiple contro... |
| 870 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73144, 2)` | `(ram, 0xb73144, 2), (ram, 0xb73144, 2), (ram, 0xb73144, 2)` | SSA phi-node: merge values from multiple contro... |
| 871 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73146, 2)` | `(ram, 0xb73146, 2), (ram, 0xb73146, 2), (ram, 0xb73146, 2)` | SSA phi-node: merge values from multiple contro... |
| 872 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73148, 2)` | `(ram, 0xb73148, 2), (ram, 0xb73148, 2), (ram, 0xb73148, 2)` | SSA phi-node: merge values from multiple contro... |
| 873 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 874 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb7314c, 2)` | `(ram, 0xb7314c, 2), (ram, 0xb7314c, 2), (ram, 0xb7314c, 2)` | SSA phi-node: merge values from multiple contro... |
| 875 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb7314e, 2)` | `(ram, 0xb7314e, 2), (ram, 0xb7314e, 2), (ram, 0xb7314e, 2)` | SSA phi-node: merge values from multiple contro... |
| 876 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73150, 2)` | `(ram, 0xb73150, 2), (ram, 0xb73150, 2), (ram, 0xb73150, 2)` | SSA phi-node: merge values from multiple contro... |
| 877 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73152, 2)` | `(ram, 0xb73152, 2), (ram, 0xb73152, 2), (ram, 0xb73152, 2)` | SSA phi-node: merge values from multiple contro... |
| 878 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73154, 2)` | `(ram, 0xb73154, 2), (ram, 0xb73154, 2), (ram, 0xb73154, 2)` | SSA phi-node: merge values from multiple contro... |
| 879 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73156, 2)` | `(ram, 0xb73156, 2), (ram, 0xb73156, 2), (ram, 0xb73156, 2)` | SSA phi-node: merge values from multiple contro... |
| 880 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73158, 2)` | `(ram, 0xb73158, 2), (ram, 0xb73158, 2), (ram, 0xb73158, 2)` | SSA phi-node: merge values from multiple contro... |
| 881 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb7315a, 2)` | `(ram, 0xb7315a, 2), (ram, 0xb7315a, 2), (ram, 0xb7315a, 2)` | SSA phi-node: merge values from multiple contro... |
| 882 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 883 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb7315e, 2)` | `(ram, 0xb7315e, 2), (ram, 0xb7315e, 2), (ram, 0xb7315e, 2)` | SSA phi-node: merge values from multiple contro... |
| 884 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73160, 2)` | `(ram, 0xb73160, 2), (ram, 0xb73160, 2), (ram, 0xb73160, 2)` | SSA phi-node: merge values from multiple contro... |
| 885 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73162, 2)` | `(ram, 0xb73162, 2), (ram, 0xb73162, 2), (ram, 0xb73162, 2)` | SSA phi-node: merge values from multiple contro... |
| 886 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73164, 2)` | `(ram, 0xb73164, 2), (ram, 0xb73164, 2), (ram, 0xb73164, 2)` | SSA phi-node: merge values from multiple contro... |
| 887 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73166, 2)` | `(ram, 0xb73166, 2), (ram, 0xb73166, 2), (ram, 0xb73166, 2)` | SSA phi-node: merge values from multiple contro... |
| 888 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73168, 2)` | `(ram, 0xb73168, 2), (ram, 0xb73168, 2), (ram, 0xb73168, 2)` | SSA phi-node: merge values from multiple contro... |
| 889 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb7316a, 2)` | `(ram, 0xb7316a, 2), (ram, 0xb7316a, 2), (ram, 0xb7316a, 2)` | SSA phi-node: merge values from multiple contro... |
| 890 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb7316c, 2)` | `(ram, 0xb7316c, 2), (ram, 0xb7316c, 2), (ram, 0xb7316c, 2)` | SSA phi-node: merge values from multiple contro... |
| 891 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb7316e, 2)` | `(ram, 0xb7316e, 2), (ram, 0xb7316e, 2), (ram, 0xb7316e, 2)` | SSA phi-node: merge values from multiple contro... |
| 892 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73170, 2)` | `(ram, 0xb73170, 2), (ram, 0xb73170, 2), (ram, 0xb73170, 2)` | SSA phi-node: merge values from multiple contro... |
| 893 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73172, 2)` | `(ram, 0xb73172, 2), (ram, 0xb73172, 2), (ram, 0xb73172, 2)` | SSA phi-node: merge values from multiple contro... |
| 894 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2), (ram, 0xb73174, 2)` | SSA phi-node: merge values from multiple contro... |
| 895 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73176, 2)` | `(ram, 0xb73176, 2), (ram, 0xb73176, 2), (ram, 0xb73176, 2)` | SSA phi-node: merge values from multiple contro... |
| 896 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73178, 2)` | `(ram, 0xb73178, 2), (ram, 0xb73178, 2), (ram, 0xb73178, 2)` | SSA phi-node: merge values from multiple contro... |
| 897 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 898 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb7317c, 2)` | `(ram, 0xb7317c, 2), (ram, 0xb7317c, 2), (ram, 0xb7317c, 2)` | SSA phi-node: merge values from multiple contro... |
| 899 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb7317e, 2)` | `(ram, 0xb7317e, 2), (ram, 0xb7317e, 2), (ram, 0xb7317e, 2)` | SSA phi-node: merge values from multiple contro... |
| 900 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73180, 2)` | `(ram, 0xb73180, 2), (ram, 0xb73180, 2), (ram, 0xb73180, 2)` | SSA phi-node: merge values from multiple contro... |
| 901 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73182, 2)` | `(ram, 0xb73182, 2), (ram, 0xb73182, 2), (ram, 0xb73182, 2)` | SSA phi-node: merge values from multiple contro... |
| 902 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73184, 2)` | `(ram, 0xb73184, 2), (ram, 0xb73184, 2), (ram, 0xb73184, 2)` | SSA phi-node: merge values from multiple contro... |
| 903 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73186, 2)` | `(ram, 0xb73186, 2), (ram, 0xb73186, 2), (ram, 0xb73186, 2)` | SSA phi-node: merge values from multiple contro... |
| 904 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb73188, 2)` | `(ram, 0xb73188, 2), (ram, 0xb73188, 2), (ram, 0xb73188, 2)` | SSA phi-node: merge values from multiple contro... |
| 905 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb7318a, 2)` | `(ram, 0xb7318a, 2), (ram, 0xb7318a, 2), (ram, 0xb7318a, 2)` | SSA phi-node: merge values from multiple contro... |
| 906 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb7318c, 2)` | `(ram, 0xb7318c, 2), (ram, 0xb7318c, 2), (ram, 0xb7318c, 2)` | SSA phi-node: merge values from multiple contro... |
| 907 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb7318e, 2)` | `(ram, 0xb7318e, 2), (ram, 0xb7318e, 2), (ram, 0xb7318e, 2)` | SSA phi-node: merge values from multiple contro... |
| 908 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 909 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733aa, 2)` | `(ram, 0xb733aa, 2), (ram, 0xb733aa, 2), (ram, 0xb733aa, 2)` | SSA phi-node: merge values from multiple contro... |
| 910 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733ac, 2)` | `(ram, 0xb733ac, 2), (ram, 0xb733ac, 2), (ram, 0xb733ac, 2)` | SSA phi-node: merge values from multiple contro... |
| 911 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733ae, 2)` | `(ram, 0xb733ae, 2), (ram, 0xb733ae, 2), (ram, 0xb733ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 912 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733b0, 2)` | `(ram, 0xb733b0, 2), (ram, 0xb733b0, 2), (ram, 0xb733b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 913 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733b2, 2)` | `(ram, 0xb733b2, 2), (ram, 0xb733b2, 2), (ram, 0xb733b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 914 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733b4, 2)` | `(ram, 0xb733b4, 2), (ram, 0xb733b4, 2), (ram, 0xb733b4, 2)` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 916 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 917 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| 918 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733bc, 2)` | `(ram, 0xb733bc, 2), (ram, 0xb733bc, 2), (ram, 0xb733bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 919 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733be, 2)` | `(ram, 0xb733be, 2), (ram, 0xb733be, 2), (ram, 0xb733be, 2)` | SSA phi-node: merge values from multiple contro... |
| 920 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733c0, 2)` | `(ram, 0xb733c0, 2), (ram, 0xb733c0, 2), (ram, 0xb733c0, 2)` | SSA phi-node: merge values from multiple contro... |
| 921 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733c2, 2)` | `(ram, 0xb733c2, 2), (ram, 0xb733c2, 2), (ram, 0xb733c2, 2)` | SSA phi-node: merge values from multiple contro... |
| 922 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733c4, 2)` | `(ram, 0xb733c4, 2), (ram, 0xb733c4, 2), (ram, 0xb733c4, 2)` | SSA phi-node: merge values from multiple contro... |
| 923 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733c6, 2)` | `(ram, 0xb733c6, 2), (ram, 0xb733c6, 2), (ram, 0xb733c6, 2)` | SSA phi-node: merge values from multiple contro... |
| 924 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733c8, 2)` | `(ram, 0xb733c8, 2), (ram, 0xb733c8, 2), (ram, 0xb733c8, 2)` | SSA phi-node: merge values from multiple contro... |
| 925 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733ca, 2)` | `(ram, 0xb733ca, 2), (ram, 0xb733ca, 2), (ram, 0xb733ca, 2)` | SSA phi-node: merge values from multiple contro... |
| 926 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 927 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733ce, 2)` | `(ram, 0xb733ce, 2), (ram, 0xb733ce, 2), (ram, 0xb733ce, 2)` | SSA phi-node: merge values from multiple contro... |
| 928 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733d0, 2)` | `(ram, 0xb733d0, 2), (ram, 0xb733d0, 2), (ram, 0xb733d0, 2)` | SSA phi-node: merge values from multiple contro... |
| 929 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733d2, 2)` | `(ram, 0xb733d2, 2), (ram, 0xb733d2, 2), (ram, 0xb733d2, 2)` | SSA phi-node: merge values from multiple contro... |
| 930 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733d4, 2)` | `(ram, 0xb733d4, 2), (ram, 0xb733d4, 2), (ram, 0xb733d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 931 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733d6, 2)` | `(ram, 0xb733d6, 2), (ram, 0xb733d6, 2), (ram, 0xb733d6, 2)` | SSA phi-node: merge values from multiple contro... |
| 932 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733d8, 2)` | `(ram, 0xb733d8, 2), (ram, 0xb733d8, 2), (ram, 0xb733d8, 2)` | SSA phi-node: merge values from multiple contro... |
| 933 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733da, 2)` | `(ram, 0xb733da, 2), (ram, 0xb733da, 2), (ram, 0xb733da, 2)` | SSA phi-node: merge values from multiple contro... |
| 934 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733dc, 2)` | `(ram, 0xb733dc, 2), (ram, 0xb733dc, 2), (ram, 0xb733dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 935 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733de, 2)` | `(ram, 0xb733de, 2), (ram, 0xb733de, 2), (ram, 0xb733de, 2)` | SSA phi-node: merge values from multiple contro... |
| 936 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733e0, 2)` | `(ram, 0xb733e0, 2), (ram, 0xb733e0, 2), (ram, 0xb733e0, 2)` | SSA phi-node: merge values from multiple contro... |
| 937 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733e2, 2)` | `(ram, 0xb733e2, 2), (ram, 0xb733e2, 2), (ram, 0xb733e2, 2)` | SSA phi-node: merge values from multiple contro... |
| 938 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 939 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733e6, 2)` | `(ram, 0xb733e6, 2), (ram, 0xb733e6, 2), (ram, 0xb733e6, 2)` | SSA phi-node: merge values from multiple contro... |
| 940 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733e8, 2)` | `(ram, 0xb733e8, 2), (ram, 0xb733e8, 2), (ram, 0xb733e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 941 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 942 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733ec, 2)` | `(ram, 0xb733ec, 2), (ram, 0xb733ec, 2), (ram, 0xb733ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 943 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733ee, 2)` | `(ram, 0xb733ee, 2), (ram, 0xb733ee, 2), (ram, 0xb733ee, 2)` | SSA phi-node: merge values from multiple contro... |
| 944 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733f0, 2)` | `(ram, 0xb733f0, 2), (ram, 0xb733f0, 2), (ram, 0xb733f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 945 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733f2, 2)` | `(ram, 0xb733f2, 2), (ram, 0xb733f2, 2), (ram, 0xb733f2, 2)` | SSA phi-node: merge values from multiple contro... |
| 946 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733f4, 2)` | `(ram, 0xb733f4, 2), (ram, 0xb733f4, 2), (ram, 0xb733f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 947 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733f6, 2)` | `(ram, 0xb733f6, 2), (ram, 0xb733f6, 2), (ram, 0xb733f6, 2)` | SSA phi-node: merge values from multiple contro... |
| 948 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733f8, 2)` | `(ram, 0xb733f8, 2), (ram, 0xb733f8, 2), (ram, 0xb733f8, 2)` | SSA phi-node: merge values from multiple contro... |
| 949 | `0x541504` | **MULTIEQUAL** | `(ram, 0xb733fa, 2)` | `(ram, 0xb733fa, 2), (ram, 0xb733fa, 2), (ram, 0xb733fa, 2)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)