# P-code Listing: `__cftof`

> **Function:** `__cftof` | **Entry:** `0x11616c1` | **Total ops:** 139

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__fltout` | `0x11645c9` | — | [method.md](../fltout_0x11645c9/method.md) | No |
| `__fptostr` | `0x1164498` | — | [method.md](../fptostr_0x1164498/method.md) | No |
| `__shift` | `0x11615b3` | — | [method.md](../shift_0x11615b3/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| typedef STRFLT _strflt * | typedef STRFLT _strflt | — |
| typedef size_t uint | typedef size_t uint | — |
| char * | char | — |
| double * | double | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x14229b8` | `DAT_014229b8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_014229b8/code.c) | [references.md](../../data/globals/DAT_014229b8/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11616c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14229bc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x11616c1` | **COPY** | `(unique, 0x100000bf, 4)` | `(ram, 0x14229b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x11616d0` | **CBRANCH** | `` | `(ram, 0x11616fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x11616d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x14229c0, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x11616e1` | **CBRANCH** | `` | `(ram, 0x1161726, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x11616e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x14229b8, 4)` | Load value from memory address |
| 6 | `0x11616e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x11616e8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x11616eb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0x14229c0, 4)` | Integer addition |
| | | | | | |
| 9 | `0x11616ed` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x11616f1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x30, 1)` | Store value to memory address |
| 11 | `0x11616f1` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x11616f1` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11616f1` | **INDIRECT** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x11616f1` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x11616f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x11616f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x11616f4` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11616f4` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11616f4` | **INDIRECT** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11616f4` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x11616f8` | **BRANCH** | `` | `(ram, 0x1161726, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x11616fe` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000cf, 4), (const, 0x4, 4)` | Integer addition |
| 23 | `0x11616fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x11616fe` | **CAST** | `(unique, 0x100000cf, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 25 | `0x11616fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x1161701` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d7, 4)` | Load value from memory address |
| 27 | `0x1161701` | **CAST** | `(unique, 0x100000d7, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x1161703` | **CALL** | `(unique, 0x100000db, 4)` | `(ram, 0x11645c9, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| 29 | `0x1161703` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1161703` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1161703` | **INDIRECT** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1161703` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1161703` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1161703` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x116170a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x116170a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x116170d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 38 | `0x1161715` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 39 | `0x1161715` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x1161718` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x116171b` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x116171e` | **CALL** | `` | `(ram, 0x1164498, 8), (register, 0x0, 4), (register, 0x0, ...` | Direct function call |
| 43 | `0x116171e` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x116171e` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x116171e` | **INDIRECT** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x116171e` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x116171e` | **CAST** | `(unique, 0x100000df, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x1161726` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 49 | `0x1161726` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| 50 | `0x1161726` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000bf, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1161726` | **MULTIEQUAL** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (ram, 0x14229b8, 4), (ram, 0x14229b8...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1161726` | **MULTIEQUAL** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (ram, 0x14229bc, 1), (ram, 0x14229bc...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x1161726` | **MULTIEQUAL** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4), (ram, 0x14229c0, 4), (ram, 0x14229c0...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x1161726` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1), (ram, 0x14cafa8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x116172b` | **CBRANCH** | `` | `(ram, 0x1161733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x116172b` | **COPY** | `(unique, 0x100000c3, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x116172d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x2d, 1)` | Store value to memory address |
| 58 | `0x116172d` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x116172d` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x116172d` | **INDIRECT** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x116172d` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x1161730` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x1161733` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x1161733` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100000c3, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1161733` | **MULTIEQUAL** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (ram, 0x14229b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1161733` | **MULTIEQUAL** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (ram, 0x14229bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x1161733` | **MULTIEQUAL** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4), (ram, 0x14229c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x1161733` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x1161733` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x116173b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 71 | `0x116173b` | **CBRANCH** | `` | `(ram, 0x116174b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x116173f` | **CALL** | `` | `(ram, 0x11615b3, 8)` | Direct function call |
| 73 | `0x116173f` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x116173f` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x116173f` | **INDIRECT** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x116173f` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x1161744` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (const, 0x30, 1)` | Store value to memory address |
| 78 | `0x1161744` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1161744` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1161744` | **INDIRECT** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1161744` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x1161748` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x1161749` | **BRANCH** | `` | `(ram, 0x116174d, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x116174b` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x116174d` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x116174d` | **MULTIEQUAL** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (ram, 0x14229b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x116174d` | **MULTIEQUAL** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (ram, 0x14229bc, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x116174d` | **MULTIEQUAL** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4), (ram, 0x14229c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x116174d` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x1161752` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100000e3, 4)` | Signed integer less-than (<) |
| 91 | `0x1161752` | **CBRANCH** | `` | `(ram, 0x1161797, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x1161752` | **CAST** | `(unique, 0x100000e3, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x1161756` | **CALL** | `` | `(ram, 0x11615b3, 8)` | Direct function call |
| 94 | `0x1161756` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1161756` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1161756` | **INDIRECT** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1161756` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x1161760` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (ram, 0x14cafa8, 1)` | Store value to memory address |
| 99 | `0x1161760` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1161760` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1161760` | **INDIRECT** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1161760` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x1161763` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x1161763` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x1161766` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x1161767` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 107 | `0x1161769` | **CBRANCH** | `` | `(ram, 0x1161797, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x116176b` | **INT_2COMP** | `(register, 0x18, 4)` | `(unique, 0x17200, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 109 | `0x116176d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14229bc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 110 | `0x1161774` | **CBRANCH** | `` | `(ram, 0x116177c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x116177a` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x100000e7, 4), (unique, 0x100000eb, 4)` | Signed integer less-than-or-equal (<=) |
| 112 | `0x116177a` | **CBRANCH** | `` | `(ram, 0x1161780, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 113 | `0x116177a` | **COPY** | `(unique, 0x100000c7, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 114 | `0x116177a` | **CAST** | `(unique, 0x100000e7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 115 | `0x116177a` | **CAST** | `(unique, 0x100000eb, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x116177c` | **COPY** | `(unique, 0x100000cb, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x1161780` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000cb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x1161786` | **CALL** | `` | `(ram, 0x11615b3, 8)` | Direct function call |
| 119 | `0x1161786` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1161786` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1161786` | **INDIRECT** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1161786` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x116178f` | **CALL** | `` | `(ram, 0x115ae00, 8), (register, 0x14, 4), (const, 0x30, 4...` | Direct function call |
| 124 | `0x116178f` | **INDIRECT** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x116178f` | **INDIRECT** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x116178f` | **INDIRECT** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x116178f` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x1161797` | **MULTIEQUAL** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4), (ram, 0x14229b8, 4), (ram, 0x14229b8...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x1161797` | **MULTIEQUAL** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1), (ram, 0x14229bc, 1), (ram, 0x14229bc...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x1161797` | **MULTIEQUAL** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4), (ram, 0x14229c0, 4), (ram, 0x14229c0...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x1161797` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1), (ram, 0x14cafa8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x116179a` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x116179d` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x100000ef, 4)` | Return from current function |
| 134 | `0x116179d` | **COPY** | `(ram, 0x14229b8, 4)` | `(ram, 0x14229b8, 4)` | Direct copy/assignment of a value |
| 135 | `0x116179d` | **COPY** | `(ram, 0x14229bc, 1)` | `(ram, 0x14229bc, 1)` | Direct copy/assignment of a value |
| 136 | `0x116179d` | **COPY** | `(ram, 0x14229c0, 4)` | `(ram, 0x14229c0, 4)` | Direct copy/assignment of a value |
| 137 | `0x116179d` | **COPY** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1)` | Direct copy/assignment of a value |
| 138 | `0x116179d` | **CAST** | `(unique, 0x100000ef, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |