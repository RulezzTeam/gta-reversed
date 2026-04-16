_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007fd810`

> **Function:** `FUN_007fd810` | **Entry:** `0x7fd810` | **Total ops:** 1569

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fd81a` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x7fd82b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7fd830` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (ram, 0xc9a4f4, 4)` | Store value to memory address |
| 3 | `0x7fd830` | **INDIRECT** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7fd830` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x7fd832` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x7fd832` | **COPY** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4)` | Direct copy/assignment of a value |
| 31 | `0x7fd832` | **COPY** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4)` | Direct copy/assignment of a value |
| 32 | `0x7fd832` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4)` | Direct copy/assignment of a value |
| 33 | `0x7fd832` | **COPY** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4)` | Direct copy/assignment of a value |
| 34 | `0x7fd832` | **COPY** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4)` | Direct copy/assignment of a value |
| 35 | `0x7fd832` | **COPY** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4)` | Direct copy/assignment of a value |
| 36 | `0x7fd832` | **COPY** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4)` | Direct copy/assignment of a value |
| 37 | `0x7fd832` | **COPY** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4)` | Direct copy/assignment of a value |
| 38 | `0x7fd832` | **COPY** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4)` | Direct copy/assignment of a value |
| 39 | `0x7fd832` | **COPY** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4)` | Direct copy/assignment of a value |
| 40 | `0x7fd832` | **COPY** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4)` | Direct copy/assignment of a value |
| 41 | `0x7fd832` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 42 | `0x7fd832` | **COPY** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4)` | Direct copy/assignment of a value |
| 43 | `0x7fd832` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 44 | `0x7fd832` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 45 | `0x7fd832` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 46 | `0x7fd832` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 47 | `0x7fd832` | **COPY** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4)` | Direct copy/assignment of a value |
| 48 | `0x7fd832` | **COPY** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4)` | Direct copy/assignment of a value |
| 49 | `0x7fd832` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 50 | `0x7fd832` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 51 | `0x7fd832` | **COPY** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4)` | Direct copy/assignment of a value |
| 52 | `0x7fd832` | **COPY** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4)` | Direct copy/assignment of a value |
| 53 | `0x7fd832` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 54 | `0x7fd832` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 55 | `0x7fd832` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7fd83d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (ram, 0xc9a4f8, 4)` | Store value to memory address |
| 57 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7fd83d` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x7fd83f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x7fd844` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 85 | `0x7fd844` | **COPY** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4)` | Direct copy/assignment of a value |
| 86 | `0x7fd844` | **COPY** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4)` | Direct copy/assignment of a value |
| 87 | `0x7fd844` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4)` | Direct copy/assignment of a value |
| 88 | `0x7fd844` | **COPY** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4)` | Direct copy/assignment of a value |
| 89 | `0x7fd844` | **COPY** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4)` | Direct copy/assignment of a value |
| 90 | `0x7fd844` | **COPY** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4)` | Direct copy/assignment of a value |
| 91 | `0x7fd844` | **COPY** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4)` | Direct copy/assignment of a value |
| 92 | `0x7fd844` | **COPY** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4)` | Direct copy/assignment of a value |
| 93 | `0x7fd844` | **COPY** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4)` | Direct copy/assignment of a value |
| 94 | `0x7fd844` | **COPY** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4)` | Direct copy/assignment of a value |
| 95 | `0x7fd844` | **COPY** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4)` | Direct copy/assignment of a value |
| 96 | `0x7fd844` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 97 | `0x7fd844` | **COPY** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4)` | Direct copy/assignment of a value |
| 98 | `0x7fd844` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 99 | `0x7fd844` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 100 | `0x7fd844` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 101 | `0x7fd844` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 102 | `0x7fd844` | **COPY** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4)` | Direct copy/assignment of a value |
| 103 | `0x7fd844` | **COPY** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4)` | Direct copy/assignment of a value |
| 104 | `0x7fd844` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 105 | `0x7fd844` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 106 | `0x7fd844` | **COPY** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4)` | Direct copy/assignment of a value |
| 107 | `0x7fd844` | **COPY** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4)` | Direct copy/assignment of a value |
| 108 | `0x7fd844` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 109 | `0x7fd844` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 110 | `0x7fd844` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x7fd84e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (ram, 0xc9a500, 4)` | Store value to memory address |
| 112 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7fd84e` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x7fd850` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x7fd855` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 140 | `0x7fd855` | **COPY** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4)` | Direct copy/assignment of a value |
| 141 | `0x7fd855` | **COPY** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4)` | Direct copy/assignment of a value |
| 142 | `0x7fd855` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4)` | Direct copy/assignment of a value |
| 143 | `0x7fd855` | **COPY** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4)` | Direct copy/assignment of a value |
| 144 | `0x7fd855` | **COPY** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4)` | Direct copy/assignment of a value |
| 145 | `0x7fd855` | **COPY** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4)` | Direct copy/assignment of a value |
| 146 | `0x7fd855` | **COPY** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4)` | Direct copy/assignment of a value |
| 147 | `0x7fd855` | **COPY** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4)` | Direct copy/assignment of a value |
| 148 | `0x7fd855` | **COPY** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4)` | Direct copy/assignment of a value |
| 149 | `0x7fd855` | **COPY** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4)` | Direct copy/assignment of a value |
| 150 | `0x7fd855` | **COPY** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4)` | Direct copy/assignment of a value |
| 151 | `0x7fd855` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 152 | `0x7fd855` | **COPY** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4)` | Direct copy/assignment of a value |
| 153 | `0x7fd855` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 154 | `0x7fd855` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 155 | `0x7fd855` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 156 | `0x7fd855` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 157 | `0x7fd855` | **COPY** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4)` | Direct copy/assignment of a value |
| 158 | `0x7fd855` | **COPY** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4)` | Direct copy/assignment of a value |
| 159 | `0x7fd855` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 160 | `0x7fd855` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 161 | `0x7fd855` | **COPY** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4)` | Direct copy/assignment of a value |
| 162 | `0x7fd855` | **COPY** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4)` | Direct copy/assignment of a value |
| 163 | `0x7fd855` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 164 | `0x7fd855` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 165 | `0x7fd855` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x7fd860` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x7fd865` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (ram, 0xc9a4fc, 4)` | Store value to memory address |
| 168 | `0x7fd865` | **INDIRECT** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7fd865` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x7fd867` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 195 | `0x7fd867` | **COPY** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4)` | Direct copy/assignment of a value |
| 196 | `0x7fd867` | **COPY** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4)` | Direct copy/assignment of a value |
| 197 | `0x7fd867` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4)` | Direct copy/assignment of a value |
| 198 | `0x7fd867` | **COPY** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4)` | Direct copy/assignment of a value |
| 199 | `0x7fd867` | **COPY** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4)` | Direct copy/assignment of a value |
| 200 | `0x7fd867` | **COPY** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4)` | Direct copy/assignment of a value |
| 201 | `0x7fd867` | **COPY** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4)` | Direct copy/assignment of a value |
| 202 | `0x7fd867` | **COPY** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4)` | Direct copy/assignment of a value |
| 203 | `0x7fd867` | **COPY** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4)` | Direct copy/assignment of a value |
| 204 | `0x7fd867` | **COPY** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4)` | Direct copy/assignment of a value |
| 205 | `0x7fd867` | **COPY** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4)` | Direct copy/assignment of a value |
| 206 | `0x7fd867` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 207 | `0x7fd867` | **COPY** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4)` | Direct copy/assignment of a value |
| 208 | `0x7fd867` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 209 | `0x7fd867` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 210 | `0x7fd867` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 211 | `0x7fd867` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 212 | `0x7fd867` | **COPY** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4)` | Direct copy/assignment of a value |
| 213 | `0x7fd867` | **COPY** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4)` | Direct copy/assignment of a value |
| 214 | `0x7fd867` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 215 | `0x7fd867` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 216 | `0x7fd867` | **COPY** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4)` | Direct copy/assignment of a value |
| 217 | `0x7fd867` | **COPY** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4)` | Direct copy/assignment of a value |
| 218 | `0x7fd867` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 219 | `0x7fd867` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 220 | `0x7fd867` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x7fd873` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a50c, 4), (ram, 0xc9a510, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x7fd875` | **CBRANCH** | `` | `(ram, 0x7fd883, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x7fd87b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (ram, 0xc9a50c, 4)` | Store value to memory address |
| 224 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7fd87b` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x7fd87d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x7fd882` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 252 | `0x7fd882` | **COPY** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4)` | Direct copy/assignment of a value |
| 253 | `0x7fd882` | **COPY** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4)` | Direct copy/assignment of a value |
| 254 | `0x7fd882` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4)` | Direct copy/assignment of a value |
| 255 | `0x7fd882` | **COPY** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4)` | Direct copy/assignment of a value |
| 256 | `0x7fd882` | **COPY** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4)` | Direct copy/assignment of a value |
| 257 | `0x7fd882` | **COPY** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4)` | Direct copy/assignment of a value |
| 258 | `0x7fd882` | **COPY** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4)` | Direct copy/assignment of a value |
| 259 | `0x7fd882` | **COPY** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4)` | Direct copy/assignment of a value |
| 260 | `0x7fd882` | **COPY** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4)` | Direct copy/assignment of a value |
| 261 | `0x7fd882` | **COPY** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4)` | Direct copy/assignment of a value |
| 262 | `0x7fd882` | **COPY** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4)` | Direct copy/assignment of a value |
| 263 | `0x7fd882` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 264 | `0x7fd882` | **COPY** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4)` | Direct copy/assignment of a value |
| 265 | `0x7fd882` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 266 | `0x7fd882` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 267 | `0x7fd882` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 268 | `0x7fd882` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 269 | `0x7fd882` | **COPY** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4)` | Direct copy/assignment of a value |
| 270 | `0x7fd882` | **COPY** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4)` | Direct copy/assignment of a value |
| 271 | `0x7fd882` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 272 | `0x7fd882` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 273 | `0x7fd882` | **COPY** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4)` | Direct copy/assignment of a value |
| 274 | `0x7fd882` | **COPY** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4)` | Direct copy/assignment of a value |
| 275 | `0x7fd882` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 276 | `0x7fd882` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 277 | `0x7fd882` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x7fd887` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 279 | `0x7fd887` | **INDIRECT** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7fd887` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x7fd88d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 306 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4), (ram, 0xc99290, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (ram, 0xc9a4c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (ram, 0xc9a4c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (ram, 0xc9a4c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (ram, 0xc9a4cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (ram, 0xc9a4d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (ram, 0xc9a4d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (ram, 0xc9a4d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (ram, 0xc9a4dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (ram, 0xc9a4e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (ram, 0xc9a4e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (ram, 0xc9a4f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (ram, 0xc9a4f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (ram, 0xc9a4f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (ram, 0xc9a4fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (ram, 0xc9a500, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4), (ram, 0xc9a504, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4), (ram, 0xc9a508, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (ram, 0xc9a50c, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (ram, 0xc9a510, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (ram, 0xc9a514, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (ram, 0xc9a518, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (ram, 0xc9a5c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (ram, 0xc9a5cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x7fd88d` | **MULTIEQUAL** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (ram, 0xc9a5d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x7fd88f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 333 | `0x7fd88f` | **COPY** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4)` | Direct copy/assignment of a value |
| 334 | `0x7fd88f` | **COPY** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4)` | Direct copy/assignment of a value |
| 335 | `0x7fd88f` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4)` | Direct copy/assignment of a value |
| 336 | `0x7fd88f` | **COPY** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4)` | Direct copy/assignment of a value |
| 337 | `0x7fd88f` | **COPY** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4)` | Direct copy/assignment of a value |
| 338 | `0x7fd88f` | **COPY** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4)` | Direct copy/assignment of a value |
| 339 | `0x7fd88f` | **COPY** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4)` | Direct copy/assignment of a value |
| 340 | `0x7fd88f` | **COPY** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4)` | Direct copy/assignment of a value |
| 341 | `0x7fd88f` | **COPY** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4)` | Direct copy/assignment of a value |
| 342 | `0x7fd88f` | **COPY** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4)` | Direct copy/assignment of a value |
| 343 | `0x7fd88f` | **COPY** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4)` | Direct copy/assignment of a value |
| 344 | `0x7fd88f` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 345 | `0x7fd88f` | **COPY** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4)` | Direct copy/assignment of a value |
| 346 | `0x7fd88f` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 347 | `0x7fd88f` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 348 | `0x7fd88f` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 349 | `0x7fd88f` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 350 | `0x7fd88f` | **COPY** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4)` | Direct copy/assignment of a value |
| 351 | `0x7fd88f` | **COPY** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4)` | Direct copy/assignment of a value |
| 352 | `0x7fd88f` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 353 | `0x7fd88f` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 354 | `0x7fd88f` | **COPY** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4)` | Direct copy/assignment of a value |
| 355 | `0x7fd88f` | **COPY** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4)` | Direct copy/assignment of a value |
| 356 | `0x7fd88f` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 357 | `0x7fd88f` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 358 | `0x7fd88f` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x7fd89a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x7fd89f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (ram, 0xc9a50c, 4)` | Store value to memory address |
| 361 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7fd89f` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x7fd8a1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 388 | `0x7fd8a1` | **COPY** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4)` | Direct copy/assignment of a value |
| 389 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4)` | Direct copy/assignment of a value |
| 390 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4)` | Direct copy/assignment of a value |
| 391 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4)` | Direct copy/assignment of a value |
| 392 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4)` | Direct copy/assignment of a value |
| 393 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4)` | Direct copy/assignment of a value |
| 394 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4)` | Direct copy/assignment of a value |
| 395 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4)` | Direct copy/assignment of a value |
| 396 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4)` | Direct copy/assignment of a value |
| 397 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4)` | Direct copy/assignment of a value |
| 398 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4)` | Direct copy/assignment of a value |
| 399 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 400 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4)` | Direct copy/assignment of a value |
| 401 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 402 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 403 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 404 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 405 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4)` | Direct copy/assignment of a value |
| 406 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4)` | Direct copy/assignment of a value |
| 407 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 408 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 409 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4)` | Direct copy/assignment of a value |
| 410 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4)` | Direct copy/assignment of a value |
| 411 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 412 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 413 | `0x7fd8a1` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 414 | `0x7fd8ac` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (ram, 0xc9a510, 4)` | Store value to memory address |
| 415 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7fd8ac` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 441 | `0x7fd8ae` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x7fd8b3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 443 | `0x7fd8b3` | **COPY** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4)` | Direct copy/assignment of a value |
| 444 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4)` | Direct copy/assignment of a value |
| 445 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4)` | Direct copy/assignment of a value |
| 446 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4)` | Direct copy/assignment of a value |
| 447 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4)` | Direct copy/assignment of a value |
| 448 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4)` | Direct copy/assignment of a value |
| 449 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4)` | Direct copy/assignment of a value |
| 450 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4)` | Direct copy/assignment of a value |
| 451 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4)` | Direct copy/assignment of a value |
| 452 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4)` | Direct copy/assignment of a value |
| 453 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4)` | Direct copy/assignment of a value |
| 454 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 455 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4)` | Direct copy/assignment of a value |
| 456 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 457 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 458 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 459 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 460 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4)` | Direct copy/assignment of a value |
| 461 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4)` | Direct copy/assignment of a value |
| 462 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 463 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 464 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4)` | Direct copy/assignment of a value |
| 465 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4)` | Direct copy/assignment of a value |
| 466 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 467 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 468 | `0x7fd8b3` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x7fd8bd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (ram, 0xc9a514, 4)` | Store value to memory address |
| 470 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7fd8bd` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 496 | `0x7fd8bf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 497 | `0x7fd8c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 498 | `0x7fd8c4` | **COPY** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4)` | Direct copy/assignment of a value |
| 499 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4)` | Direct copy/assignment of a value |
| 500 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4)` | Direct copy/assignment of a value |
| 501 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4)` | Direct copy/assignment of a value |
| 502 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4)` | Direct copy/assignment of a value |
| 503 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4)` | Direct copy/assignment of a value |
| 504 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4)` | Direct copy/assignment of a value |
| 505 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4)` | Direct copy/assignment of a value |
| 506 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4)` | Direct copy/assignment of a value |
| 507 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4)` | Direct copy/assignment of a value |
| 508 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4)` | Direct copy/assignment of a value |
| 509 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 510 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4)` | Direct copy/assignment of a value |
| 511 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 512 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 513 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 514 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 515 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4)` | Direct copy/assignment of a value |
| 516 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4)` | Direct copy/assignment of a value |
| 517 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 518 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 519 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4)` | Direct copy/assignment of a value |
| 520 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4)` | Direct copy/assignment of a value |
| 521 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 522 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 523 | `0x7fd8c4` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x7fd8cf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 525 | `0x7fd8d4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (ram, 0xc9a508, 4)` | Store value to memory address |
| 526 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7fd8d4` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x7fd8d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 553 | `0x7fd8d6` | **COPY** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4)` | Direct copy/assignment of a value |
| 554 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4)` | Direct copy/assignment of a value |
| 555 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4)` | Direct copy/assignment of a value |
| 556 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4)` | Direct copy/assignment of a value |
| 557 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4)` | Direct copy/assignment of a value |
| 558 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4)` | Direct copy/assignment of a value |
| 559 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4)` | Direct copy/assignment of a value |
| 560 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4)` | Direct copy/assignment of a value |
| 561 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4)` | Direct copy/assignment of a value |
| 562 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4)` | Direct copy/assignment of a value |
| 563 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4)` | Direct copy/assignment of a value |
| 564 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 565 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4)` | Direct copy/assignment of a value |
| 566 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 567 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 568 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 569 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 570 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4)` | Direct copy/assignment of a value |
| 571 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4)` | Direct copy/assignment of a value |
| 572 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 573 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 574 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4)` | Direct copy/assignment of a value |
| 575 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4)` | Direct copy/assignment of a value |
| 576 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 577 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 578 | `0x7fd8d6` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 579 | `0x7fd8e1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (ram, 0xc9a4c0, 4)` | Store value to memory address |
| 580 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7fd8e1` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 606 | `0x7fd8e3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 607 | `0x7fd8e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 608 | `0x7fd8e8` | **COPY** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4)` | Direct copy/assignment of a value |
| 609 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4)` | Direct copy/assignment of a value |
| 610 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4)` | Direct copy/assignment of a value |
| 611 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4)` | Direct copy/assignment of a value |
| 612 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4)` | Direct copy/assignment of a value |
| 613 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4)` | Direct copy/assignment of a value |
| 614 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4)` | Direct copy/assignment of a value |
| 615 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4)` | Direct copy/assignment of a value |
| 616 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4)` | Direct copy/assignment of a value |
| 617 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4)` | Direct copy/assignment of a value |
| 618 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4)` | Direct copy/assignment of a value |
| 619 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 620 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4)` | Direct copy/assignment of a value |
| 621 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 622 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 623 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 624 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 625 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4)` | Direct copy/assignment of a value |
| 626 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4)` | Direct copy/assignment of a value |
| 627 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 628 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 629 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4)` | Direct copy/assignment of a value |
| 630 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4)` | Direct copy/assignment of a value |
| 631 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 632 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 633 | `0x7fd8e8` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 634 | `0x7fd8f2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (ram, 0xc9a4c4, 4)` | Store value to memory address |
| 635 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x7fd8f2` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 661 | `0x7fd8f4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 662 | `0x7fd8f9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 663 | `0x7fd8f9` | **COPY** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4)` | Direct copy/assignment of a value |
| 664 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4)` | Direct copy/assignment of a value |
| 665 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4)` | Direct copy/assignment of a value |
| 666 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4)` | Direct copy/assignment of a value |
| 667 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4)` | Direct copy/assignment of a value |
| 668 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4)` | Direct copy/assignment of a value |
| 669 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4)` | Direct copy/assignment of a value |
| 670 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4)` | Direct copy/assignment of a value |
| 671 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4)` | Direct copy/assignment of a value |
| 672 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4)` | Direct copy/assignment of a value |
| 673 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4)` | Direct copy/assignment of a value |
| 674 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 675 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4)` | Direct copy/assignment of a value |
| 676 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 677 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 678 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 679 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 680 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4)` | Direct copy/assignment of a value |
| 681 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4)` | Direct copy/assignment of a value |
| 682 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 683 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 684 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4)` | Direct copy/assignment of a value |
| 685 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4)` | Direct copy/assignment of a value |
| 686 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 687 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 688 | `0x7fd8f9` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 689 | `0x7fd904` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 690 | `0x7fd909` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (ram, 0xc9a5c8, 4)` | Store value to memory address |
| 691 | `0x7fd909` | **INDIRECT** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x7fd909` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 717 | `0x7fd90b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 718 | `0x7fd90b` | **COPY** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4)` | Direct copy/assignment of a value |
| 719 | `0x7fd90b` | **COPY** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4)` | Direct copy/assignment of a value |
| 720 | `0x7fd90b` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4)` | Direct copy/assignment of a value |
| 721 | `0x7fd90b` | **COPY** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4)` | Direct copy/assignment of a value |
| 722 | `0x7fd90b` | **COPY** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4)` | Direct copy/assignment of a value |
| 723 | `0x7fd90b` | **COPY** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4)` | Direct copy/assignment of a value |
| 724 | `0x7fd90b` | **COPY** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4)` | Direct copy/assignment of a value |
| 725 | `0x7fd90b` | **COPY** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4)` | Direct copy/assignment of a value |
| 726 | `0x7fd90b` | **COPY** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4)` | Direct copy/assignment of a value |
| 727 | `0x7fd90b` | **COPY** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4)` | Direct copy/assignment of a value |
| 728 | `0x7fd90b` | **COPY** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4)` | Direct copy/assignment of a value |
| 729 | `0x7fd90b` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 730 | `0x7fd90b` | **COPY** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4)` | Direct copy/assignment of a value |
| 731 | `0x7fd90b` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 732 | `0x7fd90b` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 733 | `0x7fd90b` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 734 | `0x7fd90b` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 735 | `0x7fd90b` | **COPY** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4)` | Direct copy/assignment of a value |
| 736 | `0x7fd90b` | **COPY** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4)` | Direct copy/assignment of a value |
| 737 | `0x7fd90b` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 738 | `0x7fd90b` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 739 | `0x7fd90b` | **COPY** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4)` | Direct copy/assignment of a value |
| 740 | `0x7fd90b` | **COPY** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4)` | Direct copy/assignment of a value |
| 741 | `0x7fd90b` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 742 | `0x7fd90b` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 743 | `0x7fd90b` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 744 | `0x7fd916` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (ram, 0xc9a5cc, 4)` | Store value to memory address |
| 745 | `0x7fd916` | **INDIRECT** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x7fd916` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 771 | `0x7fd918` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 772 | `0x7fd91d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 773 | `0x7fd91d` | **COPY** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4)` | Direct copy/assignment of a value |
| 774 | `0x7fd91d` | **COPY** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4)` | Direct copy/assignment of a value |
| 775 | `0x7fd91d` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4)` | Direct copy/assignment of a value |
| 776 | `0x7fd91d` | **COPY** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4)` | Direct copy/assignment of a value |
| 777 | `0x7fd91d` | **COPY** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4)` | Direct copy/assignment of a value |
| 778 | `0x7fd91d` | **COPY** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4)` | Direct copy/assignment of a value |
| 779 | `0x7fd91d` | **COPY** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4)` | Direct copy/assignment of a value |
| 780 | `0x7fd91d` | **COPY** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4)` | Direct copy/assignment of a value |
| 781 | `0x7fd91d` | **COPY** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4)` | Direct copy/assignment of a value |
| 782 | `0x7fd91d` | **COPY** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4)` | Direct copy/assignment of a value |
| 783 | `0x7fd91d` | **COPY** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4)` | Direct copy/assignment of a value |
| 784 | `0x7fd91d` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 785 | `0x7fd91d` | **COPY** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4)` | Direct copy/assignment of a value |
| 786 | `0x7fd91d` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 787 | `0x7fd91d` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 788 | `0x7fd91d` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 789 | `0x7fd91d` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 790 | `0x7fd91d` | **COPY** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4)` | Direct copy/assignment of a value |
| 791 | `0x7fd91d` | **COPY** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4)` | Direct copy/assignment of a value |
| 792 | `0x7fd91d` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 793 | `0x7fd91d` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 794 | `0x7fd91d` | **COPY** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4)` | Direct copy/assignment of a value |
| 795 | `0x7fd91d` | **COPY** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4)` | Direct copy/assignment of a value |
| 796 | `0x7fd91d` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 797 | `0x7fd91d` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 798 | `0x7fd91d` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 799 | `0x7fd927` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (ram, 0xc9a504, 4)` | Store value to memory address |
| 800 | `0x7fd927` | **INDIRECT** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x7fd927` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 826 | `0x7fd929` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 827 | `0x7fd92e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 828 | `0x7fd92e` | **COPY** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4)` | Direct copy/assignment of a value |
| 829 | `0x7fd92e` | **COPY** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4)` | Direct copy/assignment of a value |
| 830 | `0x7fd92e` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4)` | Direct copy/assignment of a value |
| 831 | `0x7fd92e` | **COPY** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4)` | Direct copy/assignment of a value |
| 832 | `0x7fd92e` | **COPY** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4)` | Direct copy/assignment of a value |
| 833 | `0x7fd92e` | **COPY** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4)` | Direct copy/assignment of a value |
| 834 | `0x7fd92e` | **COPY** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4)` | Direct copy/assignment of a value |
| 835 | `0x7fd92e` | **COPY** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4)` | Direct copy/assignment of a value |
| 836 | `0x7fd92e` | **COPY** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4)` | Direct copy/assignment of a value |
| 837 | `0x7fd92e` | **COPY** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4)` | Direct copy/assignment of a value |
| 838 | `0x7fd92e` | **COPY** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4)` | Direct copy/assignment of a value |
| 839 | `0x7fd92e` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 840 | `0x7fd92e` | **COPY** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4)` | Direct copy/assignment of a value |
| 841 | `0x7fd92e` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 842 | `0x7fd92e` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 843 | `0x7fd92e` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 844 | `0x7fd92e` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 845 | `0x7fd92e` | **COPY** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4)` | Direct copy/assignment of a value |
| 846 | `0x7fd92e` | **COPY** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4)` | Direct copy/assignment of a value |
| 847 | `0x7fd92e` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 848 | `0x7fd92e` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 849 | `0x7fd92e` | **COPY** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4)` | Direct copy/assignment of a value |
| 850 | `0x7fd92e` | **COPY** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4)` | Direct copy/assignment of a value |
| 851 | `0x7fd92e` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 852 | `0x7fd92e` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 853 | `0x7fd92e` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 854 | `0x7fd939` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 855 | `0x7fd93e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (ram, 0xc9a4e8, 4)` | Store value to memory address |
| 856 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 868 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 869 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 870 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 871 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 872 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 873 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x7fd93e` | **INDIRECT** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 882 | `0x7fd940` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 883 | `0x7fd940` | **COPY** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4)` | Direct copy/assignment of a value |
| 884 | `0x7fd940` | **COPY** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4)` | Direct copy/assignment of a value |
| 885 | `0x7fd940` | **COPY** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4)` | Direct copy/assignment of a value |
| 886 | `0x7fd940` | **COPY** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4)` | Direct copy/assignment of a value |
| 887 | `0x7fd940` | **COPY** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4)` | Direct copy/assignment of a value |
| 888 | `0x7fd940` | **COPY** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4)` | Direct copy/assignment of a value |
| 889 | `0x7fd940` | **COPY** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4)` | Direct copy/assignment of a value |
| 890 | `0x7fd940` | **COPY** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4)` | Direct copy/assignment of a value |
| 891 | `0x7fd940` | **COPY** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4)` | Direct copy/assignment of a value |
| 892 | `0x7fd940` | **COPY** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4)` | Direct copy/assignment of a value |
| 893 | `0x7fd940` | **COPY** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4)` | Direct copy/assignment of a value |
| 894 | `0x7fd940` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 895 | `0x7fd940` | **COPY** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4)` | Direct copy/assignment of a value |
| 896 | `0x7fd940` | **COPY** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4)` | Direct copy/assignment of a value |
| 897 | `0x7fd940` | **COPY** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4)` | Direct copy/assignment of a value |
| 898 | `0x7fd940` | **COPY** | `(ram, 0xc9a4fc, 4)` | `(ram, 0xc9a4fc, 4)` | Direct copy/assignment of a value |
| 899 | `0x7fd940` | **COPY** | `(ram, 0xc9a500, 4)` | `(ram, 0xc9a500, 4)` | Direct copy/assignment of a value |
| 900 | `0x7fd940` | **COPY** | `(ram, 0xc9a504, 4)` | `(ram, 0xc9a504, 4)` | Direct copy/assignment of a value |
| 901 | `0x7fd940` | **COPY** | `(ram, 0xc9a508, 4)` | `(ram, 0xc9a508, 4)` | Direct copy/assignment of a value |
| 902 | `0x7fd940` | **COPY** | `(ram, 0xc9a50c, 4)` | `(ram, 0xc9a50c, 4)` | Direct copy/assignment of a value |
| 903 | `0x7fd940` | **COPY** | `(ram, 0xc9a510, 4)` | `(ram, 0xc9a510, 4)` | Direct copy/assignment of a value |
| 904 | `0x7fd940` | **COPY** | `(ram, 0xc9a514, 4)` | `(ram, 0xc9a514, 4)` | Direct copy/assignment of a value |
| 905 | `0x7fd940` | **COPY** | `(ram, 0xc9a518, 4)` | `(ram, 0xc9a518, 4)` | Direct copy/assignment of a value |
| 906 | `0x7fd940` | **COPY** | `(ram, 0xc9a5c8, 4)` | `(ram, 0xc9a5c8, 4)` | Direct copy/assignment of a value |
| 907 | `0x7fd940` | **COPY** | `(ram, 0xc9a5cc, 4)` | `(ram, 0xc9a5cc, 4)` | Direct copy/assignment of a value |
| 908 | `0x7fd940` | **COPY** | `(ram, 0xc9a5d0, 4)` | `(ram, 0xc9a5d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 909 | `0x7fd94b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (ram, 0xc9a518, 4)` | Store value to memory address |
| 910 | `0x7fd94b` | **INDIRECT** | `(ram, 0xc99290, 4)` | `(ram, 0xc99290, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 911 | `0x7fd94b` | **INDIRECT** | `(ram, 0xc9a4c0, 4)` | `(ram, 0xc9a4c0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 912 | `0x7fd94b` | **INDIRECT** | `(ram, 0xc9a4c4, 4)` | `(ram, 0xc9a4c4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 913 | `0x7fd94b` | **INDIRECT** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 914 | `0x7fd94b` | **INDIRECT** | `(ram, 0xc9a4cc, 4)` | `(ram, 0xc9a4cc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 915 | `0x7fd94b` | **INDIRECT** | `(ram, 0xc9a4d0, 4)` | `(ram, 0xc9a4d0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 916 | `0x7fd94b` | **INDIRECT** | `(ram, 0xc9a4d4, 4)` | `(ram, 0xc9a4d4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 917 | `0x7fd94b` | **INDIRECT** | `(ram, 0xc9a4d8, 4)` | `(ram, 0xc9a4d8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 918 | `0x7fd94b` | **INDIRECT** | `(ram, 0xc9a4dc, 4)` | `(ram, 0xc9a4dc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 919 | `0x7fd94b` | **INDIRECT** | `(ram, 0xc9a4e0, 4)` | `(ram, 0xc9a4e0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 920 | `0x7fd94b` | **INDIRECT** | `(ram, 0xc9a4e4, 4)` | `(ram, 0xc9a4e4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 921 | `0x7fd94b` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 922 | `0x7fd94b` | **INDIRECT** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 923 | `0x7fd94b` | **INDIRECT** | `(ram, 0xc9a4f4, 4)` | `(ram, 0xc9a4f4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 924 | `0x7fd94b` | **INDIRECT** | `(ram, 0xc9a4f8, 4)` | `(ram, 0xc9a4f8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)