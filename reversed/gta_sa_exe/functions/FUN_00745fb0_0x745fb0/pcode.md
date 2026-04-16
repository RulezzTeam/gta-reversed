# P-code Listing: `FUN_00745fb0`

> **Function:** `FUN_00745fb0` | **Entry:** `0x745fb0` | **Total ops:** 114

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc920dc` | `DAT_00c920dc` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c920dc/code.c) | [references.md](../../data/globals/DAT_00c920dc/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x745fb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc920dc, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x745fbb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x745fbd` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x745fbe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x745fc3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x745fc8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x745fcd` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(ram, 0xc920dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x745fce` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 8 | `0x745fce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x745fce` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x745fd1, 4)` | Direct copy/assignment of a value |
| 10 | `0x745fce` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x745fce` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x745fce` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x745fce` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x745fce` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x745fce` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x7600, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x745fce` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x7600, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x745fce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x7600, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x745fce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x745fce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x745fd1` | **INT_SLESS** | `(unique, 0x10000087, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 21 | `0x745fd3` | **CBRANCH** | `` | `(ram, 0x74604e, 1), (unique, 0x10000087, 1)` | Conditional branch based on boolean condition |
| 22 | `0x745fd3` | **MULTIEQUAL** | `(unique, 0x10000083, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x745fd3` | **MULTIEQUAL** | `(unique, 0x10000088, 4)` | `(ram, 0xc8d4c0, 4), (ram, 0xc8d4c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x745fd3` | **MULTIEQUAL** | `(unique, 0x1000008c, 4)` | `(ram, 0xc920dc, 4), (ram, 0xc920dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x745fd3` | **MULTIEQUAL** | `(unique, 0x10000090, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x745fd3` | **MULTIEQUAL** | `(unique, 0x10000094, 4)` | `(unique, 0x100000c8, 4), (unique, 0x100000cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x745fd3` | **MULTIEQUAL** | `(unique, 0x10000098, 4)` | `(unique, 0x100000d0, 4), (unique, 0x100000d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x745fd3` | **MULTIEQUAL** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x745fd3` | **MULTIEQUAL** | `(unique, 0x100000a0, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x745fd3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x745fd3` | **COPY** | `(unique, 0x100000c8, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 32 | `0x745fd3` | **COPY** | `(unique, 0x100000d0, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 33 | `0x745fd3` | **COPY** | `(unique, 0x100000d8, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x745fde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x745fec` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 36 | `0x745fec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x745fec` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x1000008c, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x745fec` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(unique, 0x10000088, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x745fec` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(unique, 0x1000008c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x745fec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000094, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x745fec` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000009c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x745fec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000098, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x745fec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000090, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x745fec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000bc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x745fec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000c0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x745fec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000c4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x745fec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000a0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x745fec` | **COPY** | `(unique, 0x100000bc, 4)` | `(unique, 0x10000094, 4)` | Direct copy/assignment of a value |
| 49 | `0x745fec` | **COPY** | `(unique, 0x100000c0, 4)` | `(unique, 0x10000098, 4)` | Direct copy/assignment of a value |
| 50 | `0x745fec` | **COPY** | `(unique, 0x100000c4, 4)` | `(unique, 0x1000009c, 4)` | Direct copy/assignment of a value |
| 51 | `0x745fec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x745ff1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x745ff6` | **CBRANCH** | `` | `(ram, 0x74602e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x745ffd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8d4c0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x746000` | **CBRANCH** | `` | `(ram, 0x746013, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x746002` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8d4c0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x746005` | **CBRANCH** | `` | `(ram, 0x74601d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x746007` | **COPY** | `(ram, 0xc8d4c0, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x746011` | **BRANCH** | `` | `(ram, 0x74601d, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x746013` | **COPY** | `(ram, 0xc8d4c0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x74601d` | **MULTIEQUAL** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (ram, 0xc8d4c0, 4), (ram, 0xc8d4c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x746022` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc920dc, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x74602b` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 64 | `0x74602b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x74602b` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc920dc, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 66 | `0x74602b` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x74602b` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x74602b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x74602b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x74602b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x74602b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x74602b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x74602b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x74602b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x74602b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x74602b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x74602e` | **MULTIEQUAL** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (ram, 0xc8d4c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x74602e` | **MULTIEQUAL** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (ram, 0xc920dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x74602e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x74602e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x74602e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x74602e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x74602e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x74602e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x74602e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x74602e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x746033` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc920dc, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x746037` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x74603c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x746041` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x746047` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 92 | `0x746047` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x746047` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc920dc, 4), (unique, 0x7600...` | Indirect (virtual/computed) function call |
| 94 | `0x746047` | **INDIRECT** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x746047` | **INDIRECT** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x746047` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x746047` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x746047` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x746047` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x746047` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x746047` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x746047` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x746047` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x746047` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x74604c` | **COPY** | `(unique, 0x100000cc, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 106 | `0x74604c` | **COPY** | `(unique, 0x100000d4, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 107 | `0x74604c` | **COPY** | `(unique, 0x100000dc, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x74604e` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000083, 4)` | Direct copy/assignment of a value |
| 109 | `0x74604e` | **COPY** | `(ram, 0xc8d4c0, 4)` | `(unique, 0x10000088, 4)` | Direct copy/assignment of a value |
| 110 | `0x74604e` | **COPY** | `(ram, 0xc920dc, 4)` | `(unique, 0x1000008c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x746054` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 112 | `0x746054` | **COPY** | `(ram, 0xc8d4c0, 4)` | `(ram, 0xc8d4c0, 4)` | Direct copy/assignment of a value |
| 113 | `0x746054` | **COPY** | `(ram, 0xc920dc, 4)` | `(ram, 0xc920dc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |