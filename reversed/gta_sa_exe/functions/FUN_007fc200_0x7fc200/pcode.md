# P-code Listing: `FUN_007fc200`

> **Function:** `FUN_007fc200` | **Entry:** `0x7fc200` | **Total ops:** 113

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
| 0 | `0x7fc209` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a5ec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7fc20c` | **CBRANCH** | `` | `(ram, 0x7fc258, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7fc20e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7fc210` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x7fc210` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x7fc210` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x7fc210` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7fc210` | **MULTIEQUAL** | `(ram, 0xc9a5f0, 4)` | `(ram, 0xc9a5f0, 4), (ram, 0xc9a5f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7fc210` | **PTRSUB** | `(unique, 0x1000005a, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x7fc210` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005a, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x7fc217` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 11 | `0x7fc217` | **PTRSUB** | `(unique, 0x10000066, 4)` | `(const, 0x0, 4), (const, 0xc991d0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fc217` | **INT_MULT** | `(unique, 0x10000082, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 13 | `0x7fc217` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000066, 4), (unique, 0x10000082, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7fc21e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 15 | `0x7fc21e` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0xc98e88, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x7fc21e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005e, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x7fc225` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x7fc227` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x7fc227` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7fc227` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7fc227` | **INDIRECT** | `(ram, 0xc9a5f0, 4)` | `(ram, 0xc9a5f0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7fc227` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4), (const, 0xc991d4, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x7fc227` | **INT_MULT** | `(unique, 0x1000008e, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 24 | `0x7fc227` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 25 | `0x7fc227` | **COPY** | `(unique, 0x100000c2, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7fc22e` | **CBRANCH** | `` | `(ram, 0x7fc248, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7fc236` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 28 | `0x7fc236` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7fc236` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7fc236` | **INDIRECT** | `(ram, 0xc9a5f0, 4)` | `(ram, 0xc9a5f0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7fc236` | **PTRSUB** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4), (const, 0xc98e88, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x7fc236` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000062, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7fc23f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c2, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x7fc242` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x17200, 4), (const, 0xe4, 4)` | Integer addition |
| 35 | `0x7fc242` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x7fc242` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x100000c2, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 37 | `0x7fc242` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7fc242` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7fc242` | **INDIRECT** | `(ram, 0xc9a5f0, 4)` | `(ram, 0xc9a5f0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7fc242` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7fc248` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7fc248` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7fc248` | **MULTIEQUAL** | `(ram, 0xc9a5f0, 4)` | `(ram, 0xc9a5f0, 4), (ram, 0xc9a5f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x7fc24d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 45 | `0x7fc24e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (ram, 0xc9a5ec, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 46 | `0x7fc250` | **CBRANCH** | `` | `(ram, 0x7fc210, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7fc252` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7fc258` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a5f0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x7fc258` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7fc258` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7fc258` | **MULTIEQUAL** | `(ram, 0xc9a5f0, 4)` | `(ram, 0xc9a5f0, 4), (ram, 0xc9a5f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x7fc25e` | **CBRANCH** | `` | `(ram, 0x7fc2bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7fc260` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7fc263` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 55 | `0x7fc263` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7fc263` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7fc263` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7fc263` | **MULTIEQUAL** | `(ram, 0xc9a5f0, 4)` | `(ram, 0xc9a5f0, 4), (ram, 0xc9a5f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7fc263` | **PTRSUB** | `(unique, 0x10000076, 4)` | `(const, 0x0, 4), (const, 0xc99c80, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x7fc263` | **INT_MULT** | `(unique, 0x1000009a, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 61 | `0x7fc263` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000009a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7fc26a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 63 | `0x7fc26a` | **PTRSUB** | `(unique, 0x1000007a, 4)` | `(const, 0x0, 4), (const, 0xc99c84, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x7fc26a` | **INT_MULT** | `(unique, 0x100000a2, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 65 | `0x7fc26a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007a, 4), (unique, 0x100000a2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x7fc275` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 67 | `0x7fc278` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 68 | `0x7fc27a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 69 | `0x7fc27d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 70 | `0x7fc27d` | **PTRSUB** | `(unique, 0x10000052, 4)` | `(const, 0x0, 4), (const, 0xc980f8, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x7fc27d` | **INT_MULT** | `(unique, 0x100000aa, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 72 | `0x7fc27d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000052, 4), (unique, 0x100000aa, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7fc284` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 74 | `0x7fc284` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0xc99860, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x7fc284` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006e, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x7fc28b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x7fc28d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x7fc28d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7fc28d` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7fc28d` | **INDIRECT** | `(ram, 0xc9a5f0, 4)` | `(ram, 0xc9a5f0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7fc28d` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4), (const, 0xc980fc, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x7fc28d` | **INT_MULT** | `(unique, 0x100000b6, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer multiplication |
| 83 | `0x7fc28d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000056, 4), (unique, 0x100000b6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x7fc294` | **CBRANCH** | `` | `(ram, 0x7fc2ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x7fc296` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 86 | `0x7fc296` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7fc296` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7fc296` | **INDIRECT** | `(ram, 0xc9a5f0, 4)` | `(ram, 0xc9a5f0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7fc296` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(const, 0x0, 4), (const, 0xc99860, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x7fc296` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000072, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x7fc2a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x7fc2a8` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x17200, 4), (const, 0x10c, 4)` | Integer addition |
| 93 | `0x7fc2a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x7fc2a8` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 95 | `0x7fc2a8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7fc2a8` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7fc2a8` | **INDIRECT** | `(ram, 0xc9a5f0, 4)` | `(ram, 0xc9a5f0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7fc2a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x7fc2ae` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7fc2ae` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7fc2ae` | **MULTIEQUAL** | `(ram, 0xc9a5f0, 4)` | `(ram, 0xc9a5f0, 4), (ram, 0xc9a5f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x7fc2b3` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 103 | `0x7fc2b4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (ram, 0xc9a5f0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 104 | `0x7fc2b6` | **CBRANCH** | `` | `(ram, 0x7fc263, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x7fc2b8` | **COPY** | `(ram, 0xc9a5f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x7fc2bf` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7fc2bf` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7fc2bf` | **MULTIEQUAL** | `(ram, 0xc9a5f0, 4)` | `(ram, 0xc9a5f0, 4), (ram, 0xc9a5f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x7fc2c2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 110 | `0x7fc2c2` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 111 | `0x7fc2c2` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 112 | `0x7fc2c2` | **COPY** | `(ram, 0xc9a5f0, 4)` | `(ram, 0xc9a5f0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |