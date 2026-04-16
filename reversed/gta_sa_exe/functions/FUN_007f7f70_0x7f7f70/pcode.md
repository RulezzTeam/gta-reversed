# P-code Listing: `FUN_007f7f70`

> **Function:** `FUN_007f7f70` | **Entry:** `0x7f7f70` | **Total ops:** 700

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
| `FUN_007fb5f0` | `0x7fb5f0` | — | [method.md](../FUN_007fb5f0_0x7fb5f0/method.md) | No |
| `FUN_0080dfb0` | `0x80dfb0` | — | [method.md](../FUN_0080dfb0_0x80dfb0/method.md) | No |
| `FUN_007f5840` | `0x7f5840` | — | [method.md](../FUN_007f5840_0x7f5840/method.md) | No |
| `FUN_004cb640` | `0x4cb640` | — | [method.md](../FUN_004cb640_0x4cb640/method.md) | No |
| `FUN_00801f90` | `0x801f90` | — | [method.md](../FUN_00801f90_0x801f90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7f77` | **COPY** | `(ram, 0x8e2440, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7f7f7d` | **COPY** | `(ram, 0x8e2444, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7f7f83` | **COPY** | `(ram, 0x8e2448, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7f7f89` | **COPY** | `(ram, 0x8e244c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7f7f8f` | **COPY** | `(ram, 0x8e2450, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7f7f95` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7f7f97` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001b4, 4), (register, 0x0, 4)` | Integer addition |
| 7 | `0x7f7f97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 8 | `0x7f7f97` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7f7f97` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7f7f97` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7f7f97` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7f7f97` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7f7f97` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7f7f97` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7f7f97` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7f7f97` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7f7f97` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7f7f97` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7f7f97` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7f7f97` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7f7f97` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7f7f97` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7f7f97` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7f7f97` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7f7f97` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7f7f97` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7f7f97` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f7f97` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7f7f97` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7f7f97` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7f7f97` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7f7f97` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7f7f97` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7f7f97` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7f7f97` | **PTRSUB** | `(unique, 0x10000160, 4)` | `(const, 0x0, 4), (const, 0xc97bd8, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x7f7f97` | **CAST** | `(unique, 0x100001b4, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| 37 | `0x7f7f97` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7f7f9d` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001bc, 4), (register, 0x0, 4)` | Integer addition |
| 39 | `0x7f7f9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x7f7f9d` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7f7f9d` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7f7f9d` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7f7f9d` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7f7f9d` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7f7f9d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7f7f9d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7f7f9d` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7f7f9d` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7f7f9d` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7f7f9d` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7f7f9d` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7f7f9d` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7f7f9d` | **PTRSUB** | `(unique, 0x10000164, 4)` | `(const, 0x0, 4), (const, 0xc97bdc, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x7f7f9d` | **CAST** | `(unique, 0x100001bc, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| 55 | `0x7f7f9d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7f7fa3` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001c4, 4), (register, 0x0, 4)` | Integer addition |
| 57 | `0x7f7fa3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x7f7fa3` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7f7fa3` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7f7fa3` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7f7fa3` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7f7fa3` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7f7fa3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7f7fa3` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7f7fa3` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7f7fa3` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7f7fa3` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7f7fa3` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7f7fa3` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7f7fa3` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7f7fa3` | **PTRSUB** | `(unique, 0x10000168, 4)` | `(const, 0x0, 4), (const, 0xc97be0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x7f7fa3` | **CAST** | `(unique, 0x100001c4, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| 73 | `0x7f7fa3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7f7fa9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 75 | `0x7f7fac` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 76 | `0x7f7faf` | **CBRANCH** | `` | `(ram, 0x7f7f97, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7f7fb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc98080, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x7f7fba` | **COPY** | `(ram, 0xc97c68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x7f7fc0` | **CBRANCH** | `` | `(ram, 0x7f8000, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7f7fc2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x7f7fc2` | **COPY** | `(unique, 0x10000198, 4)` | `(ram, 0xc98080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x7f7fc4` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001cc, 4), (register, 0x18, 4)` | Integer addition |
| 83 | `0x7f7fc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x7f7fc4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000198, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7f7fc4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7f7fc4` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7f7fc4` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7f7fc4` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7f7fc4` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7f7fc4` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7f7fc4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7f7fc4` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7f7fc4` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7f7fc4` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7f7fc4` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7f7fc4` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7f7fc4` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7f7fc4` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7f7fc4` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7f7fc4` | **PTRSUB** | `(unique, 0x1000016c, 4)` | `(const, 0x0, 4), (const, 0xc97c70, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x7f7fc4` | **CAST** | `(unique, 0x100001cc, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| 102 | `0x7f7fc4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7f7fca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x7f7fcc` | **CBRANCH** | `` | `(ram, 0x7f7fea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x7f7fd5` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 106 | `0x7f7fd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x7f7fd5` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x4, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 108 | `0x7f7fd5` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7f7fd5` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7f7fd5` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7f7fd5` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7f7fd5` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7f7fd5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7f7fd5` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7f7fd5` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7f7fd5` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7f7fd5` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7f7fd5` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7f7fd5` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7f7fd5` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7f7fd5` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7f7fd5` | **COPY** | `(unique, 0x10000194, 4)` | `(ram, 0xc98080, 4)` | Direct copy/assignment of a value |
| 123 | `0x7f7fd5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7f7fe4` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x100001d8, 4), (register, 0x18, 4)` | Integer addition |
| 125 | `0x7f7fe4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 126 | `0x7f7fe4` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7f7fe4` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7f7fe4` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7f7fe4` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7f7fe4` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7f7fe4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7f7fe4` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7f7fe4` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7f7fe4` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7f7fe4` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7f7fe4` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7f7fe4` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7f7fe4` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7f7fe4` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7f7fe4` | **PTRSUB** | `(unique, 0x10000170, 4)` | `(const, 0x0, 4), (const, 0xc97c70, 4)` | Pointer subtraction or struct field offset access |
| 141 | `0x7f7fe4` | **CAST** | `(unique, 0x100001d8, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| 142 | `0x7f7fe4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x7f7fea` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 144 | `0x7f7fea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000194, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7f7fea` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7f7fea` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7f7fea` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x7f7fea` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7f7fea` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x7f7fea` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7f7fea` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x7f7fea` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7f7fea` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x7f7fea` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7f7fea` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7f7fea` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7f7fea` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7f7fea` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x7f7fed` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x410, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 160 | `0x7f7ff3` | **CBRANCH** | `` | `(ram, 0x7f7fc4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x7f7ff6` | **CALL** | `` | `(ram, 0x801e00, 8), (register, 0x4, 4)` | Direct function call |
| 162 | `0x7f7ff6` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7f7ff6` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7f7ff6` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7f7ff6` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7f7ff6` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7f7ff6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7f7ff6` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7f7ff6` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7f7ff6` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7f7ff6` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7f7ff6` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7f7ff6` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7f7ff6` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7f7ff6` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x7f7ffe` | **BRANCH** | `` | `(ram, 0x7f8026, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x7f800b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x801980, 8), (const, 0x40, 4), (const, 0xf, 4), (c...` | Direct function call |
| 178 | `0x7f800b` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7f800b` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7f800b` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7f800b` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7f800b` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7f800b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7f800b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7f800b` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7f800b` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7f800b` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7f800b` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7f800b` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7f800b` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7f800b` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x7f8018` | **COPY** | `(register, 0x4, 4)` | `(const, 0x104, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x7f801f` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc97c70, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x7f801f` | **COPY** | `(unique, 0x100001ac, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x7f8024` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 196 | `0x7f8024` | **CBRANCH** | `` | `(ram, 0x7f8026, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 197 | `0x7f8024` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 198 | `0x7f8024` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 199 | `0x7f8024` | **BRANCH** | `` | `(ram, 0x7f8024, 1)` | Unconditional jump to target address |
| 200 | `0x7f8024` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x7f8024` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001ac, 4), (unique, 0x100001b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7f8024` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7f8024` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7f8024` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7f8024` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x7f8024` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7f8024` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7f8024` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7f8024` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x7f8024` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7f8024` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7f8024` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7f8024` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x7f8024` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7f8024` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7f8024` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7f8024` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7f8024` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7f8024` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7f8024` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7f8024` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x7f8024` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7f8024` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7f8024` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7f8024` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(register, 0x0, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7f8024` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7f8024` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7f8024` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7f8024` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x7f8024` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 231 | `0x7f8024` | **COPY** | `(unique, 0x100001b0, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x7f8026` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x7f8026` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7f8026` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x7f8026` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7f8026` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7f8026` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7f8026` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7f8026` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7f8026` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7f8026` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7f8026` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7f8026` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7f8026` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7f8026` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x7f8038` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 247 | `0x7f8038` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 248 | `0x7f8038` | **CALLIND** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4), (ram, 0xc98080, 4), (const, 0x30411...` | Indirect (virtual/computed) function call |
| 249 | `0x7f8038` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7f8038` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7f8038` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7f8038` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7f8038` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7f8038` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7f8038` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7f8038` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7f8038` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7f8038` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7f8038` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7f8038` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7f8038` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7f8038` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7f8038` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| 264 | `0x7f8038` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x7f803e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x7f8043` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x8847a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 267 | `0x7f804d` | **COPY** | `(unique, 0x1000019c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 268 | `0x7f804d` | **COPY** | `(unique, 0x100001a4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x7f8052` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 270 | `0x7f8052` | **CBRANCH** | `` | `(ram, 0x7f8054, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 271 | `0x7f8052` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 272 | `0x7f8052` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 273 | `0x7f8052` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 274 | `0x7f8052` | **BRANCH** | `` | `(ram, 0x7f8052, 1)` | Unconditional jump to target address |
| 275 | `0x7f8052` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x7f8052` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000019c, 4), (unique, 0x100001a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x7f8052` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001a4, 4), (unique, 0x100001a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7f8052` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7f8052` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7f8052` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7f8052` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x7f8052` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7f8052` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x7f8052` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7f8052` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x7f8052` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7f8052` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x7f8052` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7f8052` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x7f8052` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7f8052` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x7f8052` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7f8052` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x7f8052` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7f8052` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7f8052` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7f8052` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7f8052` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7f8052` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(register, 0x0, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7f8052` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7f8052` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7f8052` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7f8052` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x7f8052` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7f8052` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7f8052` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 307 | `0x7f8052` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 308 | `0x7f8052` | **COPY** | `(unique, 0x100001a0, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 309 | `0x7f8052` | **COPY** | `(unique, 0x100001a8, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x7f8054` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x7f8057` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7f8057` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7f8057` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7f8057` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7f8057` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7f8057` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7f8057` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7f8057` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x7f8057` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7f8057` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x7f8057` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7f8057` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7f8057` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7f8057` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7f8057` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 326 | `0x7f805f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 327 | `0x7f8061` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4), (const, 0x104, 4)` | Integer addition |
| 328 | `0x7f8061` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 329 | `0x7f8061` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0x18...` | Indirect (virtual/computed) function call |
| 330 | `0x7f8061` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7f8061` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7f8061` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7f8061` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7f8061` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7f8061` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7f8061` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7f8061` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7f8061` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7f8061` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7f8061` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7f8061` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7f8061` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x7f8061` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x7f8061` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x7f8067` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 346 | `0x7f8068` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 347 | `0x7f806b` | **CBRANCH** | `` | `(ram, 0x7f8057, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x7f8074` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 349 | `0x7f8076` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4), (const, 0x1a0, 4)` | Integer addition |
| 350 | `0x7f8076` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 351 | `0x7f8076` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 352 | `0x7f8076` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7f8076` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x7f8076` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x7f8076` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x7f8076` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7f8076` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7f8076` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x7f8076` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7f8076` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7f8076` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7f8076` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7f8076` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7f8076` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7f8076` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7f8076` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x7f807c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x7f807e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x7f807e` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x7f807e` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x7f807e` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x7f807e` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x7f807e` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x7f807e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x7f807e` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x7f807e` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x7f807e` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x7f807e` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x7f807e` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x7f807e` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x7f807e` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x7f807e` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x7f8086` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 384 | `0x7f808a` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(unique, 0x17200, 4), (const, 0x190, 4)` | Integer addition |
| 385 | `0x7f808a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 386 | `0x7f808a` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (register, 0x18...` | Indirect (virtual/computed) function call |
| 387 | `0x7f808a` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7f808a` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7f808a` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7f808a` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7f808a` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7f808a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7f808a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7f808a` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7f808a` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7f808a` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x7f808a` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x7f808a` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x7f808a` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7f808a` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7f808a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x7f8090` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 403 | `0x7f8091` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 404 | `0x7f8094` | **CBRANCH** | `` | `(ram, 0x7f807e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x7f809d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 406 | `0x7f809f` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x17200, 4), (const, 0x1ac, 4)` | Integer addition |
| 407 | `0x7f809f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 408 | `0x7f809f` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 409 | `0x7f809f` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7f809f` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7f809f` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7f809f` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x7f809f` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7f809f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x7f809f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7f809f` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7f809f` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7f809f` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7f809f` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7f809f` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7f809f` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7f809f` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x7f809f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x7f80ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 425 | `0x7f80ae` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x17200, 4), (const, 0x15c, 4)` | Integer addition |
| 426 | `0x7f80ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 427 | `0x7f80ae` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 428 | `0x7f80ae` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7f80ae` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7f80ae` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7f80ae` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7f80ae` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7f80ae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7f80ae` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7f80ae` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7f80ae` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7f80ae` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7f80ae` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7f80ae` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7f80ae` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7f80ae` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7f80ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x7f80bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 444 | `0x7f80bd` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x17200, 4), (const, 0x170, 4)` | Integer addition |
| 445 | `0x7f80bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 446 | `0x7f80bd` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 447 | `0x7f80bd` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x7f80bd` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x7f80bd` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x7f80bd` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x7f80bd` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x7f80bd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x7f80bd` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7f80bd` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7f80bd` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7f80bd` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7f80bd` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7f80bd` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7f80bd` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7f80bd` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7f80bd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x7f80ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc98090, 4), (ram, 0xc97c30, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 463 | `0x7f80d0` | **CBRANCH** | `` | `(ram, 0x7f80e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 464 | `0x7f80d8` | **COPY** | `(ram, 0xc98090, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x7f80df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 466 | `0x7f80e2` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x17200, 4), (const, 0x94, 4)` | Integer addition |
| 467 | `0x7f80e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 468 | `0x7f80e2` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 469 | `0x7f80e2` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7f80e2` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7f80e2` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7f80e2` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7f80e2` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7f80e2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7f80e2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7f80e2` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7f80e2` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7f80e2` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7f80e2` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7f80e2` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7f80e2` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7f80e2` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7f80e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x7f80e8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 485 | `0x7f80e8` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x7f80e8` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x7f80e8` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x7f80e8` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x7f80e8` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x7f80e8` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x7f80e8` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x7f80e8` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x7f80e8` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x7f80e8` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x7f80e8` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x7f80e8` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x7f80e8` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x7f80e8` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 499 | `0x7f80ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 500 | `0x7f80ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 501 | `0x7f80ed` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x7f80ed` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x7f80ed` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x7f80ed` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x7f80ed` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x7f80ed` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x7f80ed` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x7f80ed` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x7f80ed` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x7f80ed` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x7f80ed` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x7f80ed` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x7f80ed` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x7f80ed` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x7f80ed` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x7f80ed` | **PTRSUB** | `(unique, 0x10000174, 4)` | `(const, 0x0, 4), (const, 0xc98090, 4)` | Pointer subtraction or struct field offset access |
| 517 | `0x7f80ed` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000174, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 518 | `0x7f80ed` | **COPY** | `(unique, 0x10000190, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x7f80f4` | **CBRANCH** | `` | `(ram, 0x7f810d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 520 | `0x7f80fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 521 | `0x7f80fb` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x7f80fb` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x7f80fb` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x7f80fb` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x7f80fb` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x7f80fb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x7f80fb` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x7f80fb` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x7f80fb` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x7f80fb` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x7f80fb` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x7f80fb` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7f80fb` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7f80fb` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7f80fb` | **PTRSUB** | `(unique, 0x10000178, 4)` | `(const, 0x0, 4), (const, 0xc98090, 4)` | Pointer subtraction or struct field offset access |
| 536 | `0x7f80fb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000178, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 537 | `0x7f8104` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000190, 4)` | Load value from memory address |
| | | | | | |
| 538 | `0x7f8107` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x17200, 4), (const, 0x94, 4)` | Integer addition |
| 539 | `0x7f8107` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 540 | `0x7f8107` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x10000190, 4), (register,...` | Indirect (virtual/computed) function call |
| 541 | `0x7f8107` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7f8107` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7f8107` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7f8107` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7f8107` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7f8107` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7f8107` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7f8107` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7f8107` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7f8107` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7f8107` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7f8107` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7f8107` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7f8107` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7f8107` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 556 | `0x7f810d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 557 | `0x7f810d` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x7f810d` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x7f810d` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x7f810d` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x7f810d` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x7f810d` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x7f810d` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x7f810d` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x7f810d` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x7f810d` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x7f810d` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x7f810d` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x7f810d` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x7f810d` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 571 | `0x7f810e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 572 | `0x7f8111` | **CBRANCH** | `` | `(ram, 0x7f80ed, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 573 | `0x7f811f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9808c, 4), (ram, 0xc97c2c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 574 | `0x7f8122` | **CBRANCH** | `` | `(ram, 0x7f8139, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 575 | `0x7f812a` | **COPY** | `(ram, 0xc9808c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 576 | `0x7f8131` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 577 | `0x7f8133` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Integer addition |
| 578 | `0x7f8133` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 579 | `0x7f8133` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (ram, 0xc97c2c, 4)` | Indirect (virtual/computed) function call |
| 580 | `0x7f8133` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7f8133` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7f8133` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7f8133` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7f8133` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7f8133` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7f8133` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7f8133` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7f8133` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7f8133` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7f8133` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7f8133` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7f8133` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7f8133` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7f8133` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x7f8139` | **CALL** | `` | `(ram, 0x7fb5f0, 8)` | Direct function call |
| 596 | `0x7f8139` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7f8139` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x7f8139` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x7f8139` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x7f8139` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x7f8139` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x7f8139` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x7f8139` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7f8139` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x7f8139` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7f8139` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x7f8139` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x7f8139` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x7f8139` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x7f8139` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x7f8139` | **MULTIEQUAL** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (ram, 0xc97c2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x7f8139` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x7f8139` | **MULTIEQUAL** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (ram, 0xc97c30, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x7f8139` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x7f8139` | **MULTIEQUAL** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (ram, 0xc97c68, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7f8139` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x7f8139` | **MULTIEQUAL** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (ram, 0xc98070, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x7f8139` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x7f8139` | **MULTIEQUAL** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (ram, 0xc98080, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x7f8139` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x7f8139` | **MULTIEQUAL** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (ram, 0xc9808c, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x7f8139` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x7f8139` | **MULTIEQUAL** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (ram, 0xc98090, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 624 | `0x7f813e` | **CALL** | `` | `(ram, 0x80dfb0, 8)` | Direct function call |
| 625 | `0x7f813e` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x7f813e` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x7f813e` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x7f813e` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x7f813e` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x7f813e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7f813e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x7f813e` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7f813e` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x7f813e` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x7f813e` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x7f813e` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7f813e` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x7f813e` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 639 | `0x7f8143` | **CALL** | `` | `(ram, 0x7f5840, 8)` | Direct function call |
| 640 | `0x7f8143` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x7f8143` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x7f8143` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x7f8143` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x7f8143` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x7f8143` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x7f8143` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x7f8143` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x7f8143` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x7f8143` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x7f8143` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x7f8143` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x7f8143` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x7f8143` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 654 | `0x7f8148` | **CALL** | `` | `(ram, 0x4cb640, 8)` | Direct function call |
| 655 | `0x7f8148` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x7f8148` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x7f8148` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x7f8148` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x7f8148` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x7f8148` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x7f8148` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x7f8148` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x7f8148` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x7f8148` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x7f8148` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x7f8148` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x7f8148` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x7f8148` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 669 | `0x7f814d` | **CALL** | `` | `(ram, 0x801f90, 8)` | Direct function call |
| 670 | `0x7f814d` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x7f814d` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x7f814d` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x7f814d` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x7f814d` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x7f814d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x7f814d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x7f814d` | **INDIRECT** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x7f814d` | **INDIRECT** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x7f814d` | **INDIRECT** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x7f814d` | **INDIRECT** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x7f814d` | **INDIRECT** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x7f814d` | **INDIRECT** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x7f814d` | **INDIRECT** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 684 | `0x7f8152` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x7f8157` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 686 | `0x7f8157` | **COPY** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4)` | Direct copy/assignment of a value |
| 687 | `0x7f8157` | **COPY** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4)` | Direct copy/assignment of a value |
| 688 | `0x7f8157` | **COPY** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4)` | Direct copy/assignment of a value |
| 689 | `0x7f8157` | **COPY** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4)` | Direct copy/assignment of a value |
| 690 | `0x7f8157` | **COPY** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4)` | Direct copy/assignment of a value |
| 691 | `0x7f8157` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 692 | `0x7f8157` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 693 | `0x7f8157` | **COPY** | `(ram, 0xc97c2c, 4)` | `(ram, 0xc97c2c, 4)` | Direct copy/assignment of a value |
| 694 | `0x7f8157` | **COPY** | `(ram, 0xc97c30, 4)` | `(ram, 0xc97c30, 4)` | Direct copy/assignment of a value |
| 695 | `0x7f8157` | **COPY** | `(ram, 0xc97c68, 4)` | `(ram, 0xc97c68, 4)` | Direct copy/assignment of a value |
| 696 | `0x7f8157` | **COPY** | `(ram, 0xc98070, 4)` | `(ram, 0xc98070, 4)` | Direct copy/assignment of a value |
| 697 | `0x7f8157` | **COPY** | `(ram, 0xc98080, 4)` | `(ram, 0xc98080, 4)` | Direct copy/assignment of a value |
| 698 | `0x7f8157` | **COPY** | `(ram, 0xc9808c, 4)` | `(ram, 0xc9808c, 4)` | Direct copy/assignment of a value |
| 699 | `0x7f8157` | **COPY** | `(ram, 0xc98090, 4)` | `(ram, 0xc98090, 4)` | Direct copy/assignment of a value |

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