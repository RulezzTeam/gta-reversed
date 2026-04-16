_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0040b700`

> **Function:** `FUN_0040b700` | **Entry:** `0x40b700` | **Total ops:** 1216

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156c100` | `0x40a150` | — | [method.md](../thunk_FUN_0156c100_0x40a150/method.md) | No |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_00561f40` | `0x561f40` | — | [method.md](../FUN_00561f40_0x561f40/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |
| `FUN_00561f60` | `0x561f60` | — | [method.md](../FUN_00561f60_0x561f60/method.md) | No |
| `FUN_00561f80` | `0x561f80` | — | [method.md](../FUN_00561f80_0x561f80/method.md) | No |
| `FUN_00561fa0` | `0x561fa0` | — | [method.md](../FUN_00561fa0_0x561fa0/method.md) | No |
| `thunk_FUN_015674c0` | `0x407480` | — | [method.md](../thunk_FUN_015674c0_0x407480/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `FUN_00611c30` | `0x611c30` | — | [method.md](../FUN_00611c30_0x611c30/method.md) | No |
| `thunk_FUN_01563b30` | `0x40b4f0` | — | [method.md](../thunk_FUN_01563b30_0x40b4f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40b706` | **CALL** | `` | `(ram, 0x40a150, 8), (ram, 0xba6718, 4)` | Direct function call |
| 1 | `0x40b706` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x40b706` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x40b706` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x40b706` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x40b706` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x40b706` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x40b706` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x40b706` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x40b706` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x40b706` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x40b706` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x40b706` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x40b706` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x40b706` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x40b706` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x40b706` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x40b706` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x40b706` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x40b706` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x40b70d` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 21 | `0x40b70d` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x40b70d` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x40b70d` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x40b70d` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x40b70d` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x40b70d` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x40b70d` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x40b70d` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x40b70d` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x40b70d` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x40b70d` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x40b70d` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x40b70d` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x40b70d` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x40b70d` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x40b70d` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x40b70d` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x40b70d` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x40b70d` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x40b717` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x561f40, 8)` | Direct function call |
| 41 | `0x40b717` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x40b717` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x40b717` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x40b717` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x40b717` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x40b717` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x40b717` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x40b717` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x40b717` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x40b717` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x40b717` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x40b717` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x40b717` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x40b717` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x40b717` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x40b717` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x40b717` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x40b717` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x40b717` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x40b71c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x40b71e` | **CBRANCH** | `` | `(ram, 0x40b73d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x40b727` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x1ab, 4), (const, 0x2, 4)` | Direct function call |
| 63 | `0x40b727` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x40b727` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x40b727` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x40b727` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x40b727` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x40b727` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x40b727` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x40b727` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x40b727` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x40b727` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x40b727` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x40b727` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x40b727` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x40b727` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x40b727` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x40b727` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x40b727` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x40b727` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x40b727` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x40b733` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x11d, 4), (const, 0x2, 4)` | Direct function call |
| 83 | `0x40b733` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x40b733` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x40b733` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x40b733` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x40b733` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x40b733` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x40b733` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x40b733` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x40b733` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x40b733` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x40b733` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x40b733` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x40b733` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x40b733` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x40b733` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x40b733` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x40b733` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x40b733` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x40b733` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x40b73b` | **BRANCH** | `` | `(ram, 0x40b760, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x40b742` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x1ab, 4)` | Direct function call |
| 104 | `0x40b742` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x40b742` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x40b742` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x40b742` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x40b742` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x40b742` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x40b742` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x40b742` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x40b742` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x40b742` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x40b742` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x40b742` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x40b742` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x40b742` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x40b742` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x40b742` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x40b742` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x40b742` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x40b742` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x40b74f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x40b751` | **CBRANCH** | `` | `(ram, 0x40b760, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x40b758` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x11d, 4)` | Direct function call |
| 126 | `0x40b758` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x40b758` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x40b758` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x40b758` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x40b758` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x40b758` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x40b758` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x40b758` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x40b758` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x40b758` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x40b758` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x40b758` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x40b758` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x40b758` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x40b758` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x40b758` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x40b758` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x40b758` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x40b758` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x407, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x40b760` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x40b760` | **MULTIEQUAL** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (ram, 0x8cd6e4, 2), (ram, 0x8cd6e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x40b760` | **MULTIEQUAL** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (ram, 0x8cd6e8, 2), (ram, 0x8cd6e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x40b760` | **MULTIEQUAL** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (ram, 0x8cd6ec, 2), (ram, 0x8cd6ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x40b760` | **MULTIEQUAL** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (ram, 0x8cd6f0, 2), (ram, 0x8cd6f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x40b760` | **MULTIEQUAL** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (ram, 0x8d2690, 4), (ram, 0x8d2690, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x40b760` | **MULTIEQUAL** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x40b760` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x40b760` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x40b760` | **MULTIEQUAL** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (ram, 0x8e6e2c, 1), (ram, 0x8e6e2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x40b760` | **MULTIEQUAL** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (ram, 0x8e6e90, 1), (ram, 0x8e6e90, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x40b760` | **MULTIEQUAL** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (ram, 0x8e6ea4, 1), (ram, 0x8e6ea4, 1)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x40b760` | **MULTIEQUAL** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (ram, 0x8e7318, 1), (ram, 0x8e7318, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x40b760` | **MULTIEQUAL** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (ram, 0x965530, 4), (ram, 0x965530, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x40b760` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x40b760` | **MULTIEQUAL** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (ram, 0xba6718, 4), (ram, 0xba6718, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x40b760` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x40b760` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4), (ram, 0xc0e978, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x40b760` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x40b762` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 165 | `0x40b762` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x40b762` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x40b762` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x40b762` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x40b762` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x40b762` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x40b762` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x40b762` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x40b762` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x40b762` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x40b762` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x40b762` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x40b762` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x40b762` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x40b762` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x40b762` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x40b762` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x40b762` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x40b762` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x40b76c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x561f60, 8)` | Direct function call |
| 185 | `0x40b76c` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x40b76c` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x40b76c` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x40b76c` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x40b76c` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x40b76c` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x40b76c` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x40b76c` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x40b76c` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x40b76c` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x40b76c` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x40b76c` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x40b76c` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x40b76c` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x40b76c` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x40b76c` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x40b76c` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x40b76c` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x40b76c` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x40b771` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 205 | `0x40b773` | **CBRANCH** | `` | `(ram, 0x40b792, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x40b77c` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x1ea, 4), (const, 0x2, 4)` | Direct function call |
| 207 | `0x40b77c` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x40b77c` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x40b77c` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x40b77c` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x40b77c` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x40b77c` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x40b77c` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x40b77c` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x40b77c` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x40b77c` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x40b77c` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x40b77c` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x40b77c` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x40b77c` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x40b77c` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x40b77c` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x40b77c` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x40b77c` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x40b77c` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x40b788` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x11e, 4), (const, 0x2, 4)` | Direct function call |
| 227 | `0x40b788` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x40b788` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x40b788` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x40b788` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x40b788` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x40b788` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x40b788` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x40b788` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x40b788` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x40b788` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x40b788` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x40b788` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x40b788` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x40b788` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x40b788` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x40b788` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x40b788` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x40b788` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x40b788` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x40b790` | **BRANCH** | `` | `(ram, 0x40b7b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 247 | `0x40b797` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x1ea, 4)` | Direct function call |
| 248 | `0x40b797` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x40b797` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x40b797` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x40b797` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x40b797` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x40b797` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x40b797` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x40b797` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x40b797` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x40b797` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x40b797` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x40b797` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x40b797` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x40b797` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x40b797` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x40b797` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x40b797` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x40b797` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x40b797` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x40b7a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e7318, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 268 | `0x40b7a6` | **CBRANCH** | `` | `(ram, 0x40b7b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x40b7ad` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x11e, 4)` | Direct function call |
| 270 | `0x40b7ad` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x40b7ad` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x40b7ad` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x40b7ad` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x40b7ad` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x40b7ad` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x40b7ad` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x40b7ad` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x40b7ad` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x40b7ad` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x40b7ad` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x40b7ad` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x40b7ad` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x40b7ad` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x40b7ad` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x40b7ad` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x40b7ad` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x40b7ad` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x40b7ad` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (ram, 0x8cd6e4, 2), (ram, 0x8cd6e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (ram, 0x8cd6e8, 2), (ram, 0x8cd6e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (ram, 0x8cd6ec, 2), (ram, 0x8cd6ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (ram, 0x8cd6f0, 2), (ram, 0x8cd6f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (ram, 0x8d2690, 4), (ram, 0x8d2690, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (ram, 0x8e6e2c, 1), (ram, 0x8e6e2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (ram, 0x8e6e90, 1), (ram, 0x8e6e90, 1)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (ram, 0x8e6ea4, 1), (ram, 0x8e6ea4, 1)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (ram, 0x8e7318, 1), (ram, 0x8e7318, 1)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (ram, 0x965530, 4), (ram, 0x965530, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (ram, 0xba6718, 4), (ram, 0xba6718, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4), (ram, 0xc0e978, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x40b7b5` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x40b7b7` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 309 | `0x40b7b7` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x40b7b7` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x40b7b7` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x40b7b7` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x40b7b7` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x40b7b7` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x40b7b7` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x40b7b7` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x40b7b7` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x40b7b7` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x40b7b7` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x40b7b7` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x40b7b7` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x40b7b7` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x40b7b7` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x40b7b7` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x40b7b7` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x40b7b7` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x40b7b7` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x7e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 328 | `0x40b7c1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x561f80, 8)` | Direct function call |
| 329 | `0x40b7c1` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x40b7c1` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x40b7c1` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x40b7c1` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x40b7c1` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x40b7c1` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x40b7c1` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x40b7c1` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x40b7c1` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x40b7c1` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x40b7c1` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x40b7c1` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x40b7c1` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x40b7c1` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x40b7c1` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x40b7c1` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x40b7c1` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x40b7c1` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x40b7c1` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x40b7c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 349 | `0x40b7c8` | **CBRANCH** | `` | `(ram, 0x40b7f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x40b7d1` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x1b0, 4), (const, 0x2, 4)` | Direct function call |
| 351 | `0x40b7d1` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x40b7d1` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x40b7d1` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x40b7d1` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x40b7d1` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x40b7d1` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x40b7d1` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x40b7d1` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x40b7d1` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x40b7d1` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x40b7d1` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x40b7d1` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x40b7d1` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x40b7d1` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x40b7d1` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x40b7d1` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x40b7d1` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x40b7d1` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x40b7d1` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 370 | `0x40b7dd` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x1b1, 4), (const, 0x2, 4)` | Direct function call |
| 371 | `0x40b7dd` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x40b7dd` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x40b7dd` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x40b7dd` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x40b7dd` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x40b7dd` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x40b7dd` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x40b7dd` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x40b7dd` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x40b7dd` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x40b7dd` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x40b7dd` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x40b7dd` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x40b7dd` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x40b7dd` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x40b7dd` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x40b7dd` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x40b7dd` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x40b7dd` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 390 | `0x40b7e9` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x11f, 4), (const, 0x2, 4)` | Direct function call |
| 391 | `0x40b7e9` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x40b7e9` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x40b7e9` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x40b7e9` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x40b7e9` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x40b7e9` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x40b7e9` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x40b7e9` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x40b7e9` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x40b7e9` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x40b7e9` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x40b7e9` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x40b7e9` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x40b7e9` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x40b7e9` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x40b7e9` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x40b7e9` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x40b7e9` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x40b7e9` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 410 | `0x40b7f1` | **BRANCH** | `` | `(ram, 0x40b829, 1)` | Unconditional jump to target address |
| | | | | | |
| 411 | `0x40b7f8` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x1b1, 4)` | Direct function call |
| 412 | `0x40b7f8` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x40b7f8` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x40b7f8` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x40b7f8` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x40b7f8` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x40b7f8` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x40b7f8` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x40b7f8` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x40b7f8` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x40b7f8` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x40b7f8` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x40b7f8` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x40b7f8` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x40b7f8` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x40b7f8` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x40b7f8` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x40b7f8` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x40b7f8` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x40b7f8` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 431 | `0x40b802` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x1b0, 4)` | Direct function call |
| 432 | `0x40b802` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x40b802` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x40b802` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x40b802` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x40b802` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x40b802` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x40b802` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x40b802` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x40b802` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x40b802` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x40b802` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x40b802` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x40b802` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x40b802` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x40b802` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x40b802` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x40b802` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x40b802` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x40b802` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 451 | `0x40b80f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 452 | `0x40b811` | **CBRANCH** | `` | `(ram, 0x40b829, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x40b813` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e6e90, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 454 | `0x40b81a` | **CBRANCH** | `` | `(ram, 0x40b829, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x40b821` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x11f, 4)` | Direct function call |
| 456 | `0x40b821` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x40b821` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x40b821` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x40b821` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x40b821` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x40b821` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x40b821` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x40b821` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x40b821` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x40b821` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x40b821` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x40b821` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x40b821` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x40b821` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x40b821` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x40b821` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x40b821` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x40b821` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x40b821` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 475 | `0x40b829` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x40b829` | **MULTIEQUAL** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (ram, 0x8cd6e4, 2), (ram, 0x8cd6e4, 2...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x40b829` | **MULTIEQUAL** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (ram, 0x8cd6e8, 2), (ram, 0x8cd6e8, 2...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x40b829` | **MULTIEQUAL** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (ram, 0x8cd6ec, 2), (ram, 0x8cd6ec, 2...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x40b829` | **MULTIEQUAL** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (ram, 0x8cd6f0, 2), (ram, 0x8cd6f0, 2...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x40b829` | **MULTIEQUAL** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (ram, 0x8d2690, 4), (ram, 0x8d2690, 4...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x40b829` | **MULTIEQUAL** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x40b829` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x40b829` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x40b829` | **MULTIEQUAL** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (ram, 0x8e6e2c, 1), (ram, 0x8e6e2c, 1...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x40b829` | **MULTIEQUAL** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (ram, 0x8e6e90, 1), (ram, 0x8e6e90, 1...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x40b829` | **MULTIEQUAL** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (ram, 0x8e6ea4, 1), (ram, 0x8e6ea4, 1...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x40b829` | **MULTIEQUAL** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (ram, 0x8e7318, 1), (ram, 0x8e7318, 1...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x40b829` | **MULTIEQUAL** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (ram, 0x965530, 4), (ram, 0x965530, 4...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x40b829` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x40b829` | **MULTIEQUAL** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (ram, 0xba6718, 4), (ram, 0xba6718, 4...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x40b829` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x40b829` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4), (ram, 0xc0e978, 4...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x40b829` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 494 | `0x40b82b` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 495 | `0x40b82b` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x40b82b` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x40b82b` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x40b82b` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x40b82b` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x40b82b` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x40b82b` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x40b82b` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x40b82b` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x40b82b` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x40b82b` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x40b82b` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x40b82b` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x40b82b` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x40b82b` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x40b82b` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x40b82b` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x40b82b` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x40b82b` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 514 | `0x40b835` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x561fa0, 8)` | Direct function call |
| 515 | `0x40b835` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x40b835` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x40b835` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x40b835` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x40b835` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x40b835` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x40b835` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x40b835` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x40b835` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x40b835` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x40b835` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x40b835` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x40b835` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x40b835` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x40b835` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x40b835` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x40b835` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x40b835` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x40b835` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x40b83c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 535 | `0x40b83c` | **CBRANCH** | `` | `(ram, 0x40b886, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 536 | `0x40b845` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x1f1, 4), (const, 0x2, 4)` | Direct function call |
| 537 | `0x40b845` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x40b845` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x40b845` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x40b845` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x40b845` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x40b845` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x40b845` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x40b845` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x40b845` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x40b845` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x40b845` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x40b845` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x40b845` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x40b845` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x40b845` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x40b845` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x40b845` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x40b845` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x40b845` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 556 | `0x40b84c` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 557 | `0x40b84c` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x40b84c` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x40b84c` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x40b84c` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x40b84c` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x40b84c` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x40b84c` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x40b84c` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x40b84c` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x40b84c` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x40b84c` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x40b84c` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x40b84c` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x40b84c` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x40b84c` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x40b84c` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x40b84c` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x40b84c` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x40b84c` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 576 | `0x40b856` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x561fa0, 8)` | Direct function call |
| 577 | `0x40b856` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x40b856` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x40b856` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x40b856` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x40b856` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x40b856` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x40b856` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x40b856` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x40b856` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x40b856` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x40b856` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x40b856` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x40b856` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x40b856` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x40b856` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x40b856` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x40b856` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x40b856` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x40b856` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 596 | `0x40b85e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 597 | `0x40b85e` | **CBRANCH** | `` | `(ram, 0x40b877, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x40b865` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 599 | `0x40b867` | **CBRANCH** | `` | `(ram, 0x40b877, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x40b870` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x1e8, 4), (const, 0x2, 4)` | Direct function call |
| 601 | `0x40b870` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x40b870` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x40b870` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x40b870` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x40b870` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x40b870` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x40b870` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x40b870` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x40b870` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x40b870` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x40b870` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x40b870` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x40b870` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x40b870` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x40b870` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x40b870` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x40b870` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x40b870` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x40b870` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 620 | `0x40b875` | **BRANCH** | `` | `(ram, 0x40b89a, 1)` | Unconditional jump to target address |
| | | | | | |
| 621 | `0x40b87c` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x1e8, 4)` | Direct function call |
| 622 | `0x40b87c` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x40b87c` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x40b87c` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x40b87c` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x40b87c` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x40b87c` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x40b87c` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x40b87c` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x40b87c` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x40b87c` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x40b87c` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x40b87c` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x40b87c` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x40b87c` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x40b87c` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x40b87c` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x40b87c` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x40b87c` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x40b87c` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 641 | `0x40b884` | **BRANCH** | `` | `(ram, 0x40b89d, 1)` | Unconditional jump to target address |
| | | | | | |
| 642 | `0x40b88b` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x1e8, 4)` | Direct function call |
| 643 | `0x40b88b` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x40b88b` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x40b88b` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x40b88b` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x40b88b` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x40b88b` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x40b88b` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x40b88b` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x40b88b` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x40b88b` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x40b88b` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x40b88b` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x40b88b` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x40b88b` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x40b88b` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x40b88b` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x40b88b` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x40b88b` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x40b88b` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 662 | `0x40b895` | **CALL** | `` | `(ram, 0x409c10, 8), (const, 0x1f1, 4)` | Direct function call |
| 663 | `0x40b895` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x40b895` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x40b895` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x40b895` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x40b895` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x40b895` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x40b895` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x40b895` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x40b895` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x40b895` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x40b895` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x40b895` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x40b895` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x40b895` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x40b895` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x40b895` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x40b895` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x40b895` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x40b895` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 682 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 683 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (ram, 0x8cd6e4, 2), (ram, 0x8cd6e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 684 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (ram, 0x8cd6e8, 2), (ram, 0x8cd6e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 685 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (ram, 0x8cd6ec, 2), (ram, 0x8cd6ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 686 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (ram, 0x8cd6f0, 2), (ram, 0x8cd6f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 687 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (ram, 0x8d2690, 4), (ram, 0x8d2690, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1)` | SSA phi-node: merge values from multiple contro... |
| 689 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (ram, 0x8e6e2c, 1), (ram, 0x8e6e2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (ram, 0x8e6e90, 1), (ram, 0x8e6e90, 1)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (ram, 0x8e6ea4, 1), (ram, 0x8e6ea4, 1)` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (ram, 0x8e7318, 1), (ram, 0x8e7318, 1)` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (ram, 0x965530, 4), (ram, 0x965530, 4)` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (ram, 0xba6718, 4), (ram, 0xba6718, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4), (ram, 0xc0e978, 4)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x40b89d` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 701 | `0x40b8aa` | **COPY** | `(register, 0x14, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 702 | `0x40b8b0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3cf5c28f, 4), (ram, 0xc0e978, 4)` | Floating-point less-than |
| | | | | | |
| 703 | `0x40b8b3` | **CBRANCH** | `` | `(ram, 0x40b8e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 704 | `0x40b8b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81314, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 705 | `0x40b8bd` | **CBRANCH** | `` | `(ram, 0x40b8c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 706 | `0x40b8bf` | **COPY** | `(register, 0x14, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 707 | `0x40b8c4` | **BRANCH** | `` | `(ram, 0x40b8e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 708 | `0x40b8cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0bc68, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 709 | `0x40b8cd` | **CBRANCH** | `` | `(ram, 0x40b8e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 710 | `0x40b8cf` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(ram, 0xc0bc68, 4), (const, 0x10, 4)` | Integer addition |
| 711 | `0x40b8cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 712 | `0x40b8cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 713 | `0x40b8d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002a2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 714 | `0x40b8d2` | **INT_AND** | `(unique, 0x100002a2, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 715 | `0x40b8d4` | **CBRANCH** | `` | `(ram, 0x40b8da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 716 | `0x40b8d6` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 717 | `0x40b8d8` | **BRANCH** | `` | `(ram, 0x40b8e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 718 | `0x40b8da` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| | | | | | |
| 719 | `0x40b8dc` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 720 | `0x40b8de` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 721 | `0x40b8e0` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x2, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 722 | `0x40b8e5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 723 | `0x40b8ea` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 724 | `0x40b8ec` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x8d2690, 4), (const, 0x2, 4)` | Integer multiplication |
| 725 | `0x40b8ec` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002d2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 726 | `0x40b8ec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002e7, 4)` | Load value from memory address |
| 727 | `0x40b8ec` | **PTRSUB** | `(unique, 0x100002d2, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 728 | `0x40b8ec` | **CAST** | `(unique, 0x100002e7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 729 | `0x40b8f4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 730 | `0x40b8f4` | **CBRANCH** | `` | `(ram, 0x40b98b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 731 | `0x40b900` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x8d2690, 4), (const, 0x15, 4)` | Integer multiplication |
| 732 | `0x40b900` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x40b900` | **MULTIEQUAL** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (ram, 0x8a5a84, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x40b900` | **MULTIEQUAL** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (ram, 0x8cd6e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x40b900` | **MULTIEQUAL** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (ram, 0x8cd6e8, 2)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x40b900` | **MULTIEQUAL** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (ram, 0x8cd6ec, 2)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x40b900` | **MULTIEQUAL** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (ram, 0x8cd6f0, 2)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x40b900` | **MULTIEQUAL** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (ram, 0x8d2690, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x40b900` | **MULTIEQUAL** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (ram, 0x8e4b9c, 1)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x40b900` | **MULTIEQUAL** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (ram, 0x8e4b9d, 1)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x40b900` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x40b900` | **MULTIEQUAL** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (ram, 0x8e6e2c, 1)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x40b900` | **MULTIEQUAL** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (ram, 0x8e6e90, 1)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x40b900` | **MULTIEQUAL** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (ram, 0x8e6ea4, 1)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x40b900` | **MULTIEQUAL** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (ram, 0x8e7318, 1)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x40b900` | **MULTIEQUAL** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (ram, 0x965530, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x40b900` | **MULTIEQUAL** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (ram, 0xb7cb8c, 1)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x40b900` | **MULTIEQUAL** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (ram, 0xba6718, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x40b900` | **MULTIEQUAL** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (ram, 0xc0bc68, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x40b900` | **MULTIEQUAL** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (ram, 0xc0e978, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x40b900` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 752 | `0x40b903` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 753 | `0x40b905` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 754 | `0x40b907` | **CBRANCH** | `` | `(ram, 0x40b91e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 755 | `0x40b909` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 756 | `0x40b909` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002da, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 757 | `0x40b909` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002f3, 4)` | Load value from memory address |
| 758 | `0x40b909` | **PTRSUB** | `(unique, 0x100002da, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 759 | `0x40b909` | **CAST** | `(unique, 0x100002f3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 760 | `0x40b914` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x17100, 2), (const, 0x2, 4)` | Direct function call |
| 761 | `0x40b914` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x40b914` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x40b914` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x40b914` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x40b914` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x40b914` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x40b914` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x40b914` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x40b914` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x40b914` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x40b914` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x40b914` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x40b914` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x40b914` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x40b914` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x40b914` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x40b914` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x40b914` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x40b914` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 780 | `0x40b91c` | **BRANCH** | `` | `(ram, 0x40b974, 1)` | Unconditional jump to target address |
| | | | | | |
| 781 | `0x40b91e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 782 | `0x40b91e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002de, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 783 | `0x40b91e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002eb, 4)` | Load value from memory address |
| 784 | `0x40b91e` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 785 | `0x40b91e` | **PTRSUB** | `(unique, 0x100002de, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 786 | `0x40b91e` | **CAST** | `(unique, 0x100002eb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 787 | `0x40b929` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 788 | `0x40b92c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c2, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 789 | `0x40b92c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 790 | `0x40b92c` | **PTRSUB** | `(unique, 0x100002c2, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 791 | `0x40b932` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002be, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 792 | `0x40b932` | **PTRSUB** | `(unique, 0x100002be, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 793 | `0x40b938` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 794 | `0x40b93b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 795 | `0x40b93b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 796 | `0x40b93b` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x40b93b` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x40b93b` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x40b93b` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x40b93b` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x40b93b` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x40b93b` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x40b93b` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x40b93b` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x40b93b` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x40b93b` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x40b93b` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x40b93b` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x40b93b` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x40b93b` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x40b93b` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x40b93b` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x40b93b` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x40b93b` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x40b93b` | **PTRSUB** | `(unique, 0x100002ca, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 816 | `0x40b93e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002c6, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 817 | `0x40b93e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 818 | `0x40b93e` | **PTRSUB** | `(unique, 0x100002c6, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 819 | `0x40b944` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 820 | `0x40b944` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 821 | `0x40b947` | **CBRANCH** | `` | `(ram, 0x40b974, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 822 | `0x40b949` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ce, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 823 | `0x40b949` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 824 | `0x40b949` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 825 | `0x40b949` | **PTRSUB** | `(unique, 0x100002ce, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 826 | `0x40b950` | **CBRANCH** | `` | `(ram, 0x40b966, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 827 | `0x40b952` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002ef, 4)` | Load value from memory address |
| 828 | `0x40b952` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 829 | `0x40b952` | **CAST** | `(unique, 0x100002ef, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x40b956` | **CBRANCH** | `` | `(ram, 0x40b974, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 831 | `0x40b95f` | **CALL** | `` | `(ram, 0x407480, 8), (ram, 0x8e4c60, 4)` | Direct function call |
| 832 | `0x40b95f` | **INDIRECT** | `(ram, 0x8a5a84, 4)` | `(ram, 0x8a5a84, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x40b95f` | **INDIRECT** | `(ram, 0x8cd6e4, 2)` | `(ram, 0x8cd6e4, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x40b95f` | **INDIRECT** | `(ram, 0x8cd6e8, 2)` | `(ram, 0x8cd6e8, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x40b95f` | **INDIRECT** | `(ram, 0x8cd6ec, 2)` | `(ram, 0x8cd6ec, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x40b95f` | **INDIRECT** | `(ram, 0x8cd6f0, 2)` | `(ram, 0x8cd6f0, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x40b95f` | **INDIRECT** | `(ram, 0x8d2690, 4)` | `(ram, 0x8d2690, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x40b95f` | **INDIRECT** | `(ram, 0x8e4b9c, 1)` | `(ram, 0x8e4b9c, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x40b95f` | **INDIRECT** | `(ram, 0x8e4b9d, 1)` | `(ram, 0x8e4b9d, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x40b95f` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x40b95f` | **INDIRECT** | `(ram, 0x8e6e2c, 1)` | `(ram, 0x8e6e2c, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x40b95f` | **INDIRECT** | `(ram, 0x8e6e90, 1)` | `(ram, 0x8e6e90, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x40b95f` | **INDIRECT** | `(ram, 0x8e6ea4, 1)` | `(ram, 0x8e6ea4, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x40b95f` | **INDIRECT** | `(ram, 0x8e7318, 1)` | `(ram, 0x8e7318, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x40b95f` | **INDIRECT** | `(ram, 0x965530, 4)` | `(ram, 0x965530, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x40b95f` | **INDIRECT** | `(ram, 0xb7cb8c, 1)` | `(ram, 0xb7cb8c, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x40b95f` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x40b95f` | **INDIRECT** | `(ram, 0xc0bc68, 4)` | `(ram, 0xc0bc68, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x40b95f` | **INDIRECT** | `(ram, 0xc0e978, 4)` | `(ram, 0xc0e978, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x40b95f` | **INDIRECT** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 851 | `0x40b964` | **BRANCH** | `` | `(ram, 0x40b974, 1)` | Unconditional jump to target address |
| | | | | | |
| 852 | `0x40b966` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 853 | `0x40b966` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 854 | `0x40b969` | **CBRANCH** | `` | `(ram, 0x40b974, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |

---

[Next part →](pcode_2.md)