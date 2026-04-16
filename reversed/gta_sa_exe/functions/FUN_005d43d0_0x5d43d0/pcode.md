# P-code Listing: `FUN_005d43d0`

> **Function:** `FUN_005d43d0` | **Entry:** `0x5d43d0` | **Total ops:** 125

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x96a7d8` | `DAT_0096a7d8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_0096a7d8/code.c) | [references.md](../../data/globals/DAT_0096a7d8/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d43d5` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x5d43d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5d43d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5d43d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5d43db` | **CBRANCH** | `` | `(ram, 0x5d43e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5d43dd` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x5d43dd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5d43e0` | **BRANCH** | `` | `(ram, 0x5d43e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x5d43e2` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x5d43e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5d43e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 11 | `0x5d43e5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x5d43e9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 13 | `0x5d43e9` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x5d43eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5d43eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5d43ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 17 | `0x5d43ee` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5d43ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5d43f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x5d43f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x5d43f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 22 | `0x5d43f4` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5d43f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5d43f7` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(stack, 0x4, 4), (const, 0x540, 4)` | Integer addition |
| 25 | `0x5d43f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x5d43f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5d43fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 28 | `0x5d43fd` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5d43fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x5d4400` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(stack, 0x4, 4), (const, 0x548, 4)` | Integer addition |
| 31 | `0x5d4400` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x5d4400` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5d4406` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x5d4406` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5d4406` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x5d4409` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(stack, 0x4, 4), (const, 0x484, 4)` | Integer addition |
| 37 | `0x5d4409` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x5d4409` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5d440f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a0, 4), (unique, 0x17...` | Store value to memory address |
| 40 | `0x5d440f` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5d440f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x60, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5d440f` | **CAST** | `(unique, 0x100000a0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5d4415` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 44 | `0x5d4415` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x5d4415` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5d441b` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000a8, 4), (const, 0x181, 4)` | Integer addition |
| 47 | `0x5d441b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 48 | `0x5d441b` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5d441b` | **CAST** | `(unique, 0x100000a8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 50 | `0x5d441b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5d4421` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(stack, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 52 | `0x5d4421` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x5d4421` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5d4424` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (const, 0x182, 4)` | Integer addition |
| 55 | `0x5d4424` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 56 | `0x5d4424` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5d4424` | **CAST** | `(unique, 0x100000b4, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 58 | `0x5d4424` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5d442a` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(stack, 0x4, 4), (const, 0x72d, 4)` | Integer addition |
| 60 | `0x5d442a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x5d442a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5d4430` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c0, 4), (unique, 0x17...` | Store value to memory address |
| 63 | `0x5d4430` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5d4430` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x62, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5d4430` | **CAST** | `(unique, 0x100000c0, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5d4436` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(stack, 0x4, 4), (const, 0x72e, 4)` | Integer addition |
| 67 | `0x5d4436` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x5d4436` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5d443c` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c8, 4), (const, 0x189, 4)` | Integer addition |
| 70 | `0x5d443c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 71 | `0x5d443c` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5d443c` | **CAST** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 73 | `0x5d443c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x5d4442` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 75 | `0x5d4442` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5d4442` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x61, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x5d444c` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(stack, 0x4, 4), (const, 0x78c, 4)` | Integer addition |
| 78 | `0x5d444c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x5d444c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5d4452` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x5d4454` | **CBRANCH** | `` | `(ram, 0x5d448d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x5d4458` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 83 | `0x5d4458` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x5d4458` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5d445b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x5d445d` | **CBRANCH** | `` | `(ram, 0x5d4461, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5d445d` | **COPY** | `(unique, 0x10000070, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x5d445f` | **COPY** | `(unique, 0x10000074, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x5d4461` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000074, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x5d4462` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x8, 4), (const, 0x32, 4)` | Integer addition |
| 91 | `0x5d4462` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x5d4462` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5d4465` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x5d4468` | **CBRANCH** | `` | `(ram, 0x5d448d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x5d4470` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x96a7d8, 4)` | Load value from memory address |
| 96 | `0x5d4470` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 97 | `0x5d447d` | **INT_SDIV** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Signed integer division |
| | | | | | |
| 98 | `0x5d4487` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 99 | `0x5d4487` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5d4487` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x61, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x5d448d` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5d448d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x5d4490` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(stack, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 104 | `0x5d4490` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5d4496` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5b, 4)` | Direct copy/assignment of a value |
| 106 | `0x5d4496` | **COPY** | `(unique, 0x10000078, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 107 | `0x5d4496` | **COPY** | `(unique, 0x10000080, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x5d449b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 109 | `0x5d449b` | **CBRANCH** | `` | `(ram, 0x5d449d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5d449b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 111 | `0x5d449b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 112 | `0x5d449b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 113 | `0x5d449b` | **BRANCH** | `` | `(ram, 0x5d449b, 1)` | Unconditional jump to target address |
| 114 | `0x5d449b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5d449b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000007c, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5d449b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000080, 4), (unique, 0x10000084, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5d449b` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5d449b` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5d449b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x5d449b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x5d449b` | **COPY** | `(unique, 0x1000007c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 122 | `0x5d449b` | **COPY** | `(unique, 0x10000084, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x5d449f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 124 | `0x5d449f` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **RETURN** | Return from current function |