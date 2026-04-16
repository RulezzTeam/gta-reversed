# P-code Listing: `_raise`

> **Function:** `_raise` | **Entry:** `0x14935ca` | **Total ops:** 236

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `siglookup` | `0x1493591` | — | [method.md](../siglookup_0x1493591/method.md) | No |
| `__exit` | `0x148fb67` | — | [method.md](../exit_0x148fb67/method.md) | No |
| `?` | `(register, 0x18, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14935ca` | **COPY** | `(unique, 0x100000bc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14935d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x14935d6` | **CBRANCH** | `` | `(ram, 0x1493630, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14935d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x14935da` | **CBRANCH** | `` | `(ram, 0x1493622, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x14935dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x14935df` | **CBRANCH** | `` | `(ram, 0x1493622, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x14935e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x14935e4` | **CBRANCH** | `` | `(ram, 0x1493622, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14935e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x14935e9` | **CBRANCH** | `` | `(ram, 0x1493615, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14935eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x15, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x14935ee` | **CBRANCH** | `` | `(ram, 0x1493608, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x14935f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x14935f1` | **CBRANCH** | `` | `(ram, 0x14935fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1493601` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0x10014b88, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x1493601` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1493606` | **BRANCH** | `` | `(ram, 0x149363b, 1)` | Unconditional jump to target address |
| 18 | `0x1493606` | **COPY** | `(unique, 0x100000d8, 4)` | `(ram, 0x10014b88, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x149360e` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0x10014b84, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x149360e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1493613` | **BRANCH** | `` | `(ram, 0x149363b, 1)` | Unconditional jump to target address |
| 22 | `0x1493613` | **COPY** | `(unique, 0x100000cc, 4)` | `(ram, 0x10014b84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x149361b` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0x10014b8c, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x149361b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x1493620` | **BRANCH** | `` | `(ram, 0x149363b, 1)` | Unconditional jump to target address |
| 26 | `0x1493620` | **COPY** | `(unique, 0x100000d0, 4)` | `(ram, 0x10014b8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1493624` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1493591, 8)` | Direct function call |
| 28 | `0x1493624` | **INDIRECT** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1493624` | **INDIRECT** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1493624` | **INDIRECT** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1493624` | **INDIRECT** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1493624` | **INDIRECT** | `(ram, 0x10014b80, 4)` | `(ram, 0x10014b80, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1493624` | **INDIRECT** | `(ram, 0x10014b84, 4)` | `(ram, 0x10014b84, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1493624` | **INDIRECT** | `(ram, 0x10014b88, 4)` | `(ram, 0x10014b88, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1493624` | **INDIRECT** | `(ram, 0x10014b8c, 4)` | `(ram, 0x10014b8c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x1493629` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 37 | `0x1493629` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x149362c` | **LOAD** | `(unique, 0x100000e4, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 39 | `0x149362c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x149362e` | **BRANCH** | `` | `(ram, 0x149363b, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x1493636` | **PTRSUB** | `(unique, 0x100000dc, 4)` | `(const, 0x0, 4), (const, 0x10014b80, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x1493636` | **COPY** | `(unique, 0x100000d4, 4)` | `(ram, 0x10014b80, 4)` | Direct copy/assignment of a value |
| 43 | `0x1493636` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x149363b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 45 | `0x149363b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x149363b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000cc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x149363b` | **MULTIEQUAL** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (ram, 0x10014248, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x149363b` | **MULTIEQUAL** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (ram, 0x1001424c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x149363b` | **MULTIEQUAL** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (ram, 0x10014254, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x149363b` | **MULTIEQUAL** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (ram, 0x10014b4c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x149363b` | **MULTIEQUAL** | `(ram, 0x10014b80, 4)` | `(ram, 0x10014b80, 4), (ram, 0x10014b80, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x149363b` | **MULTIEQUAL** | `(ram, 0x10014b84, 4)` | `(ram, 0x10014b84, 4), (ram, 0x10014b84, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x149363b` | **MULTIEQUAL** | `(ram, 0x10014b88, 4)` | `(ram, 0x10014b88, 4), (ram, 0x10014b88, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x149363b` | **MULTIEQUAL** | `(ram, 0x10014b8c, 4)` | `(ram, 0x10014b8c, 4), (ram, 0x10014b8c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x149363b` | **COPY** | `(unique, 0x100000b8, 4)` | `(ram, 0x10014b4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x149363e` | **CBRANCH** | `` | `(ram, 0x14936ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x1493644` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x1493646` | **CBRANCH** | `` | `(ram, 0x149364f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x149364a` | **CALL** | `` | `(ram, 0x148fb67, 8), (const, 0x3, 4)` | Direct function call |
| 60 | `0x149364a` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 61 | `0x149364a` | **INDIRECT** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x149364a` | **COPY** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4)` | Direct copy/assignment of a value |
| 63 | `0x149364a` | **INDIRECT** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x149364a` | **COPY** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4)` | Direct copy/assignment of a value |
| 65 | `0x149364a` | **INDIRECT** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x149364a` | **COPY** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4)` | Direct copy/assignment of a value |
| 67 | `0x149364a` | **INDIRECT** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x149364a` | **COPY** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4)` | Direct copy/assignment of a value |
| 69 | `0x149364a` | **INDIRECT** | `(ram, 0x10014b80, 4)` | `(ram, 0x10014b80, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x149364a` | **COPY** | `(ram, 0x10014b80, 4)` | `(ram, 0x10014b80, 4)` | Direct copy/assignment of a value |
| 71 | `0x149364a` | **INDIRECT** | `(ram, 0x10014b84, 4)` | `(ram, 0x10014b84, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x149364a` | **COPY** | `(ram, 0x10014b84, 4)` | `(ram, 0x10014b84, 4)` | Direct copy/assignment of a value |
| 73 | `0x149364a` | **INDIRECT** | `(ram, 0x10014b88, 4)` | `(ram, 0x10014b88, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x149364a` | **COPY** | `(ram, 0x10014b88, 4)` | `(ram, 0x10014b88, 4)` | Direct copy/assignment of a value |
| 75 | `0x149364a` | **INDIRECT** | `(ram, 0x10014b8c, 4)` | `(ram, 0x10014b8c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x149364a` | **COPY** | `(ram, 0x10014b8c, 4)` | `(ram, 0x10014b8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x1493653` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x1493655` | **CBRANCH** | `` | `(ram, 0x1493661, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x1493657` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x149365a` | **CBRANCH** | `` | `(ram, 0x1493661, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x149365c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x149365f` | **CBRANCH** | `` | `(ram, 0x1493687, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 83 | `0x149365f` | **COPY** | `(unique, 0x100000c4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x1493667` | **COPY** | `(ram, 0x10014b4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x149366e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x1493670` | **CBRANCH** | `` | `(ram, 0x14936b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 87 | `0x1493670` | **COPY** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000b8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x1493678` | **COPY** | `(stack, 0x4, 4)` | `(ram, 0x10014254, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x149367b` | **COPY** | `(ram, 0x10014254, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x1493685` | **BRANCH** | `` | `(ram, 0x149368a, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x149368a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bc, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 92 | `0x149368a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000c8, 4), (unique, 0x100000c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x149368a` | **MULTIEQUAL** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (ram, 0x10014254, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x149368a` | **MULTIEQUAL** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (ram, 0x10014b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x149368a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x149368c` | **CBRANCH** | `` | `(ram, 0x14936b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x1493699` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x1001424c, 4), (ram, 0x10014248, 4)` | Integer addition |
| | | | | | |
| 98 | `0x149369d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0x10014248, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 99 | `0x149369d` | **CBRANCH** | `` | `(ram, 0x14936bd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x14936a2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x10014248, 4), (const, 0xc, 4)` | Integer multiplication |
| 101 | `0x14936a2` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x6d00, 4), (const, 0x100141d8, 4)` | Integer addition |
| 102 | `0x14936a2` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x14936a9` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0x10014248, 4)` | Integer subtraction |
| | | | | | |
| 104 | `0x14936ab` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x14936ab` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x14936ab` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6f00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x14936ab` | **INDIRECT** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x14936ab` | **MULTIEQUAL** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (ram, 0x10014248, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x14936ab` | **INDIRECT** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x14936ab` | **MULTIEQUAL** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (ram, 0x1001424c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x14936ab` | **INDIRECT** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14936ab` | **MULTIEQUAL** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (ram, 0x10014254, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x14936ab` | **INDIRECT** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x14936ab` | **MULTIEQUAL** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (ram, 0x10014b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x14936ab` | **INDIRECT** | `(ram, 0x10014b80, 4)` | `(ram, 0x10014b80, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x14936ab` | **MULTIEQUAL** | `(ram, 0x10014b80, 4)` | `(ram, 0x10014b80, 4), (ram, 0x10014b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x14936ab` | **INDIRECT** | `(ram, 0x10014b84, 4)` | `(ram, 0x10014b84, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x14936ab` | **MULTIEQUAL** | `(ram, 0x10014b84, 4)` | `(ram, 0x10014b84, 4), (ram, 0x10014b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x14936ab` | **INDIRECT** | `(ram, 0x10014b88, 4)` | `(ram, 0x10014b88, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x14936ab` | **MULTIEQUAL** | `(ram, 0x10014b88, 4)` | `(ram, 0x10014b88, 4), (ram, 0x10014b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x14936ab` | **INDIRECT** | `(ram, 0x10014b8c, 4)` | `(ram, 0x10014b8c, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x14936ab` | **MULTIEQUAL** | `(ram, 0x10014b8c, 4)` | `(ram, 0x10014b8c, 4), (ram, 0x10014b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x14936ae` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x14936b1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 125 | `0x14936b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x14936b2` | **CBRANCH** | `` | `(ram, 0x14936ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x14936b6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 128 | `0x14936b6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000c8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x14936b6` | **INDIRECT** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x14936b6` | **INDIRECT** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x14936b6` | **INDIRECT** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x14936b6` | **MULTIEQUAL** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (ram, 0x10014254, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x14936b6` | **INDIRECT** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x14936b6` | **MULTIEQUAL** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (ram, 0x10014b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x14936b6` | **INDIRECT** | `(ram, 0x10014b80, 4)` | `(ram, 0x10014b80, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x14936b6` | **INDIRECT** | `(ram, 0x10014b84, 4)` | `(ram, 0x10014b84, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x14936b6` | **INDIRECT** | `(ram, 0x10014b88, 4)` | `(ram, 0x10014b88, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x14936b6` | **INDIRECT** | `(ram, 0x10014b8c, 4)` | `(ram, 0x10014b8c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x14936b6` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x14936b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bc, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0x14936bb` | **CBRANCH** | `` | `(ram, 0x14936cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x14936bd` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x14936bd` | **MULTIEQUAL** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (ram, 0x10014248, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x14936bd` | **MULTIEQUAL** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (ram, 0x1001424c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x14936bd` | **MULTIEQUAL** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (ram, 0x10014254, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x14936bd` | **MULTIEQUAL** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (ram, 0x10014b4c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x14936bd` | **MULTIEQUAL** | `(ram, 0x10014b80, 4)` | `(ram, 0x10014b80, 4), (ram, 0x10014b80, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x14936bd` | **MULTIEQUAL** | `(ram, 0x10014b84, 4)` | `(ram, 0x10014b84, 4), (ram, 0x10014b84, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x14936bd` | **MULTIEQUAL** | `(ram, 0x10014b88, 4)` | `(ram, 0x10014b88, 4), (ram, 0x10014b88, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x14936bd` | **MULTIEQUAL** | `(ram, 0x10014b8c, 4)` | `(ram, 0x10014b8c, 4), (ram, 0x10014b8c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x14936bd` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x14936c5` | **CALLIND** | `` | `(register, 0x18, 4), (const, 0x8, 4), (ram, 0x10014254, 4)` | Indirect (virtual/computed) function call |
| 153 | `0x14936c5` | **INDIRECT** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x14936c5` | **INDIRECT** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x14936c5` | **INDIRECT** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x14936c5` | **INDIRECT** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x14936c5` | **INDIRECT** | `(ram, 0x10014b80, 4)` | `(ram, 0x10014b80, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x14936c5` | **INDIRECT** | `(ram, 0x10014b84, 4)` | `(ram, 0x10014b84, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x14936c5` | **INDIRECT** | `(ram, 0x10014b88, 4)` | `(ram, 0x10014b88, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x14936c5` | **INDIRECT** | `(ram, 0x10014b8c, 4)` | `(ram, 0x10014b8c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x14936c9` | **BRANCH** | `` | `(ram, 0x14936d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x14936cc` | **CALLIND** | `` | `(register, 0x18, 4), (unique, 0x100000bc, 4)` | Indirect (virtual/computed) function call |
| 163 | `0x14936cc` | **INDIRECT** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x14936cc` | **INDIRECT** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x14936cc` | **INDIRECT** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x14936cc` | **INDIRECT** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x14936cc` | **INDIRECT** | `(ram, 0x10014b80, 4)` | `(ram, 0x10014b80, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x14936cc` | **INDIRECT** | `(ram, 0x10014b84, 4)` | `(ram, 0x10014b84, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x14936cc` | **INDIRECT** | `(ram, 0x10014b88, 4)` | `(ram, 0x10014b88, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x14936cc` | **INDIRECT** | `(ram, 0x10014b8c, 4)` | `(ram, 0x10014b8c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x14936ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bc, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x14936d2` | **CBRANCH** | `` | `(ram, 0x14936d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x14936d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bc, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x14936d7` | **CBRANCH** | `` | `(ram, 0x14936ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x14936d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bc, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 176 | `0x14936d9` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x14936d9` | **MULTIEQUAL** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4), (ram, 0x10014248, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x14936d9` | **MULTIEQUAL** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4), (ram, 0x1001424c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x14936d9` | **MULTIEQUAL** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (ram, 0x10014254, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x14936d9` | **MULTIEQUAL** | `(ram, 0x10014b80, 4)` | `(ram, 0x10014b80, 4), (ram, 0x10014b80, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x14936d9` | **MULTIEQUAL** | `(ram, 0x10014b84, 4)` | `(ram, 0x10014b84, 4), (ram, 0x10014b84, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x14936d9` | **MULTIEQUAL** | `(ram, 0x10014b88, 4)` | `(ram, 0x10014b88, 4), (ram, 0x10014b88, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x14936d9` | **MULTIEQUAL** | `(ram, 0x10014b8c, 4)` | `(ram, 0x10014b8c, 4), (ram, 0x10014b8c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x14936d9` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x14936e2` | **CBRANCH** | `` | `(ram, 0x14936ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x14936e7` | **COPY** | `(ram, 0x10014254, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x14936ed` | **MULTIEQUAL** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4), (ram, 0x10014254, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x14936ef` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 189 | `0x14936ef` | **COPY** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4)` | Direct copy/assignment of a value |
| 190 | `0x14936ef` | **COPY** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4)` | Direct copy/assignment of a value |
| 191 | `0x14936ef` | **COPY** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4)` | Direct copy/assignment of a value |
| 192 | `0x14936ef` | **COPY** | `(ram, 0x10014b4c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 193 | `0x14936ef` | **COPY** | `(ram, 0x10014b80, 4)` | `(ram, 0x10014b80, 4)` | Direct copy/assignment of a value |
| 194 | `0x14936ef` | **COPY** | `(ram, 0x10014b84, 4)` | `(ram, 0x10014b84, 4)` | Direct copy/assignment of a value |
| 195 | `0x14936ef` | **COPY** | `(ram, 0x10014b88, 4)` | `(ram, 0x10014b88, 4)` | Direct copy/assignment of a value |
| 196 | `0x14936ef` | **COPY** | `(ram, 0x10014b8c, 4)` | `(ram, 0x10014b8c, 4)` | Direct copy/assignment of a value |
| 197 | `0x14936ef` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 198 | `0x14936ef` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 199 | `0x14936ef` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x14936f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 201 | `0x14936f2` | **COPY** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4)` | Direct copy/assignment of a value |
| 202 | `0x14936f2` | **COPY** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4)` | Direct copy/assignment of a value |
| 203 | `0x14936f2` | **COPY** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4)` | Direct copy/assignment of a value |
| 204 | `0x14936f2` | **COPY** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4)` | Direct copy/assignment of a value |
| 205 | `0x14936f2` | **COPY** | `(ram, 0x10014b80, 4)` | `(ram, 0x10014b80, 4)` | Direct copy/assignment of a value |
| 206 | `0x14936f2` | **COPY** | `(ram, 0x10014b84, 4)` | `(ram, 0x10014b84, 4)` | Direct copy/assignment of a value |
| 207 | `0x14936f2` | **COPY** | `(ram, 0x10014b88, 4)` | `(ram, 0x10014b88, 4)` | Direct copy/assignment of a value |
| 208 | `0x14936f2` | **COPY** | `(ram, 0x10014b8c, 4)` | `(ram, 0x10014b8c, 4)` | Direct copy/assignment of a value |
| 209 | `0x14936f2` | **COPY** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4)` | Direct copy/assignment of a value |
| 210 | `0x14936f2` | **COPY** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4)` | Direct copy/assignment of a value |
| 211 | `0x14936f2` | **COPY** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4)` | Direct copy/assignment of a value |
| 212 | `0x14936f2` | **COPY** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4)` | Direct copy/assignment of a value |
| 213 | `0x14936f2` | **COPY** | `(ram, 0x10014b80, 4)` | `(ram, 0x10014b80, 4)` | Direct copy/assignment of a value |
| 214 | `0x14936f2` | **COPY** | `(ram, 0x10014b84, 4)` | `(ram, 0x10014b84, 4)` | Direct copy/assignment of a value |
| 215 | `0x14936f2` | **COPY** | `(ram, 0x10014b88, 4)` | `(ram, 0x10014b88, 4)` | Direct copy/assignment of a value |
| 216 | `0x14936f2` | **COPY** | `(ram, 0x10014b8c, 4)` | `(ram, 0x10014b8c, 4)` | Direct copy/assignment of a value |
| 217 | `0x14936f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 218 | `0x14936f2` | **COPY** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4)` | Direct copy/assignment of a value |
| 219 | `0x14936f2` | **COPY** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4)` | Direct copy/assignment of a value |
| 220 | `0x14936f2` | **COPY** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4)` | Direct copy/assignment of a value |
| 221 | `0x14936f2` | **COPY** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4)` | Direct copy/assignment of a value |
| 222 | `0x14936f2` | **COPY** | `(ram, 0x10014b80, 4)` | `(ram, 0x10014b80, 4)` | Direct copy/assignment of a value |
| 223 | `0x14936f2` | **COPY** | `(ram, 0x10014b84, 4)` | `(ram, 0x10014b84, 4)` | Direct copy/assignment of a value |
| 224 | `0x14936f2` | **COPY** | `(ram, 0x10014b88, 4)` | `(ram, 0x10014b88, 4)` | Direct copy/assignment of a value |
| 225 | `0x14936f2` | **COPY** | `(ram, 0x10014b8c, 4)` | `(ram, 0x10014b8c, 4)` | Direct copy/assignment of a value |
| 226 | `0x14936f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 227 | `0x14936f2` | **COPY** | `(ram, 0x10014248, 4)` | `(ram, 0x10014248, 4)` | Direct copy/assignment of a value |
| 228 | `0x14936f2` | **COPY** | `(ram, 0x1001424c, 4)` | `(ram, 0x1001424c, 4)` | Direct copy/assignment of a value |
| 229 | `0x14936f2` | **COPY** | `(ram, 0x10014254, 4)` | `(ram, 0x10014254, 4)` | Direct copy/assignment of a value |
| 230 | `0x14936f2` | **COPY** | `(ram, 0x10014b4c, 4)` | `(ram, 0x10014b4c, 4)` | Direct copy/assignment of a value |
| 231 | `0x14936f2` | **COPY** | `(ram, 0x10014b80, 4)` | `(ram, 0x10014b80, 4)` | Direct copy/assignment of a value |
| 232 | `0x14936f2` | **COPY** | `(ram, 0x10014b84, 4)` | `(ram, 0x10014b84, 4)` | Direct copy/assignment of a value |
| 233 | `0x14936f2` | **COPY** | `(ram, 0x10014b88, 4)` | `(ram, 0x10014b88, 4)` | Direct copy/assignment of a value |
| 234 | `0x14936f2` | **COPY** | `(ram, 0x10014b8c, 4)` | `(ram, 0x10014b8c, 4)` | Direct copy/assignment of a value |
| 235 | `0x14936f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |