# P-code Listing: `FUN_0068bbd0`

> **Function:** `FUN_0068bbd0` | **Entry:** `0x68bbd0` | **Total ops:** 196

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_00563060` | `0x563060` | — | [method.md](../FUN_00563060_0x563060/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68bbd6` | **COPY** | `(unique, 0x10000014, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x68bbe3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x68bbe5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd98, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x68bbe7` | **CBRANCH** | `` | `(ram, 0x68bc8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x68bbe7` | **COPY** | `(unique, 0x1000034f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 5 | `0x68bbe7` | **COPY** | `(unique, 0x1000035f, 4)` | `(unique, 0x10000014, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x68bbed` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x68bbed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x68bbed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x68bbf0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x68bbf2` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 11 | `0x68bbf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x68bbf5` | **CBRANCH** | `` | `(ram, 0x68bbfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x68bbf7` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x68bbf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x68bbfa` | **INT_ADD** | `(unique, 0x1000037b, 4)` | `(ram, 0xb7cd98, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x68bbfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x68bbfa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x68bbfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x68bbfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x68bbff` | **CBRANCH** | `` | `(ram, 0x68bc06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x68bc01` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 22 | `0x68bc01` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x68bc04` | **BRANCH** | `` | `(ram, 0x68bc09, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x68bc06` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(ram, 0xb7cd98, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x68bc06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x68bc09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 27 | `0x68bc09` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x68bc0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 29 | `0x68bc0b` | **FLOAT_SUB** | `(unique, 0x100000d0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x68bc0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x68bc0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x68bc10` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x68bc10` | **FLOAT_SUB** | `(unique, 0x1000011c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 34 | `0x68bc10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x68bc13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x68bc13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x68bc16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x68bc16` | **FLOAT_SUB** | `(unique, 0x10000138, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 39 | `0x68bc16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x68bc1b` | **FLOAT_MULT** | `(unique, 0x10000130, 4)` | `(unique, 0x10000138, 4), (unique, 0x10000138, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x68bc1f` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000d0, 4), (unique, 0x100000d0, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x68bc21` | **FLOAT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000e8, 4), (unique, 0x10000130, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x68bc25` | **FLOAT_MULT** | `(unique, 0x10000100, 4)` | `(unique, 0x1000011c, 4), (unique, 0x1000011c, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x68bc27` | **FLOAT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x10000100, 4), (unique, 0x100000ec, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x68bc37` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000f8, 4), (const, 0x7f7fffff, 4)` | Floating-point less-than |
| 46 | `0x68bc37` | **COPY** | `(unique, 0x10000050, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x68bc42` | **CBRANCH** | `` | `(ram, 0x68bc8f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x68bc42` | **COPY** | `(unique, 0x10000353, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 49 | `0x68bc42` | **COPY** | `(unique, 0x10000363, 4)` | `(unique, 0x10000050, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x68bc44` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(ram, 0xb7cd98, 4), (const, 0x46c, 4)` | Integer addition |
| 51 | `0x68bc44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x68bc44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x68bc4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x68bc4a` | **INT_AND** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x68bc4d` | **CBRANCH** | `` | `(ram, 0x68bc87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x68bc4f` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(ram, 0xb7cd98, 4), (const, 0x58c, 4)` | Integer addition |
| 57 | `0x68bc4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x68bc4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x68bc55` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 60 | `0x68bc55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x68bc55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x68bc58` | **INT_ADD** | `(unique, 0x10000393, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 63 | `0x68bc58` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x68bc5b` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 65 | `0x68bc5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x68bc5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x68bc5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x68bc62` | **FLOAT_MULT** | `(unique, 0x100001a8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x68bc66` | **FLOAT_MULT** | `(unique, 0x100001bc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x68bc68` | **FLOAT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x100001bc, 4), (unique, 0x100001a8, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x68bc6c` | **FLOAT_MULT** | `(unique, 0x10000180, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x68bc6e` | **FLOAT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (unique, 0x100001a0, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x68bc70` | **FLOAT_MULT** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000184, 4), (unique, 0x100000f8, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x68bc74` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41800000, 4), (unique, 0x1000018c, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 75 | `0x68bc83` | **COPY** | `(unique, 0x10000080, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x68bc85` | **CBRANCH** | `` | `(ram, 0x68bc8f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x68bc85` | **COPY** | `(unique, 0x10000357, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 78 | `0x68bc85` | **COPY** | `(unique, 0x10000367, 4)` | `(unique, 0x10000080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x68bc8b` | **COPY** | `(unique, 0x1000035b, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 80 | `0x68bc8b` | **COPY** | `(unique, 0x1000036b, 4)` | `(unique, 0x100000f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x68bc8f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000034f, 4), (unique, 0x10000353, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x68bc8f` | **MULTIEQUAL** | `(unique, 0x10000018, 4)` | `(unique, 0x1000035f, 4), (unique, 0x10000363, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x68bc95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cf28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x68bc97` | **CBRANCH** | `` | `(ram, 0x68bd39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x68bc9d` | **INT_ADD** | `(unique, 0x1000039b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 86 | `0x68bc9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x68bc9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x68bca0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x68bca2` | **INT_ADD** | `(unique, 0x1000039f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 90 | `0x68bca2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x68bca5` | **CBRANCH** | `` | `(ram, 0x68bcaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x68bca7` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 93 | `0x68bca7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x68bcaa` | **INT_ADD** | `(unique, 0x100003a7, 4)` | `(ram, 0xb7cf28, 4), (const, 0x14, 4)` | Integer addition |
| 95 | `0x68bcaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x68bcaa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x68bcaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x68bcad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x68bcaf` | **CBRANCH** | `` | `(ram, 0x68bcb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x68bcb1` | **INT_ADD** | `(unique, 0x100003af, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 101 | `0x68bcb1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x68bcb4` | **BRANCH** | `` | `(ram, 0x68bcb9, 1)` | Unconditional jump to target address |
| | | | | | |
| 103 | `0x68bcb6` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(ram, 0xb7cf28, 4), (const, 0x4, 4)` | Integer addition |
| 104 | `0x68bcb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x68bcb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 106 | `0x68bcb9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x68bcbb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 108 | `0x68bcbb` | **FLOAT_SUB** | `(unique, 0x100001e0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 109 | `0x68bcbd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x68bcbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x68bcc0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x68bcc0` | **FLOAT_SUB** | `(unique, 0x1000022c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 113 | `0x68bcc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x68bcc3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x68bcc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x68bcc6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x68bcc6` | **FLOAT_SUB** | `(unique, 0x10000248, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 118 | `0x68bcc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x68bccb` | **FLOAT_MULT** | `(unique, 0x10000240, 4)` | `(unique, 0x10000248, 4), (unique, 0x10000248, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x68bccf` | **FLOAT_MULT** | `(unique, 0x100001f8, 4)` | `(unique, 0x100001e0, 4), (unique, 0x100001e0, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x68bcd1` | **FLOAT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x100001f8, 4), (unique, 0x10000240, 4)` | Floating-point addition |
| | | | | | |
| 122 | `0x68bcd5` | **FLOAT_MULT** | `(unique, 0x10000210, 4)` | `(unique, 0x1000022c, 4), (unique, 0x1000022c, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x68bcd7` | **FLOAT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x10000210, 4), (unique, 0x100001fc, 4)` | Floating-point addition |
| | | | | | |
| 124 | `0x68bce7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000208, 4), (unique, 0x10000018, 4)` | Floating-point less-than |
| | | | | | |
| 125 | `0x68bcf0` | **CBRANCH** | `` | `(ram, 0x68bd3b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x68bcf0` | **COPY** | `(unique, 0x10000343, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x68bcf2` | **INT_ADD** | `(unique, 0x100003b3, 4)` | `(ram, 0xb7cf28, 4), (const, 0x46c, 4)` | Integer addition |
| 128 | `0x68bcf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x68bcf2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x68bcf8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000264, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 131 | `0x68bcf8` | **INT_AND** | `(unique, 0x10000264, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 132 | `0x68bcfb` | **CBRANCH** | `` | `(ram, 0x68bd35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x68bcfd` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(ram, 0xb7cf28, 4), (const, 0x58c, 4)` | Integer addition |
| 134 | `0x68bcfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x68bcfd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x68bd03` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 137 | `0x68bd03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x68bd03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x68bd06` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 140 | `0x68bd06` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x68bd09` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 142 | `0x68bd09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x68bd09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x68bd0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 145 | `0x68bd10` | **FLOAT_MULT** | `(unique, 0x100002b0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x68bd14` | **FLOAT_MULT** | `(unique, 0x100002c4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x68bd16` | **FLOAT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0x100002c4, 4), (unique, 0x100002b0, 4)` | Floating-point addition |
| | | | | | |
| 148 | `0x68bd1a` | **FLOAT_MULT** | `(unique, 0x10000288, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x68bd1c` | **FLOAT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x10000288, 4), (unique, 0x100002a8, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x68bd1e` | **FLOAT_MULT** | `(unique, 0x10000294, 4)` | `(unique, 0x1000028c, 4), (unique, 0x10000208, 4)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x68bd22` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000294, 4), (const, 0x41800000, 4)` | Floating-point less-than |
| | | | | | |
| 152 | `0x68bd33` | **CBRANCH** | `` | `(ram, 0x68bd3b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x68bd33` | **COPY** | `(unique, 0x10000347, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x68bd37` | **BRANCH** | `` | `(ram, 0x68bd3b, 1)` | Unconditional jump to target address |
| 155 | `0x68bd37` | **COPY** | `(unique, 0x1000034b, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x68bd3b` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 157 | `0x68bd3b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000343, 4), (unique, 0x10000347, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x68bd3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x68bd3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 160 | `0x68bd40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x68bd42` | **CBRANCH** | `` | `(ram, 0x68bd4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x68bd45` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 163 | `0x68bd45` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x68bd45` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x68bd4a` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x68bd4a` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x68bd4c` | **CALL** | `` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 168 | `0x68bd4c` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x68bd4c` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x68bd54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x68bd56` | **CBRANCH** | `` | `(ram, 0x68bd76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x68bd5b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x563060, 8), (stack, 0x4, 4)` | Direct function call |
| 173 | `0x68bd5b` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x68bd5b` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x68bd60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 176 | `0x68bd62` | **CBRANCH** | `` | `(ram, 0x68bd76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x68bd67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 178 | `0x68bd67` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x68bd67` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x68bd69` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 181 | `0x68bd69` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x68bd69` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x68bd70` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x68bd73` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 185 | `0x68bd73` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 186 | `0x68bd73` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x68bd76` | **MULTIEQUAL** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (ram, 0xb7cd98, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x68bd76` | **MULTIEQUAL** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (ram, 0xb7cf28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x68bd77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 190 | `0x68bd77` | **INDIRECT** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x68bd77` | **INDIRECT** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 192 | `0x68bd7e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x68bd81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 194 | `0x68bd81` | **COPY** | `(ram, 0xb7cd98, 4)` | `(ram, 0xb7cd98, 4)` | Direct copy/assignment of a value |
| 195 | `0x68bd81` | **COPY** | `(ram, 0xb7cf28, 4)` | `(ram, 0xb7cf28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_AND** | Bitwise AND |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |