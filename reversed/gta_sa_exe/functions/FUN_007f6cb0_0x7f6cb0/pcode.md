_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007f6cb0`

> **Function:** `FUN_007f6cb0` | **Entry:** `0x7f6cb0` | **Total ops:** 844

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8582f0` | — | — | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| /WinDef.h/tagRECT pack() Structure tagRECT {    0   LONG   4   left   ""    4... | /WinDef.h/tagRECT pack() Structure tagRECT {    0   LONG   4   left   ""    4   LONG   4   top   ""    8   LONG   4   right   ""    12   LONG   4   bottom   "" } Length: 16 Alignment: 4 | — |
| uint | uint | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c20` | `DAT_00c97c20` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c20/code.c) | [references.md](../../data/globals/DAT_00c97c20/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6cc1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000244, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x7f6cc1` | **INT_AND** | `(unique, 0x10000244, 4)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x7f6cc3` | **CBRANCH** | `` | `(ram, 0x7f6d18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7f6ccf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7f6ccf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7f6cd2` | **COPY** | `(ram, 0xc9c060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7f6cd8` | **COPY** | `(ram, 0xc9c04c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7f6cde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7f6cde` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x7f6ce1` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0x8e243c, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 10 | `0x7f6ce9` | **CBRANCH** | `` | `(ram, 0x7f6cf1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7f6ceb` | **COPY** | `(ram, 0xc9c070, 4)` | `(ram, 0x8e243c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7f6cf1` | **COPY** | `(ram, 0xc9c074, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| 13 | `0x7f6cf1` | **MULTIEQUAL** | `(ram, 0xc9c070, 4)` | `(unique, 0x17200, 4), (ram, 0xc9c070, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x7f6cfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x7f6d03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7f6d03` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x7f6d0c` | **COPY** | `(ram, 0xc9c058, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7f6d16` | **BRANCH** | `` | `(ram, 0x7f6d7d, 1)` | Unconditional jump to target address |
| 19 | `0x7f6d16` | **COPY** | `(unique, 0x10000283, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7f6d1e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x7f6d24` | **COPY** | `(ram, 0xc9c060, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7f6d2a` | **COPY** | `(ram, 0xc9c04c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7f6d30` | **COPY** | `(ram, 0xc9c070, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7f6d36` | **COPY** | `(ram, 0xc9c074, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7f6d40` | **CALL** | `` | `(ram, 0x8582f0, 8), (ram, 0xc97c1c, 4), (unique, 0x7600, 4)` | Direct function call |
| 26 | `0x7f6d40` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7f6d40` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f6d40` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7f6d40` | **INDIRECT** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7f6d40` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7f6d40` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7f6d40` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x7f6d40` | **INDIRECT** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7f6d40` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7f6d40` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7f6d40` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7f6d40` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f6d40` | **INDIRECT** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7f6d40` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7f6d40` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7f6d40` | **INDIRECT** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7f6d40` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7f6d40` | **INDIRECT** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7f6d40` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7f6d40` | **INDIRECT** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x7f6d40` | **INDIRECT** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7f6d40` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7f6d40` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7f6d40` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7f6d40` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7f6d40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7f6d40` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x7f6d58` | **COPY** | `(ram, 0xc9c058, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7f6d62` | **INT_EQUAL** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x7f6d64` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 56 | `0x7f6d6d` | **INT_EQUAL** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x7f6d6f` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 58 | `0x7f6d78` | **COPY** | `(unique, 0x10000287, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x7f6d7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 60 | `0x7f6d7d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000283, 4), (unique, 0x10000287, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (ram, 0x8e243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (ram, 0xc97c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(unique, 0x17200, 4), (unique, 0x48c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(unique, 0x17200, 4), (unique, 0x48c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (ram, 0xc9c04c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (ram, 0xc9c058, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (ram, 0xc9c064, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (ram, 0xc9c070, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7f6d7d` | **MULTIEQUAL** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (ram, 0xc9c074, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7f6d7d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7f6d7d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x7f6d80` | **CBRANCH** | `` | `(ram, 0x7f6db3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7f6d80` | **COPY** | `(unique, 0x1000027f, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x7f6d94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x7f6da2` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 88 | `0x7f6da2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x7f6da2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 90 | `0x7f6da2` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7f6da2` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7f6da2` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7f6da2` | **INDIRECT** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7f6da2` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7f6da2` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7f6da2` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7f6da2` | **INDIRECT** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7f6da2` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7f6da2` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7f6da2` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7f6da2` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7f6da2` | **INDIRECT** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7f6da2` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7f6da2` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7f6da2` | **INDIRECT** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7f6da2` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7f6da2` | **INDIRECT** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7f6da2` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7f6da2` | **INDIRECT** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7f6da2` | **INDIRECT** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7f6da2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7f6da2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7f6da2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7f6da7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 115 | `0x7f6da9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 116 | `0x7f6dac` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x15, 4)` | Integer addition |
| | | | | | |
| 117 | `0x7f6db1` | **BRANCH** | `` | `(ram, 0x7f6db5, 1)` | Unconditional jump to target address |
| 118 | `0x7f6db1` | **COPY** | `(unique, 0x1000027b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x7f6db5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000027b, 4), (unique, 0x1000027f, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7f6db5` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7f6db5` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7f6db5` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7f6db5` | **MULTIEQUAL** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (ram, 0x8e243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7f6db5` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7f6db5` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7f6db5` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7f6db5` | **MULTIEQUAL** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (ram, 0xc97c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7f6db5` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7f6db5` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x7f6db5` | **MULTIEQUAL** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (ram, 0xc9c04c, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7f6db5` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7f6db5` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7f6db5` | **MULTIEQUAL** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (ram, 0xc9c058, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7f6db5` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7f6db5` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7f6db5` | **MULTIEQUAL** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (ram, 0xc9c070, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7f6db5` | **MULTIEQUAL** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (ram, 0xc9c074, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x7f6db5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7f6db5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x7f6dc0` | **COPY** | `(ram, 0xc9c064, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x7f6dd0` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 142 | `0x7f6dd7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x7f6ddc` | **BRANCH** | `` | `(ram, 0x7f6de7, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x7f6dde` | **COPY** | `(register, 0x0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x7f6de3` | **BRANCH** | `` | `(ram, 0x7f6de7, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x7f6de5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x7f6de7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 148 | `0x7f6de7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x7f6def` | **CBRANCH** | `` | `(ram, 0x7f6e53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 150 | `0x7f6def` | **COPY** | `(unique, 0x1000028f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x7f6dff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 152 | `0x7f6e0d` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 153 | `0x7f6e0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x7f6e0d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 155 | `0x7f6e0d` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7f6e0d` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7f6e0d` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7f6e0d` | **INDIRECT** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7f6e0d` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7f6e0d` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7f6e0d` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7f6e0d` | **INDIRECT** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7f6e0d` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(register, 0x0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7f6e0d` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7f6e0d` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7f6e0d` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(unique, 0x1000028f, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7f6e0d` | **INDIRECT** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7f6e0d` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7f6e0d` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7f6e0d` | **INDIRECT** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7f6e0d` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7f6e0d` | **INDIRECT** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7f6e0d` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7f6e0d` | **INDIRECT** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7f6e0d` | **INDIRECT** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7f6e0d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7f6e0d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7f6e0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7f6e10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x7f6e12` | **CBRANCH** | `` | `(ram, 0x7f6ec7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x7f6e2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 182 | `0x7f6e38` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 183 | `0x7f6e38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x7f6e38` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 185 | `0x7f6e38` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7f6e38` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7f6e38` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7f6e38` | **INDIRECT** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7f6e38` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7f6e38` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7f6e38` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7f6e38` | **INDIRECT** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7f6e38` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7f6e38` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7f6e38` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7f6e38` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7f6e38` | **INDIRECT** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7f6e38` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7f6e38` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7f6e38` | **INDIRECT** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7f6e38` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x7f6e38` | **INDIRECT** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x7f6e38` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x7f6e38` | **INDIRECT** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7f6e38` | **INDIRECT** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7f6e38` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7f6e38` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7f6e38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7f6e3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 210 | `0x7f6e3d` | **CBRANCH** | `` | `(ram, 0x7f6ec7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x7f6e43` | **COPY** | `(ram, 0xc9c068, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x7f6e4d` | **COPY** | `(ram, 0xc97c3c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 213 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (ram, 0x8e243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (ram, 0xc9c04c, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (ram, 0xc9c058, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (ram, 0xc9c064, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (ram, 0xc9c070, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x7f6e4d` | **MULTIEQUAL** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (ram, 0xc9c074, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x7f6e4d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7f6e4d` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x7f6e53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9befc, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| 236 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4), (ram, 0x8e2428, 4...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4), (ram, 0x8e2430, 4...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4), (ram, 0x8e2438, 4...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (ram, 0x8e243c, 4), (ram, 0x8e243c, 4...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4), (ram, 0xc97c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4), (ram, 0xc97c24, 4...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (ram, 0xc97c3c, 4), (ram, 0xc97c3c, 4...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(register, 0x0, 4), (ram, 0xc9befc, 4), (ram, 0xc9befc, 4...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4), (ram, 0xc9c040, 4...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4), (ram, 0xc9c044, 4...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(unique, 0x1000028f, 4), (ram, 0xc9c048, 4), (ram, 0xc9c0...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (ram, 0xc9c04c, 4), (ram, 0xc9c04c, 4...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4), (ram, 0xc9c050, 4...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4), (ram, 0xc9c054, 4...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (ram, 0xc9c058, 4), (ram, 0xc9c058, 4...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4), (ram, 0xc9c060, 4...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (ram, 0xc9c064, 4), (ram, 0xc9c064, 4...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4), (ram, 0xc9c068, 4...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (ram, 0xc9c070, 4), (ram, 0xc9c070, 4...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x7f6e53` | **MULTIEQUAL** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (ram, 0xc9c074, 4), (ram, 0xc9c074, 4...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7f6e53` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7f6e53` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x7f6e5a` | **CBRANCH** | `` | `(ram, 0x7f6ffd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (ram, 0x8e243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (ram, 0xc97c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (ram, 0xc9c04c, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (ram, 0xc9c058, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (ram, 0xc9c064, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (ram, 0xc9c070, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7f6e60` | **MULTIEQUAL** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (ram, 0xc9c074, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x7f6e60` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x7f6e60` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 283 | `0x7f6e6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 284 | `0x7f6e7c` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 285 | `0x7f6e7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x7f6e7c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 287 | `0x7f6e7c` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7f6e7c` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7f6e7c` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7f6e7c` | **INDIRECT** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7f6e7c` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7f6e7c` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7f6e7c` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7f6e7c` | **INDIRECT** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7f6e7c` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7f6e7c` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7f6e7c` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7f6e7c` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7f6e7c` | **INDIRECT** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7f6e7c` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7f6e7c` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7f6e7c` | **INDIRECT** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7f6e7c` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7f6e7c` | **INDIRECT** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7f6e7c` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7f6e7c` | **INDIRECT** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7f6e7c` | **INDIRECT** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7f6e7c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7f6e7c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7f6e7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x7f6e7f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 312 | `0x7f6e81` | **CBRANCH** | `` | `(ram, 0x7f6fed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x7f6e9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 314 | `0x7f6ea7` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 315 | `0x7f6ea7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x7f6ea7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 317 | `0x7f6ea7` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7f6ea7` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x7f6ea7` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7f6ea7` | **INDIRECT** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7f6ea7` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7f6ea7` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7f6ea7` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7f6ea7` | **INDIRECT** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7f6ea7` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7f6ea7` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7f6ea7` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7f6ea7` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7f6ea7` | **INDIRECT** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7f6ea7` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7f6ea7` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7f6ea7` | **INDIRECT** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7f6ea7` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7f6ea7` | **INDIRECT** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7f6ea7` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7f6ea7` | **INDIRECT** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7f6ea7` | **INDIRECT** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7f6ea7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7f6ea7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7f6ea7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x7f6eaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 342 | `0x7f6eac` | **CBRANCH** | `` | `(ram, 0x7f6fed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x7f6eb2` | **COPY** | `(ram, 0xc9c068, 4)` | `(const, 0x49, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x7f6ebc` | **COPY** | `(ram, 0xc97c3c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x7f6ec2` | **BRANCH** | `` | `(ram, 0x7f6ffd, 1)` | Unconditional jump to target address |
| | | | | | |
| 346 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (ram, 0x8e243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (ram, 0xc97c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (ram, 0xc9c04c, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (ram, 0xc9c058, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (ram, 0xc9c064, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (ram, 0xc9c070, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x7f6ec7` | **MULTIEQUAL** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (ram, 0xc9c074, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x7f6ec7` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x7f6ec7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 369 | `0x7f6ed5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 370 | `0x7f6ee3` | **INT_ADD** | `(unique, 0x100002a3, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 371 | `0x7f6ee3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x7f6ee3` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 373 | `0x7f6ee3` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7f6ee3` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7f6ee3` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7f6ee3` | **INDIRECT** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7f6ee3` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7f6ee3` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7f6ee3` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7f6ee3` | **INDIRECT** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7f6ee3` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7f6ee3` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7f6ee3` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7f6ee3` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7f6ee3` | **INDIRECT** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7f6ee3` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7f6ee3` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x7f6ee3` | **INDIRECT** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7f6ee3` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x7f6ee3` | **INDIRECT** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x7f6ee3` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x7f6ee3` | **INDIRECT** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x7f6ee3` | **INDIRECT** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x7f6ee3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7f6ee3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x7f6ee3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x7f6ee6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 398 | `0x7f6ee8` | **CBRANCH** | `` | `(ram, 0x7f6f20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x7f6efe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 400 | `0x7f6f0a` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 401 | `0x7f6f0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x7f6f0a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 403 | `0x7f6f0a` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7f6f0a` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7f6f0a` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7f6f0a` | **INDIRECT** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x7f6f0a` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7f6f0a` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7f6f0a` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7f6f0a` | **INDIRECT** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7f6f0a` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7f6f0a` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x7f6f0a` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7f6f0a` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x7f6f0a` | **INDIRECT** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7f6f0a` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7f6f0a` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x7f6f0a` | **INDIRECT** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x7f6f0a` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x7f6f0a` | **INDIRECT** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7f6f0a` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7f6f0a` | **INDIRECT** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x7f6f0a` | **INDIRECT** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7f6f0a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x7f6f0a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7f6f0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x7f6f0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 428 | `0x7f6f0f` | **CBRANCH** | `` | `(ram, 0x7f6f20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x7f6f11` | **COPY** | `(ram, 0xc9c068, 4)` | `(const, 0x4f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x7f6f1b` | **BRANCH** | `` | `(ram, 0x7f6e4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 431 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (ram, 0x8e243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (ram, 0xc97c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (ram, 0xc9c04c, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (ram, 0xc9c058, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (ram, 0xc9c064, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (ram, 0xc9c070, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x7f6f20` | **MULTIEQUAL** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (ram, 0xc9c074, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x7f6f20` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x7f6f20` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 454 | `0x7f6f2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 455 | `0x7f6f3c` | **INT_ADD** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 456 | `0x7f6f3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 457 | `0x7f6f3c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 458 | `0x7f6f3c` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7f6f3c` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7f6f3c` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7f6f3c` | **INDIRECT** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7f6f3c` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7f6f3c` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x7f6f3c` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x7f6f3c` | **INDIRECT** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x7f6f3c` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x7f6f3c` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x7f6f3c` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x7f6f3c` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x7f6f3c` | **INDIRECT** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x7f6f3c` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x7f6f3c` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x7f6f3c` | **INDIRECT** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x7f6f3c` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x7f6f3c` | **INDIRECT** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x7f6f3c` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7f6f3c` | **INDIRECT** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7f6f3c` | **INDIRECT** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7f6f3c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7f6f3c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7f6f3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x7f6f3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 483 | `0x7f6f41` | **CBRANCH** | `` | `(ram, 0x7f6f7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x7f6f57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 485 | `0x7f6f63` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 486 | `0x7f6f63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 487 | `0x7f6f63` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 488 | `0x7f6f63` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7f6f63` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7f6f63` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7f6f63` | **INDIRECT** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7f6f63` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7f6f63` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7f6f63` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7f6f63` | **INDIRECT** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7f6f63` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7f6f63` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7f6f63` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x7f6f63` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x7f6f63` | **INDIRECT** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x7f6f63` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x7f6f63` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x7f6f63` | **INDIRECT** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x7f6f63` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x7f6f63` | **INDIRECT** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x7f6f63` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x7f6f63` | **INDIRECT** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x7f6f63` | **INDIRECT** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x7f6f63` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x7f6f63` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x7f6f63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x7f6f66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 513 | `0x7f6f68` | **CBRANCH** | `` | `(ram, 0x7f6f7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 514 | `0x7f6f6a` | **COPY** | `(ram, 0xc9c068, 4)` | `(const, 0x47, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 515 | `0x7f6f74` | **COPY** | `(ram, 0xc97c3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x7f6f7a` | **BRANCH** | `` | `(ram, 0x7f6e53, 1)` | Unconditional jump to target address |
| | | | | | |
| 517 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (ram, 0x8e243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (ram, 0xc97c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (ram, 0xc9c04c, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (ram, 0xc9c058, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (ram, 0xc9c064, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (ram, 0xc9c070, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x7f6f7f` | **MULTIEQUAL** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (ram, 0xc9c074, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x7f6f7f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x7f6f7f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 540 | `0x7f6f8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 541 | `0x7f6f9b` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 542 | `0x7f6f9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x7f6f9b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 544 | `0x7f6f9b` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7f6f9b` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7f6f9b` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7f6f9b` | **INDIRECT** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7f6f9b` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7f6f9b` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7f6f9b` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7f6f9b` | **INDIRECT** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7f6f9b` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7f6f9b` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7f6f9b` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7f6f9b` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7f6f9b` | **INDIRECT** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7f6f9b` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7f6f9b` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7f6f9b` | **INDIRECT** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7f6f9b` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7f6f9b` | **INDIRECT** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7f6f9b` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7f6f9b` | **INDIRECT** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7f6f9b` | **INDIRECT** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x7f6f9b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x7f6f9b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x7f6f9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 568 | `0x7f6f9e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 569 | `0x7f6fa0` | **CBRANCH** | `` | `(ram, 0x7f6fde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 570 | `0x7f6fb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 571 | `0x7f6fc2` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 572 | `0x7f6fc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x7f6fc2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 574 | `0x7f6fc2` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7f6fc2` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7f6fc2` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7f6fc2` | **INDIRECT** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7f6fc2` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7f6fc2` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7f6fc2` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7f6fc2` | **INDIRECT** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7f6fc2` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7f6fc2` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7f6fc2` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7f6fc2` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7f6fc2` | **INDIRECT** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x7f6fc2` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x7f6fc2` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x7f6fc2` | **INDIRECT** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x7f6fc2` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x7f6fc2` | **INDIRECT** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x7f6fc2` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x7f6fc2` | **INDIRECT** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x7f6fc2` | **INDIRECT** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x7f6fc2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x7f6fc2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x7f6fc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x7f6fc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 599 | `0x7f6fc7` | **CBRANCH** | `` | `(ram, 0x7f6fde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x7f6fc9` | **COPY** | `(ram, 0xc9c068, 4)` | `(const, 0x4d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 601 | `0x7f6fd3` | **COPY** | `(ram, 0xc97c3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 602 | `0x7f6fd9` | **BRANCH** | `` | `(ram, 0x7f6e53, 1)` | Unconditional jump to target address |
| | | | | | |
| 603 | `0x7f6fde` | **COPY** | `(ram, 0xc9befc, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 604 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (ram, 0x8e243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (ram, 0xc97c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (ram, 0xc9c04c, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (ram, 0xc9c058, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (ram, 0xc9c064, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (ram, 0xc9c070, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x7f6fde` | **MULTIEQUAL** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (ram, 0xc9c074, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x7f6fde` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x7f6fde` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 626 | `0x7f6fe8` | **BRANCH** | `` | `(ram, 0x7f6e60, 1)` | Unconditional jump to target address |
| | | | | | |
| 627 | `0x7f6fed` | **COPY** | `(ram, 0xc9c068, 4)` | `(const, 0x50, 4)` | Direct copy/assignment of a value |
| 628 | `0x7f6fed` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x7f6fed` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x7f6fed` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x7f6fed` | **MULTIEQUAL** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (ram, 0x8e243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x7f6fed` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x7f6fed` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x7f6fed` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x7f6fed` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x7f6fed` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x7f6fed` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x7f6fed` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x7f6fed` | **MULTIEQUAL** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (ram, 0xc9c04c, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x7f6fed` | **MULTIEQUAL** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (ram, 0xc9c058, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x7f6fed` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x7f6fed` | **MULTIEQUAL** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (ram, 0xc9c064, 4)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x7f6fed` | **MULTIEQUAL** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (ram, 0xc9c070, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x7f6fed` | **MULTIEQUAL** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (ram, 0xc9c074, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x7f6fed` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 646 | `0x7f6ff7` | **COPY** | `(ram, 0xc97c3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 647 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (ram, 0x8e243c, 4), (ram, 0x8e243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (ram, 0xc97c3c, 4), (ram, 0xc97c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (ram, 0xc9c04c, 4), (ram, 0xc9c04c, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (ram, 0xc9c058, 4), (ram, 0xc9c058, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (ram, 0xc9c064, 4), (ram, 0xc9c064, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (ram, 0xc9c070, 4), (ram, 0xc9c070, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x7f6ffd` | **MULTIEQUAL** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (ram, 0xc9c074, 4), (ram, 0xc9c074, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x7f6ffd` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 667 | `0x7f7003` | **COPY** | `(ram, 0xc9c050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 668 | `0x7f700b` | **COPY** | `(ram, 0xc9c054, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 669 | `0x7f7011` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x1, 4), (ram, 0x8e2430, 4)` | Unsigned integer less-than (<) |
| 670 | `0x7f7011` | **CBRANCH** | `` | `(ram, 0x7f701b, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 671 | `0x7f7019` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (ram, 0x8e2438, 4)` | Unsigned integer less-than (<) |
| 672 | `0x7f7019` | **CBRANCH** | `` | `(ram, 0x7f7078, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 673 | `0x7f701b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 674 | `0x7f702c` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x7f7037` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 676 | `0x7f7049` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 677 | `0x7f7049` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 678 | `0x7f7049` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 679 | `0x7f7049` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x7f7049` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x7f7049` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x7f7049` | **INDIRECT** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x7f7049` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x7f7049` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x7f7049` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x7f7049` | **INDIRECT** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x7f7049` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x7f7049` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x7f7049` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x7f7049` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x7f7049` | **INDIRECT** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x7f7049` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7f7049` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x7f7049` | **INDIRECT** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x7f7049` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x7f7049` | **INDIRECT** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x7f7049` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x7f7049` | **INDIRECT** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x7f7049` | **INDIRECT** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x7f7049` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x7f7049` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x7f7049` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000293, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x7f7049` | **COPY** | `(unique, 0x10000293, 4)` | `(ram, 0x8e2428, 4)` | Direct copy/assignment of a value |
| 704 | `0x7f7049` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 705 | `0x7f704c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 706 | `0x7f704e` | **CBRANCH** | `` | `(ram, 0x7f707f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 707 | `0x7f7056` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 708 | `0x7f7056` | **CBRANCH** | `` | `(ram, 0x7f707f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 709 | `0x7f705e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 710 | `0x7f705f` | **COPY** | `(ram, 0xc9c050, 4)` | `(ram, 0x8e2430, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 711 | `0x7f706a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9c050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 712 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (ram, 0x8e243c, 4), (ram, 0x8e243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (ram, 0xc97c3c, 4), (ram, 0xc97c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (ram, 0xc9c04c, 4), (ram, 0xc9c04c, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(register, 0x0, 4), (ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (ram, 0xc9c058, 4), (ram, 0xc9c058, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (ram, 0xc9c064, 4), (ram, 0xc9c064, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (ram, 0xc9c070, 4), (ram, 0xc9c070, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x7f706a` | **MULTIEQUAL** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (ram, 0xc9c074, 4), (ram, 0xc9c074, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 733 | `0x7f7070` | **CBRANCH** | `` | `(ram, 0x7f7078, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 734 | `0x7f7072` | **COPY** | `(ram, 0xc9c058, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 735 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (ram, 0x8e2428, 4), (ram, 0x8e2428, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (ram, 0x8e2430, 4), (ram, 0x8e2430, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (ram, 0x8e2438, 4), (ram, 0x8e2438, 4)` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (ram, 0x8e243c, 4), (ram, 0x8e243c, 4)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4), (ram, 0xc97c1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (ram, 0xc97c20, 4), (ram, 0xc97c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (ram, 0xc97c24, 4), (ram, 0xc97c24, 4)` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (ram, 0xc97c3c, 4), (ram, 0xc97c3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (ram, 0xc9befc, 4), (ram, 0xc9befc, 4)` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (ram, 0xc9c040, 4), (ram, 0xc9c040, 4)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (ram, 0xc9c044, 4), (ram, 0xc9c044, 4)` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (ram, 0xc9c04c, 4), (ram, 0xc9c04c, 4)` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (ram, 0xc9c050, 4), (ram, 0xc9c050, 4)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (ram, 0xc9c054, 4), (ram, 0xc9c054, 4)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (ram, 0xc9c058, 4), (ram, 0xc9c058, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (ram, 0xc9c060, 4), (ram, 0xc9c060, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (ram, 0xc9c064, 4), (ram, 0xc9c064, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (ram, 0xc9c068, 4), (ram, 0xc9c068, 4)` | SSA phi-node: merge values from multiple contro... |
| 754 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (ram, 0xc9c070, 4), (ram, 0xc9c070, 4)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x7f7078` | **MULTIEQUAL** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (ram, 0xc9c074, 4), (ram, 0xc9c074, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 756 | `0x7f707e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 757 | `0x7f707e` | **COPY** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4)` | Direct copy/assignment of a value |
| 758 | `0x7f707e` | **COPY** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4)` | Direct copy/assignment of a value |
| 759 | `0x7f707e` | **COPY** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4)` | Direct copy/assignment of a value |
| 760 | `0x7f707e` | **COPY** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4)` | Direct copy/assignment of a value |
| 761 | `0x7f707e` | **COPY** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4)` | Direct copy/assignment of a value |
| 762 | `0x7f707e` | **COPY** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4)` | Direct copy/assignment of a value |
| 763 | `0x7f707e` | **COPY** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4)` | Direct copy/assignment of a value |
| 764 | `0x7f707e` | **COPY** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4)` | Direct copy/assignment of a value |
| 765 | `0x7f707e` | **COPY** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4)` | Direct copy/assignment of a value |
| 766 | `0x7f707e` | **COPY** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4)` | Direct copy/assignment of a value |
| 767 | `0x7f707e` | **COPY** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4)` | Direct copy/assignment of a value |
| 768 | `0x7f707e` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 769 | `0x7f707e` | **COPY** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4)` | Direct copy/assignment of a value |
| 770 | `0x7f707e` | **COPY** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4)` | Direct copy/assignment of a value |
| 771 | `0x7f707e` | **COPY** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4)` | Direct copy/assignment of a value |
| 772 | `0x7f707e` | **COPY** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4)` | Direct copy/assignment of a value |
| 773 | `0x7f707e` | **COPY** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4)` | Direct copy/assignment of a value |
| 774 | `0x7f707e` | **COPY** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4)` | Direct copy/assignment of a value |
| 775 | `0x7f707e` | **COPY** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4)` | Direct copy/assignment of a value |
| 776 | `0x7f707e` | **COPY** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4)` | Direct copy/assignment of a value |
| 777 | `0x7f707e` | **COPY** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 778 | `0x7f707f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 779 | `0x7f709b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c20, 4)` | Load value from memory address |
| | | | | | |
| 780 | `0x7f70ad` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 781 | `0x7f70ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 782 | `0x7f70ad` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c20, 4), (ram, 0xc97c24,...` | Indirect (virtual/computed) function call |
| 783 | `0x7f70ad` | **INDIRECT** | `(ram, 0x8e2428, 4)` | `(ram, 0x8e2428, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x7f70ad` | **INDIRECT** | `(ram, 0x8e2430, 4)` | `(ram, 0x8e2430, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x7f70ad` | **INDIRECT** | `(ram, 0x8e2438, 4)` | `(ram, 0x8e2438, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x7f70ad` | **INDIRECT** | `(ram, 0x8e243c, 4)` | `(ram, 0x8e243c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x7f70ad` | **INDIRECT** | `(ram, 0xc97c1c, 4)` | `(ram, 0xc97c1c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x7f70ad` | **INDIRECT** | `(ram, 0xc97c20, 4)` | `(ram, 0xc97c20, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x7f70ad` | **INDIRECT** | `(ram, 0xc97c24, 4)` | `(ram, 0xc97c24, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x7f70ad` | **INDIRECT** | `(ram, 0xc97c3c, 4)` | `(ram, 0xc97c3c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x7f70ad` | **INDIRECT** | `(ram, 0xc9befc, 4)` | `(ram, 0xc9befc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x7f70ad` | **INDIRECT** | `(ram, 0xc9c040, 4)` | `(ram, 0xc9c040, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x7f70ad` | **INDIRECT** | `(ram, 0xc9c044, 4)` | `(ram, 0xc9c044, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x7f70ad` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x7f70ad` | **INDIRECT** | `(ram, 0xc9c04c, 4)` | `(ram, 0xc9c04c, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x7f70ad` | **INDIRECT** | `(ram, 0xc9c050, 4)` | `(ram, 0xc9c050, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x7f70ad` | **INDIRECT** | `(ram, 0xc9c054, 4)` | `(ram, 0xc9c054, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x7f70ad` | **INDIRECT** | `(ram, 0xc9c058, 4)` | `(ram, 0xc9c058, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x7f70ad` | **INDIRECT** | `(ram, 0xc9c060, 4)` | `(ram, 0xc9c060, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x7f70ad` | **INDIRECT** | `(ram, 0xc9c064, 4)` | `(ram, 0xc9c064, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x7f70ad` | **INDIRECT** | `(ram, 0xc9c068, 4)` | `(ram, 0xc9c068, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x7f70ad` | **INDIRECT** | `(ram, 0xc9c070, 4)` | `(ram, 0xc9c070, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x7f70ad` | **INDIRECT** | `(ram, 0xc9c074, 4)` | `(ram, 0xc9c074, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x7f70ad` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x7f70ad` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x7f70ad` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x7f70ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 808 | `0x7f70b0` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 809 | `0x7f70b2` | **CBRANCH** | `` | `(ram, 0x7f706a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 810 | `0x7f70ba` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 811 | `0x7f70ba` | **CBRANCH** | `` | `(ram, 0x7f706a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 812 | `0x7f70c1` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0x8e2438, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 813 | `0x7f70c4` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 814 | `0x7f70c7` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 815 | `0x7f70c7` | **CBRANCH** | `` | `(ram, 0x7f70cb, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 816 | `0x7f70c7` | **COPY** | `(unique, 0x10000273, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 817 | `0x7f70c9` | **COPY** | `(unique, 0x10000277, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 818 | `0x7f70cb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000273, 4), (unique, 0x10000277, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 819 | `0x7f70cc` | **COPY** | `(ram, 0xc9c050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |

---

[Next part →](pcode_2.md)