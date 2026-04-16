# P-code Listing: `FUN_007f9d50`

> **Function:** `FUN_007f9d50` | **Entry:** `0x7f9d50` | **Total ops:** 422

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
| `FUN_00801e00` | `0x801e00` | — | [method.md](../FUN_00801e00_0x801e00/method.md) | No |
| `FUN_00801980` | `0x801980` | — | [method.md](../FUN_00801980_0x801980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9d50` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7f9d53` | **COPY** | `(ram, 0xc98090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7f9d5a` | **COPY** | `(ram, 0xc98094, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7f9d62` | **COPY** | `(ram, 0xc98098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7f9d67` | **COPY** | `(ram, 0xc9808c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7f9d6d` | **COPY** | `(ram, 0xc9809c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7f9d72` | **COPY** | `(ram, 0x8e2440, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7f9d78` | **COPY** | `(ram, 0x8e2444, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7f9d7e` | **COPY** | `(ram, 0x8e2448, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7f9d84` | **COPY** | `(ram, 0x8e244c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7f9d8a` | **COPY** | `(ram, 0x8e2450, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7f9d90` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c5, 4), (register, 0x0, 4)` | Integer addition |
| 12 | `0x7f9d90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 13 | `0x7f9d90` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7f9d90` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7f9d90` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7f9d90` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7f9d90` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7f9d90` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7f9d90` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7f9d90` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7f9d90` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7f9d90` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7f9d90` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7f9d90` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7f9d90` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7f9d90` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7f9d90` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7f9d90` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7f9d90` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7f9d90` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7f9d90` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7f9d90` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7f9d90` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7f9d90` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7f9d90` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7f9d90` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7f9d90` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7f9d90` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7f9d90` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7f9d90` | **INDIRECT** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7f9d90` | **MULTIEQUAL** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4), (ram, 0xc98094, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7f9d90` | **INDIRECT** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7f9d90` | **MULTIEQUAL** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4), (ram, 0xc98098, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7f9d90` | **INDIRECT** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7f9d90` | **MULTIEQUAL** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4), (ram, 0xc9809c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7f9d90` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0xc97bd8, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x7f9d90` | **CAST** | `(unique, 0x100000c5, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| 48 | `0x7f9d90` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7f9d96` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000cd, 4), (register, 0x0, 4)` | Integer addition |
| 50 | `0x7f9d96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x7f9d96` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7f9d96` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7f9d96` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f9d96` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7f9d96` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7f9d96` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7f9d96` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7f9d96` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7f9d96` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7f9d96` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7f9d96` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7f9d96` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7f9d96` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7f9d96` | **INDIRECT** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7f9d96` | **INDIRECT** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7f9d96` | **INDIRECT** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7f9d96` | **PTRSUB** | `(unique, 0x10000089, 4)` | `(const, 0x0, 4), (const, 0xc97bdc, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x7f9d96` | **CAST** | `(unique, 0x100000cd, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| 69 | `0x7f9d96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7f9d9c` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000d5, 4), (register, 0x0, 4)` | Integer addition |
| 71 | `0x7f9d9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x7f9d9c` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7f9d9c` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7f9d9c` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7f9d9c` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7f9d9c` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7f9d9c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7f9d9c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7f9d9c` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7f9d9c` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7f9d9c` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7f9d9c` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7f9d9c` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7f9d9c` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7f9d9c` | **INDIRECT** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7f9d9c` | **INDIRECT** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7f9d9c` | **INDIRECT** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7f9d9c` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0xc97be0, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x7f9d9c` | **CAST** | `(unique, 0x100000d5, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| 90 | `0x7f9d9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7f9da2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 92 | `0x7f9da5` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 93 | `0x7f9da8` | **CBRANCH** | `` | `(ram, 0x7f9d90, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7f9db1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc98080, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x7f9db4` | **COPY** | `(ram, 0xc97c68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x7f9dba` | **CBRANCH** | `` | `(ram, 0x7f9dfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x7f9dbc` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x7f9dbc` | **COPY** | `(unique, 0x100000a9, 4)` | `(ram, 0xc98080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x7f9dbe` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000dd, 4), (register, 0x18, 4)` | Integer addition |
| 100 | `0x7f9dbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x7f9dbe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000a9, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7f9dbe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7f9dbe` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7f9dbe` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7f9dbe` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7f9dbe` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7f9dbe` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7f9dbe` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7f9dbe` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7f9dbe` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7f9dbe` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7f9dbe` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7f9dbe` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7f9dbe` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7f9dbe` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7f9dbe` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7f9dbe` | **MULTIEQUAL** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4), (ram, 0xc98094, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7f9dbe` | **MULTIEQUAL** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4), (ram, 0xc98098, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7f9dbe` | **MULTIEQUAL** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4), (ram, 0xc9809c, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7f9dbe` | **PTRSUB** | `(unique, 0x10000091, 4)` | `(const, 0x0, 4), (const, 0xc97c70, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x7f9dbe` | **CAST** | `(unique, 0x100000dd, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| 122 | `0x7f9dbe` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7f9dc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x7f9dc6` | **CBRANCH** | `` | `(ram, 0x7f9de5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7f9dd0` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 126 | `0x7f9dd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x7f9dd0` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x4, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 128 | `0x7f9dd0` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7f9dd0` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7f9dd0` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7f9dd0` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7f9dd0` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7f9dd0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7f9dd0` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7f9dd0` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7f9dd0` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7f9dd0` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7f9dd0` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7f9dd0` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7f9dd0` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7f9dd0` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7f9dd0` | **INDIRECT** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7f9dd0` | **INDIRECT** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7f9dd0` | **INDIRECT** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7f9dd0` | **COPY** | `(unique, 0x100000a5, 4)` | `(ram, 0xc98080, 4)` | Direct copy/assignment of a value |
| 146 | `0x7f9dd0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x7f9ddf` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000e9, 4), (register, 0x18, 4)` | Integer addition |
| 148 | `0x7f9ddf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 149 | `0x7f9ddf` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7f9ddf` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7f9ddf` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7f9ddf` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7f9ddf` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7f9ddf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7f9ddf` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7f9ddf` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7f9ddf` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7f9ddf` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7f9ddf` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7f9ddf` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7f9ddf` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7f9ddf` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7f9ddf` | **INDIRECT** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7f9ddf` | **INDIRECT** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7f9ddf` | **INDIRECT** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7f9ddf` | **PTRSUB** | `(unique, 0x10000095, 4)` | `(const, 0x0, 4), (const, 0xc97c70, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x7f9ddf` | **CAST** | `(unique, 0x100000e9, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| 168 | `0x7f9ddf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x7f9de5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 170 | `0x7f9de5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100000a5, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x7f9de5` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x7f9de5` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x7f9de5` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x7f9de5` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x7f9de5` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x7f9de5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7f9de5` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7f9de5` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7f9de5` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7f9de5` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7f9de5` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7f9de5` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7f9de5` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7f9de5` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7f9de5` | **MULTIEQUAL** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4), (ram, 0xc98094, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x7f9de5` | **MULTIEQUAL** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4), (ram, 0xc98098, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7f9de5` | **MULTIEQUAL** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4), (ram, 0xc9809c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x7f9de8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x410, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 189 | `0x7f9dee` | **CBRANCH** | `` | `(ram, 0x7f9dbe, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x7f9df1` | **CALL** | `` | `(ram, 0x801e00, 8), (register, 0x4, 4)` | Direct function call |
| 191 | `0x7f9df1` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7f9df1` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7f9df1` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7f9df1` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7f9df1` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7f9df1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7f9df1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7f9df1` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7f9df1` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7f9df1` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7f9df1` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7f9df1` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7f9df1` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7f9df1` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7f9df1` | **INDIRECT** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7f9df1` | **INDIRECT** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7f9df1` | **INDIRECT** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x7f9df9` | **BRANCH** | `` | `(ram, 0x7f9e21, 1)` | Unconditional jump to target address |
| | | | | | |
| 209 | `0x7f9e06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x801980, 8), (const, 0x40, 4), (const, 0xf, 4), (c...` | Direct function call |
| 210 | `0x7f9e06` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7f9e06` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7f9e06` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7f9e06` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7f9e06` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7f9e06` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7f9e06` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7f9e06` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7f9e06` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7f9e06` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7f9e06` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7f9e06` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7f9e06` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7f9e06` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7f9e06` | **INDIRECT** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7f9e06` | **INDIRECT** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7f9e06` | **INDIRECT** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x7f9e13` | **COPY** | `(register, 0x4, 4)` | `(const, 0x104, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x7f9e1a` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc97c70, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x7f9e1a` | **COPY** | `(unique, 0x100000bd, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x7f9e1f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 231 | `0x7f9e1f` | **CBRANCH** | `` | `(ram, 0x7f9e21, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 232 | `0x7f9e1f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 233 | `0x7f9e1f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 234 | `0x7f9e1f` | **BRANCH** | `` | `(ram, 0x7f9e1f, 1)` | Unconditional jump to target address |
| 235 | `0x7f9e1f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7f9e1f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000bd, 4), (unique, 0x100000c1, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7f9e1f` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7f9e1f` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7f9e1f` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7f9e1f` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7f9e1f` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7f9e1f` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7f9e1f` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7f9e1f` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7f9e1f` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7f9e1f` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7f9e1f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7f9e1f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x7f9e1f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7f9e1f` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x7f9e1f` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7f9e1f` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x7f9e1f` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7f9e1f` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x7f9e1f` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7f9e1f` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(register, 0x0, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7f9e1f` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7f9e1f` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x7f9e1f` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7f9e1f` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7f9e1f` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7f9e1f` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x7f9e1f` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7f9e1f` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x7f9e1f` | **INDIRECT** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7f9e1f` | **MULTIEQUAL** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4), (ram, 0xc98094, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x7f9e1f` | **INDIRECT** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7f9e1f` | **MULTIEQUAL** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4), (ram, 0xc98098, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x7f9e1f` | **INDIRECT** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7f9e1f` | **MULTIEQUAL** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4), (ram, 0xc9809c, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x7f9e1f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 272 | `0x7f9e1f` | **COPY** | `(unique, 0x100000c1, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x7f9e21` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x7f9e21` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x7f9e21` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x7f9e21` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x7f9e21` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7f9e21` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x7f9e21` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7f9e21` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x7f9e21` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x7f9e21` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x7f9e21` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x7f9e21` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x7f9e21` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x7f9e21` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x7f9e21` | **MULTIEQUAL** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4), (ram, 0xc98094, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x7f9e21` | **MULTIEQUAL** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4), (ram, 0xc98098, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7f9e21` | **MULTIEQUAL** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4), (ram, 0xc9809c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 290 | `0x7f9e32` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 291 | `0x7f9e32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 292 | `0x7f9e32` | **CALLIND** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4), (ram, 0xc98080, 4), (const, 0x30411...` | Indirect (virtual/computed) function call |
| 293 | `0x7f9e32` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7f9e32` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7f9e32` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7f9e32` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7f9e32` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7f9e32` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7f9e32` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7f9e32` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7f9e32` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7f9e32` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7f9e32` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7f9e32` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7f9e32` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7f9e32` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7f9e32` | **INDIRECT** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7f9e32` | **INDIRECT** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7f9e32` | **INDIRECT** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7f9e32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| 311 | `0x7f9e32` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x7f9e38` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x7f9e3d` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8847a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 314 | `0x7f9e49` | **COPY** | `(unique, 0x100000ad, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 315 | `0x7f9e49` | **COPY** | `(unique, 0x100000b5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x7f9e4c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 317 | `0x7f9e4c` | **CBRANCH** | `` | `(ram, 0x7f9e4e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 318 | `0x7f9e4c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 319 | `0x7f9e4c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 320 | `0x7f9e4c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 321 | `0x7f9e4c` | **BRANCH** | `` | `(ram, 0x7f9e4c, 1)` | Unconditional jump to target address |
| 322 | `0x7f9e4c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7f9e4c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000ad, 4), (unique, 0x100000b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7f9e4c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7f9e4c` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7f9e4c` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x7f9e4c` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x7f9e4c` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x7f9e4c` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x7f9e4c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x7f9e4c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x7f9e4c` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x7f9e4c` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(register, 0x0, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x7f9e4c` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x7f9e4c` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x7f9e4c` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x7f9e4c` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7f9e4c` | **INDIRECT** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4), (ram, 0xc98094, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7f9e4c` | **INDIRECT** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4), (ram, 0xc98098, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x7f9e4c` | **INDIRECT** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7f9e4c` | **MULTIEQUAL** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4), (ram, 0xc9809c, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x7f9e4c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 358 | `0x7f9e4c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 359 | `0x7f9e4c` | **COPY** | `(unique, 0x100000b1, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 360 | `0x7f9e4c` | **COPY** | `(unique, 0x100000b9, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x7f9e54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc98088, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 362 | `0x7f9e56` | **COPY** | `(ram, 0xc98084, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 363 | `0x7f9e5d` | **CBRANCH** | `` | `(ram, 0x7f9e75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x7f9e66` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 365 | `0x7f9e66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 366 | `0x7f9e66` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc98088, 4)` | Indirect (virtual/computed) function call |
| 367 | `0x7f9e66` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7f9e66` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7f9e66` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7f9e66` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7f9e66` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7f9e66` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7f9e66` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7f9e66` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7f9e66` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7f9e66` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7f9e66` | **INDIRECT** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7f9e66` | **INDIRECT** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7f9e66` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7f9e66` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7f9e66` | **INDIRECT** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7f9e66` | **INDIRECT** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7f9e66` | **INDIRECT** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7f9e66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x7f9e6f` | **COPY** | `(ram, 0xc98088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x7f9e75` | **COPY** | `(register, 0x0, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 387 | `0x7f9e75` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x7f9e75` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x7f9e75` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x7f9e75` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x7f9e75` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x7f9e75` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x7f9e75` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x7f9e75` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x7f9e75` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x7f9e75` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x7f9e75` | **MULTIEQUAL** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4), (ram, 0xc98084, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7f9e75` | **MULTIEQUAL** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4), (ram, 0xc98088, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x7f9e75` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x7f9e75` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x7f9e75` | **MULTIEQUAL** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4), (ram, 0xc98094, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x7f9e75` | **MULTIEQUAL** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4), (ram, 0xc98098, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7f9e75` | **MULTIEQUAL** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4), (ram, 0xc9809c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 404 | `0x7f9e7b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 405 | `0x7f9e7b` | **COPY** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4)` | Direct copy/assignment of a value |
| 406 | `0x7f9e7b` | **COPY** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4)` | Direct copy/assignment of a value |
| 407 | `0x7f9e7b` | **COPY** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4)` | Direct copy/assignment of a value |
| 408 | `0x7f9e7b` | **COPY** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4)` | Direct copy/assignment of a value |
| 409 | `0x7f9e7b` | **COPY** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4)` | Direct copy/assignment of a value |
| 410 | `0x7f9e7b` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 411 | `0x7f9e7b` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 412 | `0x7f9e7b` | **COPY** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4)` | Direct copy/assignment of a value |
| 413 | `0x7f9e7b` | **COPY** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4)` | Direct copy/assignment of a value |
| 414 | `0x7f9e7b` | **COPY** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4)` | Direct copy/assignment of a value |
| 415 | `0x7f9e7b` | **COPY** | `(ram, 0xc98084, 4)` | `(ram, 0xc98084, 4)` | Direct copy/assignment of a value |
| 416 | `0x7f9e7b` | **COPY** | `(ram, 0xc98088, 4)` | `(ram, 0xc98088, 4)` | Direct copy/assignment of a value |
| 417 | `0x7f9e7b` | **COPY** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4)` | Direct copy/assignment of a value |
| 418 | `0x7f9e7b` | **COPY** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4)` | Direct copy/assignment of a value |
| 419 | `0x7f9e7b` | **COPY** | `(ram, 0xc98094, 4)` | `(ram, 0xc98094, 4)` | Direct copy/assignment of a value |
| 420 | `0x7f9e7b` | **COPY** | `(ram, 0xc98098, 4)` | `(ram, 0xc98098, 4)` | Direct copy/assignment of a value |
| 421 | `0x7f9e7b` | **COPY** | `(ram, 0xc9809c, 4)` | `(ram, 0xc9809c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |