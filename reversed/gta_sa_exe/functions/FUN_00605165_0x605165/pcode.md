# P-code Listing: `FUN_00605165`

> **Function:** `FUN_00605165` | **Entry:** `0x605165` | **Total ops:** 152

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a7950` | `0x5a7950` | — | [method.md](../FUN_005a7950_0x5a7950/method.md) | No |
| `FUN_004da030` | `0x4da030` | — | [method.md](../FUN_004da030_0x4da030/method.md) | No |
| `FUN_005e05b0` | `0x5e05b0` | — | [method.md](../FUN_005e05b0_0x5e05b0/method.md) | No |
| `FUN_004aba50` | `0x4aba50` | — | [method.md](../FUN_004aba50_0x4aba50/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_005dea00` | `0x5dea00` | — | [method.md](../FUN_005dea00_0x5dea00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x605165` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x605167` | **CBRANCH** | `` | `(ram, 0x6052c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x60516d` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(register, 0x18, 4), (const, 0xdc, 4)` | Integer addition |
| 3 | `0x60516d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x60516d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x605173` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 6 | `0x605173` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x605173` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x605176` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 9 | `0x605179` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x60517c` | **CBRANCH** | `` | `(ram, 0x60518b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x60517e` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 12 | `0x60517e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x60517e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x605181` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 15 | `0x605183` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x605185` | **CBRANCH** | `` | `(ram, 0x6052c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x60518e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5a7950, 8)` | Direct function call |
| 18 | `0x60518e` | **INDIRECT** | `(ram, 0x8d239c, 4)` | `(ram, 0x8d239c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x60518e` | **INDIRECT** | `(ram, 0x8d23a0, 4)` | `(ram, 0x8d23a0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x60518e` | **INDIRECT** | `(ram, 0x8d23a4, 4)` | `(ram, 0x8d23a4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x60518e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x60518e` | **INDIRECT** | `(ram, 0xc0b1b0, 4)` | `(ram, 0xc0b1b0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x60518e` | **INDIRECT** | `(ram, 0xc0b1b4, 4)` | `(ram, 0xc0b1b4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x60518e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x60518e` | **INDIRECT** | `(stack, 0x120, 4)` | `(stack, 0x120, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x60518e` | **INDIRECT** | `(stack, 0x128, 4)` | `(stack, 0x128, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x605193` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x605195` | **CBRANCH** | `` | `(ram, 0x6052c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x60519b` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x18, 4), (const, 0xdc, 4)` | Integer addition |
| 30 | `0x60519b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x60519b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6051a3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4da030, 8)` | Direct function call |
| 33 | `0x6051a3` | **INDIRECT** | `(ram, 0x8d239c, 4)` | `(ram, 0x8d239c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6051a3` | **INDIRECT** | `(ram, 0x8d23a0, 4)` | `(ram, 0x8d23a0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6051a3` | **INDIRECT** | `(ram, 0x8d23a4, 4)` | `(ram, 0x8d23a4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6051a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6051a3` | **INDIRECT** | `(ram, 0xc0b1b0, 4)` | `(ram, 0xc0b1b0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6051a3` | **INDIRECT** | `(ram, 0xc0b1b4, 4)` | `(ram, 0xc0b1b4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6051a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6051a3` | **INDIRECT** | `(stack, 0x120, 4)` | `(stack, 0x120, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6051a3` | **INDIRECT** | `(stack, 0x128, 4)` | `(stack, 0x128, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x6051a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x6051aa` | **CBRANCH** | `` | `(ram, 0x6051f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x6051ac` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 45 | `0x6051ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x6051ac` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 47 | `0x6051ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x6051ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6051b0` | **CBRANCH** | `` | `(ram, 0x6051f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6051b2` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 51 | `0x6051b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x6051b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6051b5` | **FLOAT_ABS** | `(unique, 0x100000ab, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 54 | `0x6051bf` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ab, 4), (ram, 0x8d23a4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 55 | `0x6051c2` | **CBRANCH** | `` | `(ram, 0x6052c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x6051d3` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc0b1b4, 4), (const, 0x7d0, 4)` | Integer addition |
| | | | | | |
| 57 | `0x6051db` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 58 | `0x6051db` | **CBRANCH** | `` | `(ram, 0x6052c2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x6051e9` | **COPY** | `(ram, 0xc0b1b4, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x6051ee` | **BRANCH** | `` | `(ram, 0x605259, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x6051f0` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(register, 0x18, 4), (const, 0xd8, 4)` | Integer addition |
| 62 | `0x6051f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x6051f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6051fe` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (ram, 0x8d23a0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 65 | `0x605201` | **CBRANCH** | `` | `(ram, 0x6052c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x605213` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc0b1b0, 4), (const, 0x3e8, 4)` | Integer addition |
| | | | | | |
| 67 | `0x60521b` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 68 | `0x60521b` | **CBRANCH** | `` | `(ram, 0x6052c2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x605221` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(register, 0x18, 4), (const, 0xd8, 4)` | Integer addition |
| 70 | `0x605221` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x605221` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x60522f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (ram, 0x8d239c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 73 | `0x605232` | **CBRANCH** | `` | `(ram, 0x60523c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x605234` | **COPY** | `(unique, 0x1000003c, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x60523a` | **BRANCH** | `` | `(ram, 0x605242, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x60523c` | **COPY** | `(unique, 0x10000048, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x605242` | **MULTIEQUAL** | `(unique, 0x10000040, 4)` | `(unique, 0x1000003c, 4), (unique, 0x10000048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x605246` | **COPY** | `(ram, 0xc0b1b0, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x605254` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 80 | `0x605257` | **CBRANCH** | `` | `(ram, 0x6052c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x605259` | **MULTIEQUAL** | `(ram, 0xc0b1b0, 4)` | `(ram, 0xc0b1b0, 4), (ram, 0xc0b1b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x605259` | **MULTIEQUAL** | `(ram, 0xc0b1b4, 4)` | `(ram, 0xc0b1b4, 4), (ram, 0xc0b1b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x605285` | **CALL** | `` | `(ram, 0x5e05b0, 8)` | Direct function call |
| 84 | `0x605285` | **INDIRECT** | `(ram, 0x8d239c, 4)` | `(ram, 0x8d239c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x605285` | **INDIRECT** | `(ram, 0x8d23a0, 4)` | `(ram, 0x8d23a0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x605285` | **INDIRECT** | `(ram, 0x8d23a4, 4)` | `(ram, 0x8d23a4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x605285` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x605285` | **INDIRECT** | `(ram, 0xc0b1b0, 4)` | `(ram, 0xc0b1b0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x605285` | **INDIRECT** | `(ram, 0xc0b1b4, 4)` | `(ram, 0xc0b1b4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x605285` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x605285` | **INDIRECT** | `(stack, 0x120, 4)` | `(stack, 0x120, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x605285` | **INDIRECT** | `(stack, 0x128, 4)` | `(stack, 0x128, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x60528a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xf4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x605291` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x605294` | **COPY** | `(stack, 0x128, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x60529f` | **CALL** | `` | `(ram, 0x4aba50, 8), (unique, 0x7f00, 4), (const, 0x0, 4)` | Direct function call |
| 97 | `0x60529f` | **INDIRECT** | `(ram, 0x8d239c, 4)` | `(ram, 0x8d239c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x60529f` | **INDIRECT** | `(ram, 0x8d23a0, 4)` | `(ram, 0x8d23a0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x60529f` | **INDIRECT** | `(ram, 0x8d23a4, 4)` | `(ram, 0x8d23a4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x60529f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x60529f` | **INDIRECT** | `(ram, 0xc0b1b0, 4)` | `(ram, 0xc0b1b0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x60529f` | **INDIRECT** | `(ram, 0xc0b1b4, 4)` | `(ram, 0xc0b1b4, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x60529f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x60529f` | **INDIRECT** | `(stack, 0x120, 4)` | `(stack, 0x120, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x60529f` | **INDIRECT** | `(stack, 0x128, 4)` | `(stack, 0x128, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x60529f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x7f00, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x60529f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x6052a6` | **CALL** | `` | `(ram, 0x4ab420, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 109 | `0x6052a6` | **INDIRECT** | `(ram, 0x8d239c, 4)` | `(ram, 0x8d239c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6052a6` | **INDIRECT** | `(ram, 0x8d23a0, 4)` | `(ram, 0x8d23a0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6052a6` | **INDIRECT** | `(ram, 0x8d23a4, 4)` | `(ram, 0x8d23a4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6052a6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6052a6` | **INDIRECT** | `(ram, 0xc0b1b0, 4)` | `(ram, 0xc0b1b0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6052a6` | **INDIRECT** | `(ram, 0xc0b1b4, 4)` | `(ram, 0xc0b1b4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6052a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6052a6` | **INDIRECT** | `(stack, 0x120, 4)` | `(stack, 0x120, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6052a6` | **INDIRECT** | `(stack, 0x128, 4)` | `(stack, 0x128, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x6052b2` | **COPY** | `(stack, 0x128, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x6052bd` | **CALL** | `` | `(ram, 0x5dea00, 8)` | Direct function call |
| 120 | `0x6052bd` | **INDIRECT** | `(ram, 0x8d239c, 4)` | `(ram, 0x8d239c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6052bd` | **INDIRECT** | `(ram, 0x8d23a0, 4)` | `(ram, 0x8d23a0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6052bd` | **INDIRECT** | `(ram, 0x8d23a4, 4)` | `(ram, 0x8d23a4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6052bd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6052bd` | **INDIRECT** | `(ram, 0xc0b1b0, 4)` | `(ram, 0xc0b1b0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6052bd` | **INDIRECT** | `(ram, 0xc0b1b4, 4)` | `(ram, 0xc0b1b4, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6052bd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6052bd` | **INDIRECT** | `(stack, 0x120, 4)` | `(stack, 0x120, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6052bd` | **INDIRECT** | `(stack, 0x128, 4)` | `(stack, 0x128, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x6052c2` | **MULTIEQUAL** | `(ram, 0x8d239c, 4)` | `(ram, 0x8d239c, 4), (ram, 0x8d239c, 4), (ram, 0x8d239c, 4...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6052c2` | **MULTIEQUAL** | `(ram, 0x8d23a0, 4)` | `(ram, 0x8d23a0, 4), (ram, 0x8d23a0, 4), (ram, 0x8d23a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6052c2` | **MULTIEQUAL** | `(ram, 0x8d23a4, 4)` | `(ram, 0x8d23a4, 4), (ram, 0x8d23a4, 4), (ram, 0x8d23a4, 4...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6052c2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6052c2` | **MULTIEQUAL** | `(ram, 0xc0b1b0, 4)` | `(ram, 0xc0b1b0, 4), (ram, 0xc0b1b0, 4), (ram, 0xc0b1b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x6052c2` | **MULTIEQUAL** | `(ram, 0xc0b1b4, 4)` | `(ram, 0xc0b1b4, 4), (ram, 0xc0b1b4, 4), (ram, 0xc0b1b4, 4...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x6052c2` | **MULTIEQUAL** | `(stack, 0x120, 4)` | `(stack, 0x120, 4), (stack, 0x120, 4), (stack, 0x120, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x6052cf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (const, 0x0, 1)` | Store value to memory address |
| 137 | `0x6052cf` | **INDIRECT** | `(ram, 0x8d239c, 4)` | `(ram, 0x8d239c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6052cf` | **INDIRECT** | `(ram, 0x8d23a0, 4)` | `(ram, 0x8d23a0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6052cf` | **INDIRECT** | `(ram, 0x8d23a4, 4)` | `(ram, 0x8d23a4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6052cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6052cf` | **INDIRECT** | `(ram, 0xc0b1b0, 4)` | `(ram, 0xc0b1b0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6052cf` | **INDIRECT** | `(ram, 0xc0b1b4, 4)` | `(ram, 0xc0b1b4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x6052d3` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x120, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x6052e0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 145 | `0x6052e0` | **COPY** | `(ram, 0x8d239c, 4)` | `(ram, 0x8d239c, 4)` | Direct copy/assignment of a value |
| 146 | `0x6052e0` | **COPY** | `(ram, 0x8d23a0, 4)` | `(ram, 0x8d23a0, 4)` | Direct copy/assignment of a value |
| 147 | `0x6052e0` | **COPY** | `(ram, 0x8d23a4, 4)` | `(ram, 0x8d23a4, 4)` | Direct copy/assignment of a value |
| 148 | `0x6052e0` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 149 | `0x6052e0` | **COPY** | `(ram, 0xc0b1b0, 4)` | `(ram, 0xc0b1b0, 4)` | Direct copy/assignment of a value |
| 150 | `0x6052e0` | **COPY** | `(ram, 0xc0b1b4, 4)` | `(ram, 0xc0b1b4, 4)` | Direct copy/assignment of a value |
| 151 | `0x6052e0` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |