_Part 1 of 11_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_01154381`

> **Function:** `FUN_01154381` | **Entry:** `0x1154381` | **Total ops:** 9931

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cc32ce` | `0xcc32ce` | — | [method.md](../FUN_00cc32ce_0xcc32ce/method.md) | No |
| `FUN_01166b06` | `0x1166b06` | — | [method.md](../FUN_01166b06_0x1166b06/method.md) | No |
| `FUN_01155601` | `0x1155601` | — | [method.md](../FUN_01155601_0x1155601/method.md) | No |
| `FUN_01154320` | `0x1154320` | — | [method.md](../FUN_01154320_0x1154320/method.md) | No |
| `FUN_01155d06` | `0x1155d06` | — | [method.md](../FUN_01155d06_0x1155d06/method.md) | No |
| `FUN_01166ad0` | `0x1166ad0` | — | [method.md](../FUN_01166ad0_0x1166ad0/method.md) | No |
| `FUN_01166b18` | `0x1166b18` | — | [method.md](../FUN_01166b18_0x1166b18/method.md) | No |
| `FUN_01166a8e` | `0x1166a8e` | — | [method.md](../FUN_01166a8e_0x1166a8e/method.md) | No |
| `FUN_01154342` | `0x1154342` | — | [method.md](../FUN_01154342_0x1154342/method.md) | No |
| `FUN_0115435f` | `0x115435f` | — | [method.md](../FUN_0115435f_0x115435f/method.md) | No |
| `FUN_01166b0c` | `0x1166b0c` | — | [method.md](../FUN_01166b0c_0x1166b0c/method.md) | No |
| `FUN_01166b00` | `0x1166b00` | — | [method.md](../FUN_01166b00_0x1166b00/method.md) | No |
| `FUN_01166ac4` | `0x1166ac4` | — | [method.md](../FUN_01166ac4_0x1166ac4/method.md) | No |
| `FUN_01154f9e` | `0x1154f9e` | — | [method.md](../FUN_01154f9e_0x1154f9e/method.md) | No |
| `FUN_01166ae2` | `0x1166ae2` | — | [method.md](../FUN_01166ae2_0x1166ae2/method.md) | No |
| `FUN_01166adc` | `0x1166adc` | — | [method.md](../FUN_01166adc_0x1166adc/method.md) | No |
| `FUN_01154b81` | `0x1154b81` | — | [method.md](../FUN_01154b81_0x1154b81/method.md) | No |
| `FUN_011556a8` | `0x11556a8` | — | [method.md](../FUN_011556a8_0x11556a8/method.md) | No |
| `FUN_01166ad6` | `0x1166ad6` | — | [method.md](../FUN_01166ad6_0x1166ad6/method.md) | No |
| `FUN_011555e6` | `0x11555e6` | — | [method.md](../FUN_011555e6_0x11555e6/method.md) | No |
| `FUN_011555d4` | `0x11555d4` | — | [method.md](../FUN_011555d4_0x11555d4/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined3 | undefined3 | — |
| short | short | — |
| int * | int | — |
| undefined * | undefined | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| int[4] | int[4 | — |
| bool | bool | — |
| undefined8 | undefined8 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x141c728` | `PTR_DAT_0141c728` | write | `.data` | mutable / BSS | — | [code.c](../../data/globals/PTR_DAT_0141c728/code.c) | [references.md](../../data/globals/PTR_DAT_0141c728/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1154391` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1154397` | **COPY** | `(stack, 0xfffffffffffffef0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x115439d` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x11543a3` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x11543a9` | **COPY** | `(ram, 0x14be8b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x11543ae` | **COPY** | `(ram, 0x14be8bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x11543b3` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0x141c73a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x11543b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x141c73a, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x11543ba` | **CBRANCH** | `` | `(ram, 0x11543f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x11543bc` | **CALL** | `(unique, 0x10001105, 4)` | `(ram, 0xcc32ce, 8)` | Direct function call |
| 10 | `0x11543bc` | **INDIRECT** | `(ram, 0x141c720, 4)` | `(ram, 0x141c720, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x11543bc` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x11543bc` | **INDIRECT** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11543bc` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x11543bc` | **INDIRECT** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x11543bc` | **INDIRECT** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x11543bc` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11543bc` | **INDIRECT** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11543bc` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11543bc` | **INDIRECT** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11543bc` | **INDIRECT** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x11543bc` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x11543bc` | **INDIRECT** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x11543bc` | **INDIRECT** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x11543bc` | **INDIRECT** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x11543bc` | **INDIRECT** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x11543bc` | **INDIRECT** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x11543bc` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x11543bc` | **INDIRECT** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x11543bc` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x11543bc` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x11543bc` | **INDIRECT** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x11543bc` | **INDIRECT** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x11543bc` | **INDIRECT** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x11543bc` | **INDIRECT** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x11543bc` | **INDIRECT** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x11543bc` | **INDIRECT** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x11543bc` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x11543bc` | **INDIRECT** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x11543bc` | **INDIRECT** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x11543bc` | **INDIRECT** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x11543bc` | **INDIRECT** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x11543bc` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 4)` | `(stack, 0xfffffffffffffaf8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x11543bc` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x11543bc` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x11543bc` | **INDIRECT** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x11543bc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x11543bc` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x11543bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x11543bc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x11543bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x11543bc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x11543c9` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(ram, 0x141c720, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 53 | `0x11543c9` | **CBRANCH** | `` | `(ram, 0x11543dc, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x11543d0` | **INT_SUB** | `(register, 0xc, 4)` | `(const, 0xffffffff, 4), (unique, 0x10001115, 4)` | Integer subtraction |
| 55 | `0x11543d0` | **CAST** | `(unique, 0x10001115, 4)` | `(ram, 0x141c720, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x11543d6` | **INT_ADD** | `(unique, 0x1000111d, 4)` | `(register, 0xc, 4), (unique, 0x10001119, 4)` | Integer addition |
| 57 | `0x11543d6` | **CAST** | `(unique, 0x10001119, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 58 | `0x11543d6` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x1000111d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x11543da` | **BRANCH** | `` | `(ram, 0x11543e2, 1)` | Unconditional jump to target address |
| 60 | `0x11543da` | **COPY** | `(unique, 0x10001025, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x11543dc` | **INT_SUB** | `(unique, 0x10001111, 4)` | `(unique, 0x10001109, 4), (unique, 0x1000110d, 4)` | Integer subtraction |
| 62 | `0x11543dc` | **COPY** | `(unique, 0x10001029, 4)` | `(ram, 0x141c720, 4)` | Direct copy/assignment of a value |
| 63 | `0x11543dc` | **CAST** | `(unique, 0x10001109, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 64 | `0x11543dc` | **CAST** | `(unique, 0x1000110d, 4)` | `(ram, 0x141c720, 4)` | Type cast without changing bit representation |
| 65 | `0x11543dc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x11543e2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x1d4c0, 4)` | Unsigned integer less-than (<) |
| 67 | `0x11543e2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x11543e2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10001025, 4), (unique, 0x10001029, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x11543e7` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x1d4c1, 4)` | Unsigned integer less-than (<) |
| 70 | `0x11543e7` | **CBRANCH** | `` | `(ram, 0x11543f5, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x11543f4` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 72 | `0x11543f4` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (unique, 0x10000c9e, 4)` | Concatenate two values into a larger one |
| 73 | `0x11543f4` | **COPY** | `(ram, 0x141c720, 4)` | `(ram, 0x141c720, 4)` | Direct copy/assignment of a value |
| 74 | `0x11543f4` | **COPY** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4)` | Direct copy/assignment of a value |
| 75 | `0x11543f4` | **COPY** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4)` | Direct copy/assignment of a value |
| 76 | `0x11543f4` | **COPY** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4)` | Direct copy/assignment of a value |
| 77 | `0x11543f4` | **COPY** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1)` | Direct copy/assignment of a value |
| 78 | `0x11543f4` | **COPY** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1)` | Direct copy/assignment of a value |
| 79 | `0x11543f4` | **COPY** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4)` | Direct copy/assignment of a value |
| 80 | `0x11543f4` | **COPY** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4)` | Direct copy/assignment of a value |
| 81 | `0x11543f4` | **COPY** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4)` | Direct copy/assignment of a value |
| 82 | `0x11543f4` | **COPY** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4)` | Direct copy/assignment of a value |
| 83 | `0x11543f4` | **COPY** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4)` | Direct copy/assignment of a value |
| 84 | `0x11543f4` | **COPY** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4)` | Direct copy/assignment of a value |
| 85 | `0x11543f4` | **COPY** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4)` | Direct copy/assignment of a value |
| 86 | `0x11543f4` | **COPY** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4)` | Direct copy/assignment of a value |
| 87 | `0x11543f4` | **COPY** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4)` | Direct copy/assignment of a value |
| 88 | `0x11543f4` | **COPY** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4)` | Direct copy/assignment of a value |
| 89 | `0x11543f4` | **COPY** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4)` | Direct copy/assignment of a value |
| 90 | `0x11543f4` | **COPY** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4)` | Direct copy/assignment of a value |
| 91 | `0x11543f4` | **COPY** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4)` | Direct copy/assignment of a value |
| 92 | `0x11543f4` | **COPY** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4)` | Direct copy/assignment of a value |
| 93 | `0x11543f4` | **COPY** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4)` | Direct copy/assignment of a value |
| 94 | `0x11543f4` | **COPY** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4)` | Direct copy/assignment of a value |
| 95 | `0x11543f4` | **COPY** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1)` | Direct copy/assignment of a value |
| 96 | `0x11543f4` | **COPY** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4)` | Direct copy/assignment of a value |
| 97 | `0x11543f4` | **COPY** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4)` | Direct copy/assignment of a value |
| 98 | `0x11543f4` | **COPY** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4)` | Direct copy/assignment of a value |
| 99 | `0x11543f4` | **COPY** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4)` | Direct copy/assignment of a value |
| 100 | `0x11543f4` | **COPY** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1)` | Direct copy/assignment of a value |
| 101 | `0x11543f4` | **COPY** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1)` | Direct copy/assignment of a value |
| 102 | `0x11543f4` | **COPY** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1)` | Direct copy/assignment of a value |
| 103 | `0x11543f4` | **PTRSUB** | `(unique, 0x10000c9e, 4)` | `(const, 0x0, 4), (const, 0x141cb62, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x11543f5` | **CALL** | `(unique, 0x10001121, 4)` | `(ram, 0xcc32ce, 8)` | Direct function call |
| 105 | `0x11543f5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x11543f5` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x11543f5` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x11543f5` | **INDIRECT** | `(ram, 0x141c720, 4)` | `(ram, 0x141c720, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141c720, 4)` | `(ram, 0x141c720, 4), (ram, 0x141c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x11543f5` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x11543f5` | **INDIRECT** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4), (ram, 0x141c728, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x11543f5` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (ram, 0x141c72c, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x11543f5` | **INDIRECT** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1), (ram, 0x141c738, 1)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x11543f5` | **INDIRECT** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (ram, 0x141c739, 1)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x11543f5` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x11543f5` | **INDIRECT** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (ram, 0x141c73e, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x11543f5` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (ram, 0x141c746, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x11543f5` | **INDIRECT** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4), (ram, 0x141c74a, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x11543f5` | **INDIRECT** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4), (ram, 0x141c74e, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x11543f5` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x11543f5` | **INDIRECT** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4), (ram, 0x141c756, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x11543f5` | **INDIRECT** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (ram, 0x141c75a, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x11543f5` | **INDIRECT** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (ram, 0x141c75e, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x11543f5` | **INDIRECT** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4), (ram, 0x141e364, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x11543f5` | **INDIRECT** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4), (ram, 0x141e368, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x11543f5` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x11543f5` | **INDIRECT** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4), (ram, 0x141e374, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x11543f5` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (ram, 0x141e380, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x11543f5` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (ram, 0x141e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x11543f5` | **INDIRECT** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4), (ram, 0x141eb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x11543f5` | **INDIRECT** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1), (ram, 0x141eb88, 1)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x11543f5` | **INDIRECT** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4), (ram, 0x141eb89, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x11543f5` | **INDIRECT** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4), (ram, 0x14be8b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x11543f5` | **INDIRECT** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4), (ram, 0x14be8bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x11543f5` | **INDIRECT** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4), (ram, 0x14be951, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x11543f5` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (ram, 0x14be98e, 1)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x11543f5` | **INDIRECT** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1), (ram, 0x14be9ee, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x11543f5` | **INDIRECT** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x11543f5` | **MULTIEQUAL** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1), (ram, 0x14bea01, 1)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x11543f5` | **INDIRECT** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x11543f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x11543f5` | **INDIRECT** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x11543f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x11543f5` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 4)` | `(stack, 0xfffffffffffffaf8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x11543f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 4)` | `(stack, 0xfffffffffffffaf8, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x11543f5` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x11543f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x11543f5` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x11543f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x11543f5` | **INDIRECT** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x11543f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x11543f5` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x11543f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x11543f5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x11543f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x11543f5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x11543f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x11543f5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x11543f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x11543f5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x11543f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x11543f5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10001121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x11543ff` | **COPY** | `(ram, 0x141c73e, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x1154409` | **COPY** | `(ram, 0x141c73a, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x1154413` | **PTRSUB** | `(ram, 0x141c728, 4)` | `(const, 0x0, 4), (const, 0x141f389, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 194 | `0x115441d` | **COPY** | `(ram, 0x141c738, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x1154424` | **COPY** | `(ram, 0x141c739, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x115442b` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x141cb62, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 197 | `0x1154435` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b06, 8), (const, 0x8000, 4)` | Direct function call |
| 198 | `0x1154435` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x1154435` | **INDIRECT** | `(ram, 0x141c720, 4)` | `(register, 0x0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1154435` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1154435` | **INDIRECT** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1154435` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1154435` | **INDIRECT** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1154435` | **INDIRECT** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1154435` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1154435` | **INDIRECT** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x1154435` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1154435` | **INDIRECT** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1154435` | **INDIRECT** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1154435` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1154435` | **INDIRECT** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1154435` | **INDIRECT** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1154435` | **INDIRECT** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1154435` | **INDIRECT** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1154435` | **INDIRECT** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1154435` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1154435` | **INDIRECT** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1154435` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1154435` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1154435` | **INDIRECT** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1154435` | **INDIRECT** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1154435` | **INDIRECT** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1154435` | **INDIRECT** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1154435` | **INDIRECT** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1154435` | **INDIRECT** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1154435` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1154435` | **INDIRECT** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1154435` | **INDIRECT** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1154435` | **INDIRECT** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1154435` | **INDIRECT** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1154435` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 4)` | `(stack, 0xfffffffffffffaf8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1154435` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1154435` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1154435` | **INDIRECT** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1154435` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1154435` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1154435` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1154435` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1154435` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x115443f` | **COPY** | `(ram, 0x141c756, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x1154449` | **COPY** | `(ram, 0x141eb84, 4)` | `(const, 0x6d756e45, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x1154453` | **COPY** | `(ram, 0x141eb88, 1)` | `(const, 0x5c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x115445a` | **CALL** | `` | `(ram, 0x1155601, 8)` | Direct function call |
| 244 | `0x115445a` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x115445a` | **INDIRECT** | `(ram, 0x141c720, 4)` | `(ram, 0x141c720, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x115445a` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x115445a` | **INDIRECT** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x115445a` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x115445a` | **INDIRECT** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x115445a` | **INDIRECT** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x115445a` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x115445a` | **INDIRECT** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x115445a` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(register, 0x0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x115445a` | **INDIRECT** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x115445a` | **INDIRECT** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x115445a` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x115445a` | **INDIRECT** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x115445a` | **INDIRECT** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x115445a` | **INDIRECT** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x115445a` | **INDIRECT** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x115445a` | **INDIRECT** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x115445a` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x115445a` | **INDIRECT** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x115445a` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x115445a` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x115445a` | **INDIRECT** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x115445a` | **INDIRECT** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x115445a` | **INDIRECT** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x115445a` | **INDIRECT** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x115445a` | **INDIRECT** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x115445a` | **INDIRECT** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x115445a` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x115445a` | **INDIRECT** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x115445a` | **INDIRECT** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x115445a` | **INDIRECT** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x115445a` | **INDIRECT** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x115445a` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 4)` | `(stack, 0xfffffffffffffaf8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x115445a` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x115445a` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x115445a` | **INDIRECT** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x115445a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x115445a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x115445a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x115445a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x115445a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x115445f` | **CBRANCH** | `` | `(ram, 0x1154ba0, 1), (unique, 0x10001125, 1)` | Conditional branch based on boolean condition |
| 287 | `0x115445f` | **CAST** | `(unique, 0x10001125, 1)` | `(register, 0x200, 1)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x1154474` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1154320, 8), (const, 0x80000002, 4), (unique, 0x1...` | Direct function call |
| 289 | `0x1154474` | **INDIRECT** | `(ram, 0x141c720, 4)` | `(ram, 0x141c720, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x1154474` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1154474` | **INDIRECT** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1154474` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1154474` | **INDIRECT** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x1154474` | **INDIRECT** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x1154474` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x1154474` | **INDIRECT** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x1154474` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x1154474` | **INDIRECT** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x1154474` | **INDIRECT** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x1154474` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1154474` | **INDIRECT** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1154474` | **INDIRECT** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1154474` | **INDIRECT** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1154474` | **INDIRECT** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1154474` | **INDIRECT** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1154474` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1154474` | **INDIRECT** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1154474` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1154474` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1154474` | **INDIRECT** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1154474` | **INDIRECT** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1154474` | **INDIRECT** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1154474` | **INDIRECT** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1154474` | **INDIRECT** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1154474` | **INDIRECT** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1154474` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1154474` | **INDIRECT** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1154474` | **INDIRECT** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x1154474` | **INDIRECT** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x1154474` | **INDIRECT** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x1154474` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 4)` | `(stack, 0xfffffffffffffaf8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1154474` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1154474` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1154474` | **INDIRECT** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1154474` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1154474` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1154474` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x1154474` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x1154474` | **PTRSUB** | `(unique, 0x10000c6e, 4)` | `(const, 0x0, 4), (const, 0x141c752, 4)` | Pointer subtraction or struct field offset access |
| 330 | `0x1154474` | **PTRSUB** | `(unique, 0x10000e7a, 4)` | `(const, 0x0, 4), (const, 0x14be9bb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 331 | `0x1154479` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x115447c` | **CBRANCH** | `` | `(ram, 0x1154bbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x1154482` | **CALL** | `` | `(ram, 0x1155d06, 8)` | Direct function call |
| 334 | `0x1154482` | **INDIRECT** | `(ram, 0x141c720, 4)` | `(ram, 0x141c720, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x1154482` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x1154482` | **INDIRECT** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x1154482` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x1154482` | **INDIRECT** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x1154482` | **INDIRECT** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x1154482` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x1154482` | **INDIRECT** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x1154482` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x1154482` | **INDIRECT** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x1154482` | **INDIRECT** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x1154482` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x1154482` | **INDIRECT** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x1154482` | **INDIRECT** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x1154482` | **INDIRECT** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x1154482` | **INDIRECT** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x1154482` | **INDIRECT** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x1154482` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x1154482` | **INDIRECT** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x1154482` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1154482` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1154482` | **INDIRECT** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x1154482` | **INDIRECT** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1154482` | **INDIRECT** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x1154482` | **INDIRECT** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x1154482` | **INDIRECT** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x1154482` | **INDIRECT** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x1154482` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x1154482` | **INDIRECT** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x1154482` | **INDIRECT** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x1154482` | **INDIRECT** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x1154482` | **INDIRECT** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x1154482` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 4)` | `(stack, 0xfffffffffffffaf8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x1154482` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x1154482` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x1154482` | **INDIRECT** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x1154482` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x1154482` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x1154482` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1154482` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x1154489` | **COPY** | `(ram, 0x141e36c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 375 | `0x11544ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ad0, 8), (ram, 0x141c752, 4), (unique, 0x1000...` | Direct function call |
| 376 | `0x11544ab` | **INDIRECT** | `(ram, 0x141c720, 4)` | `(ram, 0x141c720, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x11544ab` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x11544ab` | **INDIRECT** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x11544ab` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x11544ab` | **INDIRECT** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x11544ab` | **INDIRECT** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x11544ab` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x11544ab` | **INDIRECT** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x11544ab` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x11544ab` | **INDIRECT** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x11544ab` | **INDIRECT** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x11544ab` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x11544ab` | **INDIRECT** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x11544ab` | **INDIRECT** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x11544ab` | **INDIRECT** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x11544ab` | **INDIRECT** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x11544ab` | **INDIRECT** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x11544ab` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x11544ab` | **INDIRECT** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x11544ab` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x11544ab` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x11544ab` | **INDIRECT** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x11544ab` | **INDIRECT** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x11544ab` | **INDIRECT** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x11544ab` | **INDIRECT** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x11544ab` | **INDIRECT** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x11544ab` | **INDIRECT** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x11544ab` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x11544ab` | **INDIRECT** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x11544ab` | **INDIRECT** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x11544ab` | **INDIRECT** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x11544ab` | **INDIRECT** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x11544ab` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 4)` | `(stack, 0xfffffffffffffaf8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x11544ab` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x11544ab` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x11544ab` | **INDIRECT** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x11544ab` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x11544ab` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x11544ab` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x11544ab` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x11544ab` | **PTRSUB** | `(unique, 0x10000cae, 4)` | `(const, 0x0, 4), (const, 0x141e36c, 4)` | Pointer subtraction or struct field offset access |
| 417 | `0x11544ab` | **PTRSUB** | `(unique, 0x10000d02, 4)` | `(const, 0x0, 4), (const, 0x141e370, 4)` | Pointer subtraction or struct field offset access |
| 418 | `0x11544ab` | **PTRSUB** | `(unique, 0x10000d3a, 4)` | `(const, 0x0, 4), (const, 0x141e380, 4)` | Pointer subtraction or struct field offset access |
| 419 | `0x11544ab` | **PTRSUB** | `(unique, 0x10000e7e, 4)` | `(const, 0x0, 4), (const, 0x14be9e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 420 | `0x11544b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 421 | `0x11544b3` | **CBRANCH** | `` | `(ram, 0x11544c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x11544b5` | **COPY** | `(ram, 0x141c75e, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x11544bf` | **BRANCH** | `` | `(ram, 0x11544cd, 1)` | Unconditional jump to target address |
| | | | | | |
| 424 | `0x11544c7` | **COPY** | `(ram, 0x141c75e, 4)` | `(ram, 0x141e380, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 425 | `0x11544cd` | **COPY** | `(ram, 0x14be9ee, 1)` | `(const, 0x30, 1)` | Direct copy/assignment of a value |
| 426 | `0x11544cd` | **MULTIEQUAL** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (ram, 0x141c75e, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x11544cd` | **COPY** | `(unique, 0x100010c1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 428 | `0x11544d4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x11544d4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010c1, 4), (unique, 0x100010c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141c720, 4)` | `(ram, 0x141c720, 4), (ram, 0x141c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4), (ram, 0x141c728, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (ram, 0x141c72c, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1), (ram, 0x141c738, 1)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (ram, 0x141c739, 1)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (ram, 0x141c73e, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (ram, 0x141c746, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4), (ram, 0x141c74a, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4), (ram, 0x141c74e, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4), (ram, 0x141c756, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (ram, 0x141c75a, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (ram, 0x141c75e, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4), (ram, 0x141e364, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4), (ram, 0x141e368, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4), (ram, 0x141e374, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (ram, 0x141e380, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (ram, 0x141e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4), (ram, 0x141eb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1), (ram, 0x141eb88, 1)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4), (ram, 0x141eb89, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4), (ram, 0x14be8b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4), (ram, 0x14be8bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4), (ram, 0x14be951, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (ram, 0x14be98e, 1)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1), (ram, 0x14be9ee, 1)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x11544d4` | **MULTIEQUAL** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1), (ram, 0x14bea01, 1)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x11544d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x11544d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x11544d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffaf8, 4)` | `(stack, 0xfffffffffffffaf8, 4), (stack, 0xfffffffffffffaf...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x11544d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x11544d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x11544d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (stack, 0xfffffffffffffce...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x11544d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x11544d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x11544d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x11544d4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 470 | `0x11544d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x141c75e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 471 | `0x11544dd` | **CBRANCH** | `` | `(ram, 0x1154b54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x11544e8` | **COPY** | `(ram, 0x141e36c, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x115450a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166ad0, 8), (ram, 0x141c752, 4), (unique, 0x1000...` | Direct function call |
| 474 | `0x115450a` | **INDIRECT** | `(ram, 0x141c720, 4)` | `(ram, 0x141c720, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x115450a` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x115450a` | **INDIRECT** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x115450a` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x115450a` | **INDIRECT** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x115450a` | **INDIRECT** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x115450a` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x115450a` | **INDIRECT** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x115450a` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x115450a` | **INDIRECT** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x115450a` | **INDIRECT** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x115450a` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x115450a` | **INDIRECT** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x115450a` | **INDIRECT** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x115450a` | **INDIRECT** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x115450a` | **INDIRECT** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x115450a` | **INDIRECT** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x115450a` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x115450a` | **INDIRECT** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x115450a` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x115450a` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x115450a` | **INDIRECT** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x115450a` | **INDIRECT** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x115450a` | **INDIRECT** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x115450a` | **INDIRECT** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x115450a` | **INDIRECT** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x115450a` | **INDIRECT** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x115450a` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x115450a` | **INDIRECT** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x115450a` | **INDIRECT** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x115450a` | **INDIRECT** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x115450a` | **INDIRECT** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x115450a` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 4)` | `(stack, 0xfffffffffffffaf8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x115450a` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x115450a` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x115450a` | **INDIRECT** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x115450a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x115450a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x115450a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x115450a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x115450a` | **PTRSUB** | `(unique, 0x10000cb2, 4)` | `(const, 0x0, 4), (const, 0x141e36c, 4)` | Pointer subtraction or struct field offset access |
| 515 | `0x115450a` | **PTRSUB** | `(unique, 0x10000d06, 4)` | `(const, 0x0, 4), (const, 0x141e370, 4)` | Pointer subtraction or struct field offset access |
| 516 | `0x115450a` | **PTRSUB** | `(unique, 0x10000d3e, 4)` | `(const, 0x0, 4), (const, 0x141e380, 4)` | Pointer subtraction or struct field offset access |
| 517 | `0x115450a` | **PTRSUB** | `(unique, 0x10000e86, 4)` | `(const, 0x0, 4), (const, 0x14be9ee, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 518 | `0x115450f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 519 | `0x1154512` | **CBRANCH** | `` | `(ram, 0x1154a78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 520 | `0x1154512` | **COPY** | `(unique, 0x100010a9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x115451d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b18, 8), (unique, 0x10000d2e, 4)` | Direct function call |
| 522 | `0x115451d` | **INDIRECT** | `(ram, 0x141c720, 4)` | `(ram, 0x141c720, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x115451d` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x115451d` | **INDIRECT** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x115451d` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x115451d` | **INDIRECT** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x115451d` | **INDIRECT** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x115451d` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x115451d` | **INDIRECT** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x115451d` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x115451d` | **INDIRECT** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x115451d` | **INDIRECT** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x115451d` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x115451d` | **INDIRECT** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x115451d` | **INDIRECT** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x115451d` | **INDIRECT** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x115451d` | **INDIRECT** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x115451d` | **INDIRECT** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x115451d` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x115451d` | **INDIRECT** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x115451d` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x115451d` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x115451d` | **INDIRECT** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x115451d` | **INDIRECT** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x115451d` | **INDIRECT** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x115451d` | **INDIRECT** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x115451d` | **INDIRECT** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x115451d` | **INDIRECT** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x115451d` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x115451d` | **INDIRECT** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x115451d` | **INDIRECT** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x115451d` | **INDIRECT** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x115451d` | **INDIRECT** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x115451d` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 4)` | `(stack, 0xfffffffffffffaf8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x115451d` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x115451d` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x115451d` | **INDIRECT** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x115451d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x115451d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x115451d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x115451d` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x115451d` | **PTRSUB** | `(unique, 0x10000d2e, 4)` | `(const, 0x0, 4), (const, 0x141e380, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 563 | `0x1154522` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 564 | `0x1154527` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x141e380, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 565 | `0x115452c` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x141ef89, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 566 | `0x1154531` | **COPY** | `(unique, 0x10001045, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 567 | `0x1154531` | **COPY** | `(unique, 0x100010b9, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 568 | `0x1154532` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 569 | `0x1154532` | **CBRANCH** | `` | `(ram, 0x1154534, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 570 | `0x1154532` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 571 | `0x1154532` | **INT_ADD** | `(unique, 0x10001172, 4)` | `(unique, 0x1000116e, 4), (const, 0x1, 4)` | Integer addition |
| 572 | `0x1154532` | **INT_ADD** | `(unique, 0x1000117a, 4)` | `(unique, 0x10001176, 4), (const, 0x1, 4)` | Integer addition |
| 573 | `0x1154532` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000117e, 4)` | Load value from memory address |
| 574 | `0x1154532` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10001182, 4), (unique, 0x12...` | Store value to memory address |
| 575 | `0x1154532` | **BRANCH** | `` | `(ram, 0x1154532, 1)` | Unconditional jump to target address |
| 576 | `0x1154532` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x1154532` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10001045, 4), (unique, 0x10001049, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x1154532` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100010b9, 4), (unique, 0x100010bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x1154532` | **INDIRECT** | `(ram, 0x141c720, 4)` | `(ram, 0x141c720, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141c720, 4)` | `(ram, 0x141c720, 4), (ram, 0x141c720, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x1154532` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (ram, 0x141c724, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x1154532` | **INDIRECT** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4), (ram, 0x141c728, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x1154532` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (ram, 0x141c72c, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x1154532` | **INDIRECT** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1), (ram, 0x141c738, 1)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x1154532` | **INDIRECT** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (ram, 0x141c739, 1)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x1154532` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (ram, 0x141c73a, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x1154532` | **INDIRECT** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (ram, 0x141c73e, 4)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x1154532` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (ram, 0x141c746, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x1154532` | **INDIRECT** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4), (ram, 0x141c74a, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x1154532` | **INDIRECT** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4), (ram, 0x141c74e, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x1154532` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (ram, 0x141c752, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x1154532` | **INDIRECT** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4), (ram, 0x141c756, 4)` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x1154532` | **INDIRECT** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (ram, 0x141c75a, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x1154532` | **INDIRECT** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (ram, 0x141c75e, 4)` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x1154532` | **INDIRECT** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4), (ram, 0x141e364, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x1154532` | **INDIRECT** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4), (ram, 0x141e368, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x1154532` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (ram, 0x141e36c, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x1154532` | **INDIRECT** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4), (ram, 0x141e374, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x1154532` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (ram, 0x141e380, 4)` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x1154532` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (ram, 0x141e38c, 4)` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x1154532` | **INDIRECT** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4), (ram, 0x141eb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x1154532` | **INDIRECT** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1), (ram, 0x141eb88, 1)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x1154532` | **INDIRECT** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4), (ram, 0x141eb89, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x1154532` | **INDIRECT** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4), (ram, 0x14be8b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x1154532` | **INDIRECT** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4), (ram, 0x14be8bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x1154532` | **INDIRECT** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4), (ram, 0x14be951, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x1154532` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (ram, 0x14be98e, 1)` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x1154532` | **INDIRECT** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1), (ram, 0x14be9ee, 1)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x1154532` | **INDIRECT** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1154532` | **MULTIEQUAL** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1), (ram, 0x14bea01, 1)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x1154532` | **COPY** | `(unique, 0x10001049, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 640 | `0x1154532` | **COPY** | `(unique, 0x100010bd, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 641 | `0x1154532` | **CAST** | `(unique, 0x1000116e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 642 | `0x1154532` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x10001172, 4)` | Type cast without changing bit representation |
| 643 | `0x1154532` | **CAST** | `(unique, 0x10001176, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 644 | `0x1154532` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x1000117a, 4)` | Type cast without changing bit representation |
| 645 | `0x1154532` | **CAST** | `(unique, 0x1000117e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 646 | `0x1154532` | **CAST** | `(unique, 0x10001182, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x115454a` | **CALL** | `` | `(ram, 0x1166a8e, 8), (unique, 0x10000d86, 4), (unique, 0x...` | Direct function call |
| 648 | `0x115454a` | **INDIRECT** | `(ram, 0x141c720, 4)` | `(ram, 0x141c720, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x115454a` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x115454a` | **INDIRECT** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x115454a` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x115454a` | **INDIRECT** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x115454a` | **INDIRECT** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x115454a` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x115454a` | **INDIRECT** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x115454a` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x115454a` | **INDIRECT** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x115454a` | **INDIRECT** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x115454a` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x115454a` | **INDIRECT** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x115454a` | **INDIRECT** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x115454a` | **INDIRECT** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x115454a` | **INDIRECT** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x115454a` | **INDIRECT** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x115454a` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x115454a` | **INDIRECT** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x115454a` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x115454a` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x115454a` | **INDIRECT** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x115454a` | **INDIRECT** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x115454a` | **INDIRECT** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x115454a` | **INDIRECT** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x115454a` | **INDIRECT** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x115454a` | **INDIRECT** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x115454a` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x115454a` | **INDIRECT** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x115454a` | **INDIRECT** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x115454a` | **INDIRECT** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x115454a` | **INDIRECT** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x115454a` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 4)` | `(stack, 0xfffffffffffffaf8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x115454a` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x115454a` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x115454a` | **INDIRECT** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x115454a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x115454a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x115454a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x115454a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x115454a` | **PTRSUB** | `(unique, 0x10000d32, 4)` | `(const, 0x0, 4), (const, 0x141e380, 4)` | Pointer subtraction or struct field offset access |
| 689 | `0x115454a` | **PTRSUB** | `(unique, 0x10000d86, 4)` | `(const, 0x0, 4), (const, 0x141e784, 4)` | Pointer subtraction or struct field offset access |
| 690 | `0x115454a` | **PTRSUB** | `(unique, 0x10000e8a, 4)` | `(const, 0x0, 4), (const, 0x14be9f0, 4)` | Pointer subtraction or struct field offset access |
| 691 | `0x115454a` | **PTRSUB** | `(unique, 0x10000ec6, 4)` | `(const, 0x0, 4), (const, 0x14bec91, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 692 | `0x1154561` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1154320, 8), (const, 0x80000002, 4), (unique, 0x1...` | Direct function call |
| 693 | `0x1154561` | **INDIRECT** | `(ram, 0x141c720, 4)` | `(ram, 0x141c720, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x1154561` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x1154561` | **INDIRECT** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x1154561` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x1154561` | **INDIRECT** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x1154561` | **INDIRECT** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x1154561` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x1154561` | **INDIRECT** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x1154561` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x1154561` | **INDIRECT** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x1154561` | **INDIRECT** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x1154561` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x1154561` | **INDIRECT** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x1154561` | **INDIRECT** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x1154561` | **INDIRECT** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x1154561` | **INDIRECT** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x1154561` | **INDIRECT** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x1154561` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x1154561` | **INDIRECT** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x1154561` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x1154561` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x1154561` | **INDIRECT** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x1154561` | **INDIRECT** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x1154561` | **INDIRECT** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x1154561` | **INDIRECT** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x1154561` | **INDIRECT** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x1154561` | **INDIRECT** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x1154561` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x1154561` | **INDIRECT** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x1154561` | **INDIRECT** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x1154561` | **INDIRECT** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x1154561` | **INDIRECT** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x1154561` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 4)` | `(stack, 0xfffffffffffffaf8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x1154561` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x1154561` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x1154561` | **INDIRECT** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x1154561` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x1154561` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x1154561` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x1154561` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x1154561` | **PTRSUB** | `(unique, 0x10000d22, 4)` | `(const, 0x0, 4), (const, 0x141e374, 4)` | Pointer subtraction or struct field offset access |
| 734 | `0x1154561` | **PTRSUB** | `(unique, 0x10000d8e, 4)` | `(const, 0x0, 4), (const, 0x141e784, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 735 | `0x1154566` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 736 | `0x1154569` | **CBRANCH** | `` | `(ram, 0x1154a78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 737 | `0x1154574` | **COPY** | `(ram, 0x141e36c, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 738 | `0x115457a` | **CALL** | `` | `(ram, 0x1155d06, 8)` | Direct function call |
| 739 | `0x115457a` | **INDIRECT** | `(ram, 0x141c720, 4)` | `(ram, 0x141c720, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x115457a` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x115457a` | **INDIRECT** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x115457a` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x115457a` | **INDIRECT** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x115457a` | **INDIRECT** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x115457a` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x115457a` | **INDIRECT** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x115457a` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x115457a` | **INDIRECT** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x115457a` | **INDIRECT** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x115457a` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x115457a` | **INDIRECT** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x115457a` | **INDIRECT** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x115457a` | **INDIRECT** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x115457a` | **INDIRECT** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x115457a` | **INDIRECT** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x115457a` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x115457a` | **INDIRECT** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x115457a` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x115457a` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x115457a` | **INDIRECT** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x115457a` | **INDIRECT** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x115457a` | **INDIRECT** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x115457a` | **INDIRECT** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x115457a` | **INDIRECT** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x115457a` | **INDIRECT** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x115457a` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x115457a` | **INDIRECT** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x115457a` | **INDIRECT** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x115457a` | **INDIRECT** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x115457a` | **INDIRECT** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x115457a` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 4)` | `(stack, 0xfffffffffffffaf8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x115457a` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x115457a` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x115457a` | **INDIRECT** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x115457a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x115457a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x115457a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x115457a` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 779 | `0x115459b` | **CALL** | `` | `(ram, 0x1166ad0, 8), (ram, 0x141e374, 4), (unique, 0x1000...` | Direct function call |
| 780 | `0x115459b` | **INDIRECT** | `(ram, 0x141c720, 4)` | `(ram, 0x141c720, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x115459b` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x115459b` | **INDIRECT** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x115459b` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x115459b` | **INDIRECT** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x115459b` | **INDIRECT** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x115459b` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x115459b` | **INDIRECT** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x115459b` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x115459b` | **INDIRECT** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x115459b` | **INDIRECT** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x115459b` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x115459b` | **INDIRECT** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x115459b` | **INDIRECT** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x115459b` | **INDIRECT** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x115459b` | **INDIRECT** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x115459b` | **INDIRECT** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x115459b` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x115459b` | **INDIRECT** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x115459b` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x115459b` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x115459b` | **INDIRECT** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x115459b` | **INDIRECT** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x115459b` | **INDIRECT** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x115459b` | **INDIRECT** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x115459b` | **INDIRECT** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x115459b` | **INDIRECT** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x115459b` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x115459b` | **INDIRECT** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x115459b` | **INDIRECT** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x115459b` | **INDIRECT** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x115459b` | **INDIRECT** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x115459b` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 4)` | `(stack, 0xfffffffffffffaf8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x115459b` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x115459b` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x115459b` | **INDIRECT** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x115459b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x115459b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x115459b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x115459b` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x115459b` | **PTRSUB** | `(unique, 0x10000cb6, 4)` | `(const, 0x0, 4), (const, 0x141e36c, 4)` | Pointer subtraction or struct field offset access |
| 821 | `0x115459b` | **PTRSUB** | `(unique, 0x10000dba, 4)` | `(const, 0x0, 4), (const, 0x141eb89, 4)` | Pointer subtraction or struct field offset access |
| 822 | `0x115459b` | **PTRSUB** | `(unique, 0x10000df2, 4)` | `(const, 0x0, 4), (const, 0x1420389, 4)` | Pointer subtraction or struct field offset access |
| 823 | `0x115459b` | **PTRSUB** | `(unique, 0x10000e96, 4)` | `(const, 0x0, 4), (const, 0x14bea04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 824 | `0x11545a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x141e36c, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 825 | `0x11545a7` | **CBRANCH** | `` | `(ram, 0x1154a56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 826 | `0x11545b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1154342, 8)` | Direct function call |
| 827 | `0x11545b2` | **INDIRECT** | `(ram, 0x141c720, 4)` | `(ram, 0x141c720, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x11545b2` | **INDIRECT** | `(ram, 0x141c724, 4)` | `(ram, 0x141c724, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x11545b2` | **INDIRECT** | `(ram, 0x141c728, 4)` | `(ram, 0x141c728, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0x11545b2` | **INDIRECT** | `(ram, 0x141c72c, 4)` | `(ram, 0x141c72c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0x11545b2` | **INDIRECT** | `(ram, 0x141c738, 1)` | `(ram, 0x141c738, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0x11545b2` | **INDIRECT** | `(ram, 0x141c739, 1)` | `(ram, 0x141c739, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0x11545b2` | **INDIRECT** | `(ram, 0x141c73a, 4)` | `(ram, 0x141c73a, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0x11545b2` | **INDIRECT** | `(ram, 0x141c73e, 4)` | `(ram, 0x141c73e, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0x11545b2` | **INDIRECT** | `(ram, 0x141c746, 4)` | `(ram, 0x141c746, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0x11545b2` | **INDIRECT** | `(ram, 0x141c74a, 4)` | `(ram, 0x141c74a, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x11545b2` | **INDIRECT** | `(ram, 0x141c74e, 4)` | `(ram, 0x141c74e, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x11545b2` | **INDIRECT** | `(ram, 0x141c752, 4)` | `(ram, 0x141c752, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x11545b2` | **INDIRECT** | `(ram, 0x141c756, 4)` | `(ram, 0x141c756, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x11545b2` | **INDIRECT** | `(ram, 0x141c75a, 4)` | `(ram, 0x141c75a, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x11545b2` | **INDIRECT** | `(ram, 0x141c75e, 4)` | `(ram, 0x141c75e, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x11545b2` | **INDIRECT** | `(ram, 0x141e364, 4)` | `(ram, 0x141e364, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x11545b2` | **INDIRECT** | `(ram, 0x141e368, 4)` | `(ram, 0x141e368, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x11545b2` | **INDIRECT** | `(ram, 0x141e36c, 4)` | `(ram, 0x141e36c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x11545b2` | **INDIRECT** | `(ram, 0x141e374, 4)` | `(ram, 0x141e374, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x11545b2` | **INDIRECT** | `(ram, 0x141e380, 4)` | `(ram, 0x141e380, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x11545b2` | **INDIRECT** | `(ram, 0x141e38c, 4)` | `(ram, 0x141e38c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x11545b2` | **INDIRECT** | `(ram, 0x141eb84, 4)` | `(ram, 0x141eb84, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x11545b2` | **INDIRECT** | `(ram, 0x141eb88, 1)` | `(ram, 0x141eb88, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x11545b2` | **INDIRECT** | `(ram, 0x141eb89, 4)` | `(ram, 0x141eb89, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x11545b2` | **INDIRECT** | `(ram, 0x14be8b8, 4)` | `(ram, 0x14be8b8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x11545b2` | **INDIRECT** | `(ram, 0x14be8bc, 4)` | `(ram, 0x14be8bc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x11545b2` | **INDIRECT** | `(ram, 0x14be951, 4)` | `(ram, 0x14be951, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x11545b2` | **INDIRECT** | `(ram, 0x14be98e, 1)` | `(ram, 0x14be98e, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x11545b2` | **INDIRECT** | `(ram, 0x14be9ee, 1)` | `(ram, 0x14be9ee, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x11545b2` | **INDIRECT** | `(ram, 0x14bea01, 1)` | `(ram, 0x14bea01, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x11545b2` | **INDIRECT** | `(stack, 0xfffffffffffffaf0, 4)` | `(stack, 0xfffffffffffffaf0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x11545b2` | **INDIRECT** | `(stack, 0xfffffffffffffaf4, 4)` | `(stack, 0xfffffffffffffaf4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x11545b2` | **INDIRECT** | `(stack, 0xfffffffffffffaf8, 4)` | `(stack, 0xfffffffffffffaf8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x11545b2` | **INDIRECT** | `(stack, 0xfffffffffffffce4, 4)` | `(stack, 0xfffffffffffffce4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x11545b2` | **INDIRECT** | `(stack, 0xfffffffffffffce8, 4)` | `(stack, 0xfffffffffffffce8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x11545b2` | **INDIRECT** | `(stack, 0xfffffffffffffcec, 4)` | `(stack, 0xfffffffffffffcec, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x11545b2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x11545b2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x11545b2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)