# P-code Listing: `FUN_00573ae0`

> **Function:** `FUN_00573ae0` | **Entry:** `0x573ae0` | **Total ops:** 512

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00506de0` | `0x506de0` | — | [method.md](../FUN_00506de0_0x506de0/method.md) | No |
| `FUN_00506e10` | `0x506e10` | — | [method.md](../FUN_00506e10_0x506e10/method.md) | No |
| `FUN_00506f90` | `0x506f90` | — | [method.md](../FUN_00506f90_0x506f90/method.md) | No |
| `FUN_00506f80` | `0x506f80` | — | [method.md](../FUN_00506f80_0x506f80/method.md) | No |
| `FUN_0049ea40` | `0x49ea40` | — | [method.md](../FUN_0049ea40_0x49ea40/method.md) | No |
| `FUN_00747200` | `0x747200` | — | [method.md](../FUN_00747200_0x747200/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x573afc` | **BRANCHIND** | `` | `(stack, 0x4, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x573b05` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0x4f, 4)` | Integer addition |
| 2 | `0x573b05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x40, 1)` | Store value to memory address |
| 3 | `0x573b05` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x573b05` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x573b05` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x573b05` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x573b05` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x573b05` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x573b05` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x573b05` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x573b05` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x573b05` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x573b05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x573b08` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 15 | `0x573b08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x40, 1)` | Store value to memory address |
| 16 | `0x573b08` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x573b08` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x573b08` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x573b08` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x573b08` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x573b08` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x573b08` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x573b08` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x573b08` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x573b08` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x573b08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x573b14` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(register, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 28 | `0x573b14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 29 | `0x573b14` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x573b14` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x573b14` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x573b14` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x573b14` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x573b14` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x573b14` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x573b14` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x573b14` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x573b14` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x573b14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x573b17` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4), (const, 0x51, 4)` | Integer addition |
| 41 | `0x573b17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 42 | `0x573b17` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x573b17` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x573b17` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x573b17` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x573b17` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x573b17` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x573b17` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x573b17` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x573b17` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x573b17` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x573b17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x573b1a` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(register, 0x4, 4), (const, 0x4d, 4)` | Integer addition |
| 54 | `0x573b1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 55 | `0x573b1a` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x573b1a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x573b1a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x573b1a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x573b1a` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x573b1a` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x573b1a` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x573b1a` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x573b1a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x573b1a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x573b1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x573b1d` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0xc5, 4)` | Integer addition |
| 67 | `0x573b1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x573b1d` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x573b1d` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x573b1d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x573b1d` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x573b1d` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x573b1d` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x573b1d` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x573b1d` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x573b1d` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x573b1d` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x573b1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x573b23` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 80 | `0x573b23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x573b23` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x573b23` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x573b23` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x573b23` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x573b23` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x573b23` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x573b23` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x573b23` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x573b23` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x573b23` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x573b23` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x573b35` | **CALL** | `` | `(ram, 0x506de0, 8), (ram, 0xba6798, 1)` | Direct function call |
| 93 | `0x573b35` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x573b35` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x573b35` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x573b35` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x573b35` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x573b35` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x573b35` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x573b35` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x573b35` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x573b35` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x573b48` | **CALL** | `` | `(ram, 0x506e10, 8), (ram, 0xba6797, 1)` | Direct function call |
| 104 | `0x573b48` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x573b48` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x573b48` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x573b48` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x573b48` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x573b48` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x573b48` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x573b48` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x573b48` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x573b48` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x573b5a` | **CALL** | `` | `(ram, 0x506f90, 8), (ram, 0xba6799, 1)` | Direct function call |
| 115 | `0x573b5a` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x573b5a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x573b5a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x573b5a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x573b5a` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x573b5a` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x573b5a` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x573b5a` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x573b5a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x573b5a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x573b72` | **CALL** | `` | `(ram, 0x506f80, 8)` | Direct function call |
| 126 | `0x573b72` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 127 | `0x573b72` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x573b72` | **COPY** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4)` | Direct copy/assignment of a value |
| 129 | `0x573b72` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x573b72` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 131 | `0x573b72` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x573b72` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 133 | `0x573b72` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x573b72` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 135 | `0x573b72` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x573b72` | **COPY** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1)` | Direct copy/assignment of a value |
| 137 | `0x573b72` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x573b72` | **COPY** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1)` | Direct copy/assignment of a value |
| 139 | `0x573b72` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x573b72` | **COPY** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1)` | Direct copy/assignment of a value |
| 141 | `0x573b72` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x573b72` | **COPY** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1)` | Direct copy/assignment of a value |
| 143 | `0x573b72` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x573b72` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 145 | `0x573b72` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x573b72` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x573b7e` | **CALL** | `` | `(ram, 0x49ea40, 8), (const, 0x2, 4)` | Direct function call |
| 148 | `0x573b7e` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x573b7e` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x573b7e` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x573b7e` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x573b7e` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x573b7e` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x573b7e` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x573b7e` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x573b7e` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x573b7e` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x573b93` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 159 | `0x573b93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x100, 4)` | Store value to memory address |
| 160 | `0x573b93` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x573b93` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x573b93` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x573b93` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x573b93` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x573b93` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x573b93` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x573b93` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x573b93` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x573b93` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x573b93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x573b9a` | **CALL** | `` | `(ram, 0x747200, 8), (const, 0x3f000000, 4), (const, 0x1, 4)` | Direct function call |
| 172 | `0x573b9a` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x573b9a` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x573b9a` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x573b9a` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x573b9a` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x573b9a` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x573b9a` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x573b9a` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x573b9a` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x573b9a` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x573b9f` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 183 | `0x573b9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f99999...` | Store value to memory address |
| 184 | `0x573b9f` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x573b9f` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x573b9f` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x573b9f` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x573b9f` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x573b9f` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x573b9f` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x573b9f` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x573b9f` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x573b9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x573ba6` | **COPY** | `(ram, 0x8cd800, 4)` | `(const, 0x3f99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x573bb0` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(register, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 196 | `0x573bb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 197 | `0x573bb0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x573bb8` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 199 | `0x573bb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 200 | `0x573bb8` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x573bb8` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x573bb8` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x573bb8` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x573bb8` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x573bb8` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x573bb8` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x573bb8` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x573bb8` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x573bb8` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x573bb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x573bbb` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(register, 0x4, 4), (const, 0x21, 4)` | Integer addition |
| 212 | `0x573bbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 213 | `0x573bbb` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x573bbb` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x573bbb` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x573bbb` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x573bbb` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x573bbb` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x573bbb` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x573bbb` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x573bbb` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x573bbb` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x573bbb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x573bbe` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(register, 0x4, 4), (const, 0xe8, 4)` | Integer addition |
| 225 | `0x573bbe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 226 | `0x573bbe` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x573bbe` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x573bbe` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x573bbe` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x573bbe` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x573bbe` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x573bbe` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x573bbe` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x573bbe` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x573bbe` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x573bbe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 237 | `0x573bc4` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(register, 0x4, 4), (const, 0xc4, 4)` | Integer addition |
| 238 | `0x573bc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 239 | `0x573bc4` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x573bc4` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x573bc4` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x573bc4` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x573bc4` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x573bc4` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x573bc4` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x573bc4` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x573bc4` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x573bc4` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x573bc4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x573bca` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(register, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 251 | `0x573bca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 252 | `0x573bca` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x573bca` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x573bca` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x573bca` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x573bca` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x573bca` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x573bca` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x573bca` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x573bca` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x573bca` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x573bca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x573bd0` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(register, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 264 | `0x573bd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 265 | `0x573bd0` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x573bd0` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x573bd0` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x573bd0` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x573bd0` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x573bd0` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x573bd0` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x573bd0` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x573bd0` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x573bd0` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x573bd0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x573bd6` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(register, 0x4, 4), (const, 0x4b, 4)` | Integer addition |
| 277 | `0x573bd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 278 | `0x573bd6` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x573bd6` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x573bd6` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x573bd6` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x573bd6` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x573bd6` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x573bd6` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x573bd6` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x573bd6` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x573bd6` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x573bd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x573bd9` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(register, 0x4, 4), (const, 0x4a, 4)` | Integer addition |
| 290 | `0x573bd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 291 | `0x573bd9` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x573bd9` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x573bd9` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x573bd9` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x573bd9` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x573bd9` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x573bd9` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x573bd9` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x573bd9` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x573bd9` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x573bd9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x573bdc` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 303 | `0x573bdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 304 | `0x573bdc` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x573bdc` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x573bdc` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x573bdc` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x573bdc` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x573bdc` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x573bdc` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x573bdc` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x573bdc` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x573bdc` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x573bdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x573bdf` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(register, 0x4, 4), (const, 0xd8, 4)` | Integer addition |
| 316 | `0x573bdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 317 | `0x573bdf` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x573bdf` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x573bdf` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x573bdf` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x573bdf` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x573bdf` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x573bdf` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x573bdf` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x573bdf` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x573bdf` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x573bdf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x573bea` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(register, 0x4, 4), (const, 0x45, 4)` | Integer addition |
| 329 | `0x573bea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 330 | `0x573bea` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x573bea` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x573bea` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x573bea` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x573bea` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x573bea` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x573bea` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x573bea` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x573bea` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x573bea` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x573bea` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0x1010101, 4)` | Pointer subtraction or struct field offset access |
| 341 | `0x573bea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x573bed` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 343 | `0x573bed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 344 | `0x573bed` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x573bed` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x573bed` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x573bed` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x573bed` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x573bed` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x573bed` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x573bed` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x573bed` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x573bed` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x573bed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x573bf1` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 356 | `0x573bf1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 357 | `0x573bf1` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x573bf1` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x573bf1` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x573bf1` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x573bf1` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x573bf1` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x573bf1` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x573bf1` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x573bf1` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x573bf1` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x573bf1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x573bf5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 369 | `0x573bf5` | **COPY** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4)` | Direct copy/assignment of a value |
| 370 | `0x573bf5` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 371 | `0x573bf5` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 372 | `0x573bf5` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 373 | `0x573bf5` | **COPY** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1)` | Direct copy/assignment of a value |
| 374 | `0x573bf5` | **COPY** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1)` | Direct copy/assignment of a value |
| 375 | `0x573bf5` | **COPY** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1)` | Direct copy/assignment of a value |
| 376 | `0x573bf5` | **COPY** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1)` | Direct copy/assignment of a value |
| 377 | `0x573bf5` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 378 | `0x573bf5` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x573bfa` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 380 | `0x573bfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 381 | `0x573bfa` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x573bfa` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x573bfa` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x573bfa` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x573bfa` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x573bfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x573c00` | **COPY** | `(ram, 0xba6745, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x573c05` | **COPY** | `(ram, 0xc1cc02, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x573c0a` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(const, 0x3b23d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x573c19` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x573c1f` | **COPY** | `(ram, 0xc1cc03, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x573c25` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(register, 0x4, 4), (const, 0xb1, 4)` | Integer addition |
| 393 | `0x573c25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 394 | `0x573c25` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x573c25` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x573c25` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x573c25` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x573c25` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x573c25` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x573c25` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x573c25` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x573c25` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x573c25` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x573c25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x573c2b` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(register, 0x4, 4), (const, 0xb2, 4)` | Integer addition |
| 406 | `0x573c2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 407 | `0x573c2b` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x573c2b` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x573c2b` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x573c2b` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x573c2b` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x573c2b` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x573c2b` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x573c2b` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x573c2b` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x573c2b` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x573c2b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x573c31` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4), (const, 0xb3, 4)` | Integer addition |
| 419 | `0x573c31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 420 | `0x573c31` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x573c31` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x573c31` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x573c31` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x573c31` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x573c31` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x573c31` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x573c31` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x573c31` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x573c31` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x573c31` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x573c37` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 432 | `0x573c37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 433 | `0x573c37` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x573c37` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x573c37` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x573c37` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x573c37` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x573c37` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x573c37` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x573c37` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x573c37` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x573c37` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x573c37` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x573c3d` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x4, 4), (const, 0xb5, 4)` | Integer addition |
| 445 | `0x573c3d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 446 | `0x573c3d` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x573c3d` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x573c3d` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x573c3d` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x573c3d` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x573c3d` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x573c3d` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x573c3d` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x573c3d` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x573c3d` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x573c3d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x573c43` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x4, 4), (const, 0xb6, 4)` | Integer addition |
| 458 | `0x573c43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 459 | `0x573c43` | **INDIRECT** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x573c43` | **INDIRECT** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x573c43` | **INDIRECT** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x573c43` | **INDIRECT** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x573c43` | **INDIRECT** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x573c43` | **INDIRECT** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x573c43` | **INDIRECT** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x573c43` | **INDIRECT** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x573c43` | **INDIRECT** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x573c43` | **INDIRECT** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x573c43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x573c49` | **MULTIEQUAL** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4), (ram, 0x8cd800, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x573c49` | **MULTIEQUAL** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4), (ram, 0xb6ec1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x573c49` | **MULTIEQUAL** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1), (ram, 0xb6ec2e, 1)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x573c49` | **MULTIEQUAL** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1), (ram, 0xba6745, 1)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x573c49` | **MULTIEQUAL** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1), (ram, 0xba6795, 1)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x573c49` | **MULTIEQUAL** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1), (ram, 0xba6797, 1)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x573c49` | **MULTIEQUAL** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1), (ram, 0xba6798, 1)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x573c49` | **MULTIEQUAL** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1), (ram, 0xba6799, 1)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x573c49` | **MULTIEQUAL** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1), (ram, 0xc1cc02, 1)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x573c49` | **MULTIEQUAL** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1), (ram, 0xc1cc03, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 480 | `0x573c4a` | **COPY** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4)` | Direct copy/assignment of a value |
| 481 | `0x573c4a` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 482 | `0x573c4a` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 483 | `0x573c4a` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 484 | `0x573c4a` | **COPY** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1)` | Direct copy/assignment of a value |
| 485 | `0x573c4a` | **COPY** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1)` | Direct copy/assignment of a value |
| 486 | `0x573c4a` | **COPY** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1)` | Direct copy/assignment of a value |
| 487 | `0x573c4a` | **COPY** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1)` | Direct copy/assignment of a value |
| 488 | `0x573c4a` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 489 | `0x573c4a` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x573c4b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 491 | `0x573c4b` | **COPY** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4)` | Direct copy/assignment of a value |
| 492 | `0x573c4b` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 493 | `0x573c4b` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 494 | `0x573c4b` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 495 | `0x573c4b` | **COPY** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1)` | Direct copy/assignment of a value |
| 496 | `0x573c4b` | **COPY** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1)` | Direct copy/assignment of a value |
| 497 | `0x573c4b` | **COPY** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1)` | Direct copy/assignment of a value |
| 498 | `0x573c4b` | **COPY** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1)` | Direct copy/assignment of a value |
| 499 | `0x573c4b` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 500 | `0x573c4b` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| 501 | `0x573c4b` | **COPY** | `(ram, 0x8cd800, 4)` | `(ram, 0x8cd800, 4)` | Direct copy/assignment of a value |
| 502 | `0x573c4b` | **COPY** | `(ram, 0xb6ec1c, 4)` | `(ram, 0xb6ec1c, 4)` | Direct copy/assignment of a value |
| 503 | `0x573c4b` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 504 | `0x573c4b` | **COPY** | `(ram, 0xba6745, 1)` | `(ram, 0xba6745, 1)` | Direct copy/assignment of a value |
| 505 | `0x573c4b` | **COPY** | `(ram, 0xba6795, 1)` | `(ram, 0xba6795, 1)` | Direct copy/assignment of a value |
| 506 | `0x573c4b` | **COPY** | `(ram, 0xba6797, 1)` | `(ram, 0xba6797, 1)` | Direct copy/assignment of a value |
| 507 | `0x573c4b` | **COPY** | `(ram, 0xba6798, 1)` | `(ram, 0xba6798, 1)` | Direct copy/assignment of a value |
| 508 | `0x573c4b` | **COPY** | `(ram, 0xba6799, 1)` | `(ram, 0xba6799, 1)` | Direct copy/assignment of a value |
| 509 | `0x573c4b` | **COPY** | `(ram, 0xc1cc02, 1)` | `(ram, 0xc1cc02, 1)` | Direct copy/assignment of a value |
| 510 | `0x573c4b` | **COPY** | `(ram, 0xc1cc03, 1)` | `(ram, 0xc1cc03, 1)` | Direct copy/assignment of a value |
| 511 | `0x573c4b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |