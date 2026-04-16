# P-code Listing: `FUN_0064f860`

> **Function:** `FUN_0064f860` | **Entry:** `0x64f860` | **Total ops:** 691

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d3990` | `0x4d3990` | — | [method.md](../FUN_004d3990_0x4d3990/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_004d3fb0` | `0x4d3fb0` | — | [method.md](../FUN_004d3fb0_0x4d3fb0/method.md) | No |
| `FUN_004d3a60` | `0x4d3a60` | — | [method.md](../FUN_004d3a60_0x4d3a60/method.md) | No |
| `FUN_004d41c0` | `0x4d41c0` | — | [method.md](../FUN_004d41c0_0x4d41c0/method.md) | No |
| `FUN_004d3fd0` | `0x4d3fd0` | — | [method.md](../FUN_004d3fd0_0x4d3fd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64f868` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc18c20, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x64f86a` | **CBRANCH** | `` | `(ram, 0x64fba5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x64f878` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3990, 8), (unique, 0x100001df, 4)` | Direct function call |
| 3 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x64f878` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x64f878` | **COPY** | `(unique, 0x100001df, 4)` | `(const, 0x866d40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x64f884` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3990, 8), (unique, 0x100001db, 4)` | Direct function call |
| 24 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x64f884` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x64f884` | **COPY** | `(unique, 0x100001db, 4)` | `(const, 0x866d28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x64f88b` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 45 | `0x64f894` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x6800, 4), (const, 0x8, 4)` | Direct function call |
| 46 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x64f894` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x64f899` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 66 | `0x64f8a2` | **CALL** | `` | `(ram, 0x4087e0, 8), (unique, 0x6800, 4), (const, 0x8, 4)` | Direct function call |
| 67 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x64f8a2` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x64f8a9` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 87 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x64f8a9` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x64f8af` | **CALL** | `` | `(ram, 0x4d3fb0, 8), (register, 0x0, 4)` | Direct function call |
| 107 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x64f8af` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x64f8b5` | **CALL** | `` | `(ram, 0x4d3fb0, 8), (register, 0x0, 4)` | Direct function call |
| 127 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x64f8b5` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x64f8be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3a60, 8), (const, 0x0, 4), (const, 0x70, 4)` | Direct function call |
| 147 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x64f8be` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x64f8c3` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 167 | `0x64f8c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x64f8c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x64f8c6` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 170 | `0x64f8c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x64f8c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x64f8ca` | **CALL** | `` | `(ram, 0x4d41c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 173 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x64f8ca` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x64f8d2` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 193 | `0x64f8d2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x64f8d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x64f8d7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 196 | `0x64f8d7` | **CBRANCH** | `` | `(ram, 0x64f8fd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x64f8dc` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 198 | `0x64f8dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x64f8dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x64f8e1` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 201 | `0x64f8e1` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x64f8e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 203 | `0x64f8eb` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 204 | `0x64f8eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x64f8eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x64f8f4` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 207 | `0x64f8f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x64f8f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x64f8fd` | **MULTIEQUAL** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x64f8fd` | **MULTIEQUAL** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x64f8fd` | **MULTIEQUAL** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x64f928` | **COPY** | `(ram, 0xc18c48, 4)` | `(const, 0xbfebc001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x64f92d` | **COPY** | `(ram, 0xc18c4c, 4)` | `(const, 0xbea70001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x64f933` | **COPY** | `(ram, 0xc18c50, 4)` | `(const, 0xbc4ffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x64f939` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3a60, 8), (const, 0x54, 4), (const, 0x151, 4)` | Direct function call |
| 216 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x64f939` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x64f93e` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 236 | `0x64f93e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x64f93e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x64f941` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 239 | `0x64f941` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x64f941` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x64f945` | **CALL** | `` | `(ram, 0x4d41c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 242 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x64f945` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x64f94a` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 262 | `0x64f94a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x64f94a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x64f954` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 265 | `0x64f954` | **CBRANCH** | `` | `(ram, 0x64f9c8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x64f956` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 267 | `0x64f956` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x64f956` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x64f959` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 270 | `0x64f95c` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 271 | `0x64f95e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 272 | `0x64f95f` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 273 | `0x64f95f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 274 | `0x64f962` | **CBRANCH** | `` | `(ram, 0x64f96e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x64f964` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 276 | `0x64f964` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x64f964` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x64f967` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 279 | `0x64f96a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 280 | `0x64f96c` | **BRANCH** | `` | `(ram, 0x64f977, 1)` | Unconditional jump to target address |
| | | | | | |
| 281 | `0x64f971` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 282 | `0x64f971` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x64f971` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x64f974` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 285 | `0x64f974` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 286 | `0x64f977` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 287 | `0x64f977` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x64f977` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x64f97a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 290 | `0x64f988` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 291 | `0x64f988` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x64f988` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x64f991` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 294 | `0x64f991` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x64f991` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x64f99c` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 297 | `0x64f99c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x64f99c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x64f99f` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 300 | `0x64f99f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x64f99f` | **FLOAT_SUB** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 302 | `0x64f99f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x64f9b0` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 304 | `0x64f9b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x64f9b0` | **FLOAT_SUB** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 306 | `0x64f9b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x64f9bf` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 308 | `0x64f9bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x64f9bf` | **FLOAT_SUB** | `(unique, 0x10000164, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 310 | `0x64f9bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x64f9c8` | **MULTIEQUAL** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (unique, 0x1000014c, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x64f9c8` | **MULTIEQUAL** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (unique, 0x10000158, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x64f9c8` | **MULTIEQUAL** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (unique, 0x10000164, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 314 | `0x64f9cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3a60, 8), (const, 0x54, 4), (const, 0x154, 4)` | Direct function call |
| 315 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x64f9cf` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 334 | `0x64f9d4` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 335 | `0x64f9d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x64f9d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x64f9d7` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 338 | `0x64f9d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x64f9d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x64f9db` | **CALL** | `` | `(ram, 0x4d41c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 341 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x64f9db` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 360 | `0x64f9e0` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 361 | `0x64f9e0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x64f9e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x64f9ea` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 364 | `0x64f9ea` | **CBRANCH** | `` | `(ram, 0x64fa5f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x64f9ec` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 366 | `0x64f9ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x64f9ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x64f9ef` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 369 | `0x64f9f2` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 370 | `0x64f9f4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 371 | `0x64f9f5` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 372 | `0x64f9f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 373 | `0x64f9f8` | **CBRANCH** | `` | `(ram, 0x64fa04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x64f9fa` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 375 | `0x64f9fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x64f9fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x64f9fd` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 378 | `0x64fa00` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 379 | `0x64fa02` | **BRANCH** | `` | `(ram, 0x64fa0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 380 | `0x64fa04` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 381 | `0x64fa04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x64fa04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x64fa0a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 384 | `0x64fa0a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 385 | `0x64fa0d` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 386 | `0x64fa0d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x64fa0d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x64fa10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 389 | `0x64fa1e` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 390 | `0x64fa1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x64fa1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x64fa27` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 393 | `0x64fa27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x64fa27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x64fa33` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 396 | `0x64fa33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x64fa33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x64fa36` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 399 | `0x64fa36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x64fa36` | **FLOAT_SUB** | `(unique, 0x10000171, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 401 | `0x64fa36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x64fa47` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 403 | `0x64fa47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x64fa47` | **FLOAT_SUB** | `(unique, 0x1000017d, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 405 | `0x64fa47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x64fa56` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 407 | `0x64fa56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x64fa56` | **FLOAT_SUB** | `(unique, 0x10000189, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 409 | `0x64fa56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x64fa5f` | **MULTIEQUAL** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (unique, 0x10000171, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x64fa5f` | **MULTIEQUAL** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (unique, 0x1000017d, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x64fa5f` | **MULTIEQUAL** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (unique, 0x10000189, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 413 | `0x64fa66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3a60, 8), (const, 0x55, 4), (const, 0x148, 4)` | Direct function call |
| 414 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x64fa66` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 433 | `0x64fa6b` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 434 | `0x64fa6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 435 | `0x64fa6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x64fa6e` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 437 | `0x64fa6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x64fa6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x64fa72` | **CALL** | `` | `(ram, 0x4d41c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 440 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x64fa72` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x64fa77` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 460 | `0x64fa77` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 461 | `0x64fa77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x64fa81` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 463 | `0x64fa81` | **CBRANCH** | `` | `(ram, 0x64faf5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x64fa83` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 465 | `0x64fa83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 466 | `0x64fa83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x64fa86` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 468 | `0x64fa89` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 469 | `0x64fa8b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 470 | `0x64fa8c` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 471 | `0x64fa8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 472 | `0x64fa8f` | **CBRANCH** | `` | `(ram, 0x64fa9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x64fa91` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 474 | `0x64fa91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 475 | `0x64fa91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 476 | `0x64fa94` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 477 | `0x64fa97` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 478 | `0x64fa99` | **BRANCH** | `` | `(ram, 0x64faa4, 1)` | Unconditional jump to target address |
| | | | | | |
| 479 | `0x64fa9e` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 480 | `0x64fa9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x64fa9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x64faa1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 483 | `0x64faa1` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 484 | `0x64faa4` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 485 | `0x64faa4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x64faa4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x64faa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 488 | `0x64fab5` | **INT_ADD** | `(unique, 0x10000283, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 489 | `0x64fab5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x64fab5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000283, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x64fabe` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 492 | `0x64fabe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 493 | `0x64fabe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x64fac9` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 495 | `0x64fac9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 496 | `0x64fac9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x64facc` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 498 | `0x64facc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x64facc` | **FLOAT_SUB** | `(unique, 0x10000196, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 500 | `0x64facc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x64fadd` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 502 | `0x64fadd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 503 | `0x64fadd` | **FLOAT_SUB** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 504 | `0x64fadd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x64faec` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 506 | `0x64faec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 507 | `0x64faec` | **FLOAT_SUB** | `(unique, 0x100001ae, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 508 | `0x64faec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x64faf5` | **MULTIEQUAL** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (unique, 0x10000196, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x64faf5` | **MULTIEQUAL** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (unique, 0x100001a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x64faf5` | **MULTIEQUAL** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (unique, 0x100001ae, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 512 | `0x64fafc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3a60, 8), (const, 0x54, 4), (const, 0x157, 4)` | Direct function call |
| 513 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x64fafc` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 532 | `0x64fb01` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 533 | `0x64fb01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x64fb01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 535 | `0x64fb04` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 536 | `0x64fb04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 537 | `0x64fb04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x64fb08` | **CALL** | `` | `(ram, 0x4d41c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 539 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x64fb08` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 558 | `0x64fb0d` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 559 | `0x64fb0d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 560 | `0x64fb0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x64fb17` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 562 | `0x64fb17` | **CBRANCH** | `` | `(ram, 0x64fb8c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x64fb19` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 564 | `0x64fb19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 565 | `0x64fb19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x64fb1c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 567 | `0x64fb1f` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 568 | `0x64fb21` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 569 | `0x64fb22` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 570 | `0x64fb22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 571 | `0x64fb25` | **CBRANCH** | `` | `(ram, 0x64fb31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 572 | `0x64fb27` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 573 | `0x64fb27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 574 | `0x64fb27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 575 | `0x64fb2a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 576 | `0x64fb2d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 577 | `0x64fb2f` | **BRANCH** | `` | `(ram, 0x64fb3a, 1)` | Unconditional jump to target address |
| | | | | | |
| 578 | `0x64fb31` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 579 | `0x64fb31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 580 | `0x64fb31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x64fb37` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 582 | `0x64fb37` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 583 | `0x64fb3a` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 584 | `0x64fb3a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x64fb3a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x64fb3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 587 | `0x64fb4b` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 588 | `0x64fb4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 589 | `0x64fb4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x64fb54` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 591 | `0x64fb54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 592 | `0x64fb54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x64fb60` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 594 | `0x64fb60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 595 | `0x64fb60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x64fb63` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 597 | `0x64fb63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 598 | `0x64fb63` | **FLOAT_SUB** | `(unique, 0x100001bb, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 599 | `0x64fb63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x64fb74` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 601 | `0x64fb74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 602 | `0x64fb74` | **FLOAT_SUB** | `(unique, 0x100001c7, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 603 | `0x64fb74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 604 | `0x64fb83` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 605 | `0x64fb83` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 606 | `0x64fb83` | **FLOAT_SUB** | `(unique, 0x100001d3, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 607 | `0x64fb83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 608 | `0x64fb8c` | **MULTIEQUAL** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (unique, 0x100001bb, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x64fb8c` | **MULTIEQUAL** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (unique, 0x100001c7, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x64fb8c` | **MULTIEQUAL** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (unique, 0x100001d3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 611 | `0x64fb8d` | **CALL** | `` | `(ram, 0x4d3fd0, 8), (register, 0x0, 4)` | Direct function call |
| 612 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x64fb8d` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 631 | `0x64fb93` | **CALL** | `` | `(ram, 0x4d3fd0, 8), (register, 0x0, 4)` | Direct function call |
| 632 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x64fb93` | **INDIRECT** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 651 | `0x64fb9d` | **COPY** | `(ram, 0xc18c20, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 652 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1), (ram, 0xc18c20, 1)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4), (ram, 0xc18c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4), (ram, 0xc18c40, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4), (ram, 0xc18c44, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4), (ram, 0xc18c48, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4), (ram, 0xc18c4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4), (ram, 0xc18c50, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4), (ram, 0xc18c54, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4), (ram, 0xc18c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4), (ram, 0xc18c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4), (ram, 0xc18c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4), (ram, 0xc18c64, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4), (ram, 0xc18c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4), (ram, 0xc18c6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4), (ram, 0xc18c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4), (ram, 0xc18c74, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4), (ram, 0xc18c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4), (ram, 0xc18c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x64fba5` | **MULTIEQUAL** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4), (ram, 0xc18c80, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 671 | `0x64fba8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 672 | `0x64fba8` | **COPY** | `(ram, 0xc18c20, 1)` | `(ram, 0xc18c20, 1)` | Direct copy/assignment of a value |
| 673 | `0x64fba8` | **COPY** | `(ram, 0xc18c3c, 4)` | `(ram, 0xc18c3c, 4)` | Direct copy/assignment of a value |
| 674 | `0x64fba8` | **COPY** | `(ram, 0xc18c40, 4)` | `(ram, 0xc18c40, 4)` | Direct copy/assignment of a value |
| 675 | `0x64fba8` | **COPY** | `(ram, 0xc18c44, 4)` | `(ram, 0xc18c44, 4)` | Direct copy/assignment of a value |
| 676 | `0x64fba8` | **COPY** | `(ram, 0xc18c48, 4)` | `(ram, 0xc18c48, 4)` | Direct copy/assignment of a value |
| 677 | `0x64fba8` | **COPY** | `(ram, 0xc18c4c, 4)` | `(ram, 0xc18c4c, 4)` | Direct copy/assignment of a value |
| 678 | `0x64fba8` | **COPY** | `(ram, 0xc18c50, 4)` | `(ram, 0xc18c50, 4)` | Direct copy/assignment of a value |
| 679 | `0x64fba8` | **COPY** | `(ram, 0xc18c54, 4)` | `(ram, 0xc18c54, 4)` | Direct copy/assignment of a value |
| 680 | `0x64fba8` | **COPY** | `(ram, 0xc18c58, 4)` | `(ram, 0xc18c58, 4)` | Direct copy/assignment of a value |
| 681 | `0x64fba8` | **COPY** | `(ram, 0xc18c5c, 4)` | `(ram, 0xc18c5c, 4)` | Direct copy/assignment of a value |
| 682 | `0x64fba8` | **COPY** | `(ram, 0xc18c60, 4)` | `(ram, 0xc18c60, 4)` | Direct copy/assignment of a value |
| 683 | `0x64fba8` | **COPY** | `(ram, 0xc18c64, 4)` | `(ram, 0xc18c64, 4)` | Direct copy/assignment of a value |
| 684 | `0x64fba8` | **COPY** | `(ram, 0xc18c68, 4)` | `(ram, 0xc18c68, 4)` | Direct copy/assignment of a value |
| 685 | `0x64fba8` | **COPY** | `(ram, 0xc18c6c, 4)` | `(ram, 0xc18c6c, 4)` | Direct copy/assignment of a value |
| 686 | `0x64fba8` | **COPY** | `(ram, 0xc18c70, 4)` | `(ram, 0xc18c70, 4)` | Direct copy/assignment of a value |
| 687 | `0x64fba8` | **COPY** | `(ram, 0xc18c74, 4)` | `(ram, 0xc18c74, 4)` | Direct copy/assignment of a value |
| 688 | `0x64fba8` | **COPY** | `(ram, 0xc18c78, 4)` | `(ram, 0xc18c78, 4)` | Direct copy/assignment of a value |
| 689 | `0x64fba8` | **COPY** | `(ram, 0xc18c7c, 4)` | `(ram, 0xc18c7c, 4)` | Direct copy/assignment of a value |
| 690 | `0x64fba8` | **COPY** | `(ram, 0xc18c80, 4)` | `(ram, 0xc18c80, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |