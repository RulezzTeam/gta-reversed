# P-code Listing: `FUN_00460a50`

> **Function:** `FUN_00460a50` | **Entry:** `0x460a50` | **Total ops:** 487

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00572300` | `0x572300` | — | [method.md](../FUN_00572300_0x572300/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| ushort | ushort | — |
| float10 | float10 | — |
| uint | uint | — |
| float | float | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x460a59` | **COPY** | `(register, 0xc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x460a5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43264, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x460a5e` | **CBRANCH** | `` | `(ram, 0x460a96, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x460a6a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (ram, 0xa43408, 4)` | Store value to memory address |
| 4 | `0x460a6a` | **INDIRECT** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x460a6a` | **INDIRECT** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x460a6a` | **INDIRECT** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x460a6a` | **INDIRECT** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x460a6a` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x460a6a` | **INDIRECT** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x460a6a` | **INDIRECT** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x460a6a` | **INDIRECT** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x460a6a` | **INDIRECT** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x460a6a` | **INDIRECT** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x460a6a` | **INDIRECT** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x460a6a` | **INDIRECT** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x460a6a` | **INDIRECT** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x460a6a` | **INDIRECT** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x460a72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xa4340c, 4)` | Store value to memory address |
| 19 | `0x460a72` | **INDIRECT** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x460a72` | **INDIRECT** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x460a72` | **INDIRECT** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x460a72` | **INDIRECT** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x460a72` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x460a72` | **INDIRECT** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x460a72` | **INDIRECT** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x460a72` | **INDIRECT** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x460a72` | **INDIRECT** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x460a72` | **INDIRECT** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x460a72` | **INDIRECT** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x460a72` | **INDIRECT** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x460a72` | **INDIRECT** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x460a72` | **INDIRECT** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x460a72` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x460a7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xa43410, 4)` | Store value to memory address |
| 35 | `0x460a7f` | **INDIRECT** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x460a7f` | **INDIRECT** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x460a7f` | **INDIRECT** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x460a7f` | **INDIRECT** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x460a7f` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x460a7f` | **INDIRECT** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x460a7f` | **INDIRECT** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x460a7f` | **INDIRECT** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x460a7f` | **INDIRECT** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x460a7f` | **INDIRECT** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x460a7f` | **INDIRECT** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x460a7f` | **INDIRECT** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x460a7f` | **INDIRECT** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x460a7f` | **INDIRECT** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x460a7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x460a88` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (ram, 0xa43260, 4)` | Store value to memory address |
| 51 | `0x460a88` | **INDIRECT** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x460a88` | **INDIRECT** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x460a88` | **INDIRECT** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x460a88` | **INDIRECT** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x460a88` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x460a88` | **INDIRECT** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x460a88` | **INDIRECT** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x460a88` | **INDIRECT** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x460a88` | **INDIRECT** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x460a88` | **INDIRECT** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x460a88` | **INDIRECT** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x460a88` | **INDIRECT** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x460a88` | **INDIRECT** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x460a88` | **INDIRECT** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x460a8a` | **COPY** | `(ram, 0xa43264, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x460a95` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 67 | `0x460a95` | **COPY** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1)` | Direct copy/assignment of a value |
| 68 | `0x460a95` | **COPY** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4)` | Direct copy/assignment of a value |
| 69 | `0x460a95` | **COPY** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4)` | Direct copy/assignment of a value |
| 70 | `0x460a95` | **COPY** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4)` | Direct copy/assignment of a value |
| 71 | `0x460a95` | **COPY** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1)` | Direct copy/assignment of a value |
| 72 | `0x460a95` | **COPY** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2)` | Direct copy/assignment of a value |
| 73 | `0x460a95` | **COPY** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4)` | Direct copy/assignment of a value |
| 74 | `0x460a95` | **COPY** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4)` | Direct copy/assignment of a value |
| 75 | `0x460a95` | **COPY** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4)` | Direct copy/assignment of a value |
| 76 | `0x460a95` | **COPY** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4)` | Direct copy/assignment of a value |
| 77 | `0x460a95` | **COPY** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4)` | Direct copy/assignment of a value |
| 78 | `0x460a95` | **COPY** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4)` | Direct copy/assignment of a value |
| 79 | `0x460a95` | **COPY** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4)` | Direct copy/assignment of a value |
| 80 | `0x460a95` | **COPY** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4)` | Direct copy/assignment of a value |
| 81 | `0x460a95` | **COPY** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x460a9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43248, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x460a9d` | **CBRANCH** | `` | `(ram, 0x460ac3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x460ab0` | **COPY** | `(stack, 0x4, 4)` | `(ram, 0xa4342c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x460ab4` | **COPY** | `(stack, 0x8, 4)` | `(ram, 0xa43430, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x460ab8` | **COPY** | `(stack, 0xc, 4)` | `(ram, 0xa43434, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x460abc` | **COPY** | `(ram, 0xa43248, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x460ac3` | **MULTIEQUAL** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (ram, 0xa43248, 1)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x460ac3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x460ac3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x460ac3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x460ad1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (ram, 0xa43250, 4)` | Floating-point less-than |
| | | | | | |
| 93 | `0x460ad4` | **CBRANCH** | `` | `(ram, 0x460b36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x460ada` | **FLOAT_SUB** | `(unique, 0x10000128, 4)` | `(stack, 0x4, 4), (ram, 0xa43420, 4)` | Floating-point subtraction |
| | | | | | |
| 95 | `0x460ae4` | **FLOAT_SUB** | `(unique, 0x10000140, 4)` | `(stack, 0x8, 4), (ram, 0xa43424, 4)` | Floating-point subtraction |
| | | | | | |
| 96 | `0x460aec` | **FLOAT_MULT** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000140, 4), (unique, 0x10000140, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x460af0` | **FLOAT_MULT** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000128, 4), (unique, 0x10000128, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x460af2` | **FLOAT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x1000012c, 4), (unique, 0x1000013c, 4)` | Floating-point addition |
| | | | | | |
| 99 | `0x460af4` | **FLOAT_SQRT** | `(unique, 0x10000134, 4)` | `(unique, 0x10000130, 4)` | Floating-point square root |
| | | | | | |
| 100 | `0x460afa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000134, 4), (ram, 0xa43250, 4)` | Floating-point less-than |
| | | | | | |
| 101 | `0x460b05` | **CBRANCH** | `` | `(ram, 0x460b36, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x460b11` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (ram, 0xa43420, 4)` | Store value to memory address |
| 103 | `0x460b11` | **INDIRECT** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x460b11` | **INDIRECT** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x460b11` | **INDIRECT** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x460b11` | **INDIRECT** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x460b11` | **INDIRECT** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x460b11` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x460b11` | **INDIRECT** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x460b11` | **INDIRECT** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x460b11` | **INDIRECT** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x460b11` | **INDIRECT** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x460b11` | **INDIRECT** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x460b11` | **INDIRECT** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x460b11` | **INDIRECT** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x460b11` | **INDIRECT** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x460b11` | **INDIRECT** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x460b19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xa43424, 4)` | Store value to memory address |
| 119 | `0x460b19` | **INDIRECT** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x460b19` | **INDIRECT** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x460b19` | **INDIRECT** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x460b19` | **INDIRECT** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x460b19` | **INDIRECT** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x460b19` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x460b19` | **INDIRECT** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x460b19` | **INDIRECT** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x460b19` | **INDIRECT** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x460b19` | **INDIRECT** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x460b19` | **INDIRECT** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x460b19` | **INDIRECT** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x460b19` | **INDIRECT** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x460b19` | **INDIRECT** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x460b19` | **INDIRECT** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x460b19` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x460b26` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xa43428, 4)` | Store value to memory address |
| 136 | `0x460b26` | **INDIRECT** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x460b26` | **INDIRECT** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x460b26` | **INDIRECT** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x460b26` | **INDIRECT** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x460b26` | **INDIRECT** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x460b26` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x460b26` | **INDIRECT** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x460b26` | **INDIRECT** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x460b26` | **INDIRECT** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x460b26` | **INDIRECT** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x460b26` | **INDIRECT** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x460b26` | **INDIRECT** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x460b26` | **INDIRECT** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x460b26` | **INDIRECT** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x460b26` | **INDIRECT** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x460b26` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x460b2f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (ram, 0xa4324c, 4)` | Store value to memory address |
| 153 | `0x460b2f` | **INDIRECT** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x460b2f` | **INDIRECT** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x460b2f` | **INDIRECT** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x460b2f` | **INDIRECT** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x460b2f` | **INDIRECT** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x460b2f` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x460b2f` | **INDIRECT** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x460b2f` | **INDIRECT** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x460b2f` | **INDIRECT** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x460b2f` | **INDIRECT** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x460b2f` | **INDIRECT** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x460b2f` | **INDIRECT** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x460b2f` | **INDIRECT** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x460b2f` | **INDIRECT** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x460b2f` | **INDIRECT** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x460b35` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 169 | `0x460b35` | **COPY** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1)` | Direct copy/assignment of a value |
| 170 | `0x460b35` | **COPY** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4)` | Direct copy/assignment of a value |
| 171 | `0x460b35` | **COPY** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4)` | Direct copy/assignment of a value |
| 172 | `0x460b35` | **COPY** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4)` | Direct copy/assignment of a value |
| 173 | `0x460b35` | **COPY** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1)` | Direct copy/assignment of a value |
| 174 | `0x460b35` | **COPY** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2)` | Direct copy/assignment of a value |
| 175 | `0x460b35` | **COPY** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4)` | Direct copy/assignment of a value |
| 176 | `0x460b35` | **COPY** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4)` | Direct copy/assignment of a value |
| 177 | `0x460b35` | **COPY** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4)` | Direct copy/assignment of a value |
| 178 | `0x460b35` | **COPY** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4)` | Direct copy/assignment of a value |
| 179 | `0x460b35` | **COPY** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4)` | Direct copy/assignment of a value |
| 180 | `0x460b35` | **COPY** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4)` | Direct copy/assignment of a value |
| 181 | `0x460b35` | **COPY** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4)` | Direct copy/assignment of a value |
| 182 | `0x460b35` | **COPY** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4)` | Direct copy/assignment of a value |
| 183 | `0x460b35` | **COPY** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x460b38` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x460b3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x572300, 8), (unique, 0x7600, 4)` | Direct function call |
| 186 | `0x460b3e` | **INDIRECT** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x460b3e` | **INDIRECT** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x460b3e` | **INDIRECT** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x460b3e` | **INDIRECT** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x460b3e` | **INDIRECT** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x460b3e` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x460b3e` | **INDIRECT** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x460b3e` | **INDIRECT** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x460b3e` | **INDIRECT** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x460b3e` | **INDIRECT** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x460b3e` | **INDIRECT** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x460b3e` | **INDIRECT** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x460b3e` | **INDIRECT** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x460b3e` | **INDIRECT** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x460b3e` | **INDIRECT** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x460b3e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x460b3e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x460b3e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x460b3e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x460b3e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x460b43` | **COPY** | `(register, 0x14, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 207 | `0x460b51` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x460b59` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xa43268, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 209 | `0x460b59` | **CBRANCH** | `` | `(ram, 0x460c3e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x460b60` | **INT_ZEXT** | `(register, 0x18, 4)` | `(register, 0x14, 2)` | Zero-extend integer to a larger bit-width |
| 211 | `0x460b60` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x14, 2)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x460b60` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(register, 0xc, 2), (register, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x460b60` | **MULTIEQUAL** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (ram, 0xa43248, 1)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x460b60` | **MULTIEQUAL** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (ram, 0xa4324c, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x460b60` | **MULTIEQUAL** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (ram, 0xa43250, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x460b60` | **MULTIEQUAL** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (ram, 0xa43260, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x460b60` | **MULTIEQUAL** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1), (ram, 0xa43264, 1)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x460b60` | **MULTIEQUAL** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (ram, 0xa43268, 2)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x460b60` | **MULTIEQUAL** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (ram, 0xa43408, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x460b60` | **MULTIEQUAL** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (ram, 0xa4340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x460b60` | **MULTIEQUAL** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (ram, 0xa43410, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x460b60` | **MULTIEQUAL** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (ram, 0xa43420, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x460b60` | **MULTIEQUAL** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (ram, 0xa43424, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x460b60` | **MULTIEQUAL** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (ram, 0xa43428, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x460b60` | **MULTIEQUAL** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (ram, 0xa4342c, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x460b60` | **MULTIEQUAL** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (ram, 0xa43430, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x460b60` | **MULTIEQUAL** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (ram, 0xa43434, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x460b60` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x460b60` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x460b60` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x460b60` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x460b60` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x460b60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x460b68` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 235 | `0x460b68` | **PTRSUB** | `(unique, 0x1000015b, 4)` | `(const, 0x0, 4), (const, 0xa43270, 4)` | Pointer subtraction or struct field offset access |
| 236 | `0x460b68` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000015b, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x460b73` | **CALL** | `(unique, 0x100001e1, 10)` | `(ram, 0x558e40, 8), (const, 0xb5, 4)` | Direct function call |
| 238 | `0x460b73` | **INDIRECT** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x460b73` | **INDIRECT** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x460b73` | **INDIRECT** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x460b73` | **INDIRECT** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x460b73` | **INDIRECT** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x460b73` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x460b73` | **INDIRECT** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x460b73` | **INDIRECT** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x460b73` | **INDIRECT** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x460b73` | **INDIRECT** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x460b73` | **INDIRECT** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x460b73` | **INDIRECT** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x460b73` | **INDIRECT** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x460b73` | **INDIRECT** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x460b73` | **INDIRECT** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x460b73` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x460b73` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x460b73` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x460b73` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x460b73` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x460b73` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001e1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x460b78` | **INT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| 260 | `0x460b78` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 261 | `0x460b84` | **CBRANCH** | `` | `(ram, 0x460bfd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x460b84` | **COPY** | `(unique, 0x100001db, 2)` | `(register, 0xc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x460b86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 264 | `0x460b8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 265 | `0x460b8f` | **FLOAT_SUB** | `(unique, 0x10000041, 4)` | `(stack, 0x4, 4), (unique, 0x100001eb, 4)` | Floating-point subtraction |
| 266 | `0x460b8f` | **PTRSUB** | `(unique, 0x10000163, 4)` | `(const, 0x0, 4), (const, 0xa43390, 4)` | Pointer subtraction or struct field offset access |
| 267 | `0x460b8f` | **INT_MULT** | `(unique, 0x10000197, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 268 | `0x460b8f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000163, 4), (unique, 0x10000197, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 269 | `0x460b8f` | **CAST** | `(unique, 0x100001eb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x460b96` | **PTRSUB** | `(unique, 0x10000167, 4)` | `(const, 0x0, 4), (const, 0xa43390, 4)` | Pointer subtraction or struct field offset access |
| 271 | `0x460b96` | **INT_MULT** | `(unique, 0x1000019f, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 272 | `0x460b96` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000167, 4), (unique, 0x1000019f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x460ba1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x460ba1` | **FLOAT_SUB** | `(unique, 0x100000c1, 4)` | `(stack, 0x8, 4), (unique, 0x100001ef, 4)` | Floating-point subtraction |
| 275 | `0x460ba1` | **PTRSUB** | `(unique, 0x1000016f, 4)` | `(const, 0x0, 4), (const, 0xa43394, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x460ba1` | **INT_MULT** | `(unique, 0x100001a7, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 277 | `0x460ba1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4), (unique, 0x100001a7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 278 | `0x460ba1` | **CAST** | `(unique, 0x100001ef, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x460ba8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x460ba8` | **FLOAT_SUB** | `(unique, 0x10000099, 4)` | `(stack, 0xc, 4), (unique, 0x100001f3, 4)` | Floating-point subtraction |
| 281 | `0x460ba8` | **PTRSUB** | `(unique, 0x10000177, 4)` | `(const, 0x0, 4), (const, 0xa43398, 4)` | Pointer subtraction or struct field offset access |
| 282 | `0x460ba8` | **INT_MULT** | `(unique, 0x100001af, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 283 | `0x460ba8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4), (unique, 0x100001af, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 284 | `0x460ba8` | **CAST** | `(unique, 0x100001f3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x460bad` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x10000099, 4), (unique, 0x10000099, 4)` | Floating-point multiplication |
| | | | | | |
| 286 | `0x460bb1` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000c1, 4)` | Floating-point multiplication |
| | | | | | |
| 287 | `0x460bb3` | **FLOAT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x100000ad, 4), (unique, 0x10000091, 4)` | Floating-point addition |
| | | | | | |
| 288 | `0x460bb7` | **FLOAT_MULT** | `(unique, 0x10000061, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000041, 4)` | Floating-point multiplication |
| | | | | | |
| 289 | `0x460bb9` | **FLOAT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000089, 4)` | Floating-point addition |
| | | | | | |
| 290 | `0x460bbb` | **FLOAT_SQRT** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000065, 4)` | Floating-point square root |
| | | | | | |
| 291 | `0x460bc7` | **CBRANCH** | `` | `(ram, 0x460be4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x460bca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x572300, 8), (unique, 0x6f00, 4)` | Direct function call |
| 293 | `0x460bca` | **INDIRECT** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x460bca` | **INDIRECT** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x460bca` | **INDIRECT** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x460bca` | **INDIRECT** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x460bca` | **INDIRECT** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x460bca` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x460bca` | **INDIRECT** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x460bca` | **INDIRECT** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x460bca` | **INDIRECT** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x460bca` | **INDIRECT** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x460bca` | **INDIRECT** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x460bca` | **INDIRECT** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x460bca` | **INDIRECT** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x460bca` | **INDIRECT** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x460bca` | **INDIRECT** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x460bca` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x460bca` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x460bca` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x460bca` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x460bca` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x460bd2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 314 | `0x460bd4` | **CBRANCH** | `` | `(ram, 0x460be4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x460bda` | **FLOAT_MULT** | `(unique, 0x100000ed, 4)` | `(unique, 0x1000006d, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 316 | `0x460be4` | **MULTIEQUAL** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (ram, 0xa43248, 1), (ram, 0xa43248, 1)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x460be4` | **MULTIEQUAL** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (ram, 0xa4324c, 4), (ram, 0xa4324c, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x460be4` | **MULTIEQUAL** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (ram, 0xa43250, 4), (ram, 0xa43250, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x460be4` | **MULTIEQUAL** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (ram, 0xa43260, 4), (ram, 0xa43260, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x460be4` | **MULTIEQUAL** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1), (ram, 0xa43264, 1), (ram, 0xa43264, 1)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x460be4` | **MULTIEQUAL** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (ram, 0xa43268, 2), (ram, 0xa43268, 2)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x460be4` | **MULTIEQUAL** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (ram, 0xa43408, 4), (ram, 0xa43408, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x460be4` | **MULTIEQUAL** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (ram, 0xa4340c, 4), (ram, 0xa4340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x460be4` | **MULTIEQUAL** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (ram, 0xa43410, 4), (ram, 0xa43410, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x460be4` | **MULTIEQUAL** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (ram, 0xa43420, 4), (ram, 0xa43420, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x460be4` | **MULTIEQUAL** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (ram, 0xa43424, 4), (ram, 0xa43424, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x460be4` | **MULTIEQUAL** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (ram, 0xa43428, 4), (ram, 0xa43428, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x460be4` | **MULTIEQUAL** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (ram, 0xa4342c, 4), (ram, 0xa4342c, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x460be4` | **MULTIEQUAL** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (ram, 0xa43430, 4), (ram, 0xa43430, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x460be4` | **MULTIEQUAL** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (ram, 0xa43434, 4), (ram, 0xa43434, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x460be4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x460be4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x460be4` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x460be4` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x460be4` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x460be4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000006d, 4), (unique, 0x1000006d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 337 | `0x460be8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Floating-point less-than |
| | | | | | |
| 338 | `0x460bf1` | **CBRANCH** | `` | `(ram, 0x460bfd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 339 | `0x460bf1` | **COPY** | `(unique, 0x100001dd, 2)` | `(register, 0xc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x460bf7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x460bfb` | **COPY** | `(unique, 0x100001df, 2)` | `(register, 0x14, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x460bfd` | **INT_ADD** | `(register, 0x14, 2)` | `(register, 0x14, 2), (const, 0x1, 2)` | Integer addition |
| 343 | `0x460bfd` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(unique, 0x100001db, 2), (unique, 0x100001dd, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x460bfd` | **MULTIEQUAL** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (ram, 0xa43248, 1), (ram, 0xa43248, 1)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x460bfd` | **MULTIEQUAL** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (ram, 0xa4324c, 4), (ram, 0xa4324c, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x460bfd` | **MULTIEQUAL** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (ram, 0xa43250, 4), (ram, 0xa43250, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x460bfd` | **MULTIEQUAL** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (ram, 0xa43260, 4), (ram, 0xa43260, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x460bfd` | **MULTIEQUAL** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1), (ram, 0xa43264, 1), (ram, 0xa43264, 1)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x460bfd` | **MULTIEQUAL** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (ram, 0xa43268, 2), (ram, 0xa43268, 2)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x460bfd` | **MULTIEQUAL** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (ram, 0xa43408, 4), (ram, 0xa43408, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x460bfd` | **MULTIEQUAL** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (ram, 0xa4340c, 4), (ram, 0xa4340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x460bfd` | **MULTIEQUAL** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (ram, 0xa43410, 4), (ram, 0xa43410, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x460bfd` | **MULTIEQUAL** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (ram, 0xa43420, 4), (ram, 0xa43420, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x460bfd` | **MULTIEQUAL** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (ram, 0xa43424, 4), (ram, 0xa43424, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x460bfd` | **MULTIEQUAL** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (ram, 0xa43428, 4), (ram, 0xa43428, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x460bfd` | **MULTIEQUAL** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (ram, 0xa4342c, 4), (ram, 0xa4342c, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x460bfd` | **MULTIEQUAL** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (ram, 0xa43430, 4), (ram, 0xa43430, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x460bfd` | **MULTIEQUAL** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (ram, 0xa43434, 4), (ram, 0xa43434, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x460bfd` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x460bfd` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x460bfd` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x460bfd` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x460bfd` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x460bfd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 365 | `0x460bfe` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x14, 2), (ram, 0xa43268, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 366 | `0x460c05` | **CBRANCH** | `` | `(ram, 0x460b60, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x460c0b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (unique, 0x100001f7, 2)` | Signed integer less-than (<) |
| 368 | `0x460c0b` | **CAST** | `(unique, 0x100001f7, 2)` | `(register, 0xc, 2)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x460c0e` | **CBRANCH** | `` | `(ram, 0x460c3e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x460c10` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x100001f9, 2)` | Sign-extend integer to a larger bit-width |
| 371 | `0x460c10` | **CAST** | `(unique, 0x100001f9, 2)` | `(register, 0xc, 2)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x460c16` | **PTRSUB** | `(unique, 0x1000016b, 4)` | `(const, 0x0, 4), (const, 0xa43390, 4)` | Pointer subtraction or struct field offset access |
| 373 | `0x460c16` | **INT_MULT** | `(unique, 0x100001b7, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 374 | `0x460c16` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016b, 4), (unique, 0x100001b7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x460c1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 376 | `0x460c23` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100001fb, 4)` | Store value to memory address |
| 377 | `0x460c23` | **INDIRECT** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x460c23` | **INDIRECT** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x460c23` | **INDIRECT** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x460c23` | **INDIRECT** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x460c23` | **INDIRECT** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x460c23` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x460c23` | **INDIRECT** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x460c23` | **INDIRECT** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x460c23` | **INDIRECT** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x460c23` | **INDIRECT** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x460c23` | **INDIRECT** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x460c23` | **INDIRECT** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x460c23` | **INDIRECT** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x460c23` | **INDIRECT** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x460c23` | **INDIRECT** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x460c23` | **CAST** | `(unique, 0x100001fb, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x460c25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 394 | `0x460c25` | **PTRSUB** | `(unique, 0x10000173, 4)` | `(const, 0x0, 4), (const, 0xa43394, 4)` | Pointer subtraction or struct field offset access |
| 395 | `0x460c25` | **INT_MULT** | `(unique, 0x100001bf, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 396 | `0x460c25` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4), (unique, 0x100001bf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 397 | `0x460c28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 398 | `0x460c28` | **INDIRECT** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x460c28` | **INDIRECT** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x460c28` | **INDIRECT** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x460c28` | **INDIRECT** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x460c28` | **INDIRECT** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x460c28` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x460c28` | **INDIRECT** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x460c28` | **INDIRECT** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x460c28` | **INDIRECT** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x460c28` | **INDIRECT** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x460c28` | **INDIRECT** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x460c28` | **INDIRECT** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x460c28` | **INDIRECT** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x460c28` | **INDIRECT** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x460c28` | **INDIRECT** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x460c28` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 414 | `0x460c28` | **CAST** | `(unique, 0x100001ff, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x460c2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 416 | `0x460c2b` | **PTRSUB** | `(unique, 0x1000017b, 4)` | `(const, 0x0, 4), (const, 0xa43398, 4)` | Pointer subtraction or struct field offset access |
| 417 | `0x460c2b` | **INT_MULT** | `(unique, 0x100001cb, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 418 | `0x460c2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4), (unique, 0x100001cb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x460c2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 420 | `0x460c2e` | **INDIRECT** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x460c2e` | **INDIRECT** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x460c2e` | **INDIRECT** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x460c2e` | **INDIRECT** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x460c2e` | **INDIRECT** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x460c2e` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x460c2e` | **INDIRECT** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x460c2e` | **INDIRECT** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x460c2e` | **INDIRECT** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x460c2e` | **INDIRECT** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x460c2e` | **INDIRECT** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x460c2e` | **INDIRECT** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x460c2e` | **INDIRECT** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x460c2e` | **INDIRECT** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x460c2e` | **INDIRECT** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x460c2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 436 | `0x460c2e` | **CAST** | `(unique, 0x10000203, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x460c31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 438 | `0x460c31` | **PTRSUB** | `(unique, 0x1000015f, 4)` | `(const, 0x0, 4), (const, 0xa43298, 4)` | Pointer subtraction or struct field offset access |
| 439 | `0x460c31` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000015f, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x460c3c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 441 | `0x460c3c` | **INDIRECT** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x460c3c` | **INDIRECT** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x460c3c` | **INDIRECT** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x460c3c` | **INDIRECT** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x460c3c` | **INDIRECT** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x460c3c` | **INDIRECT** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x460c3c` | **INDIRECT** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x460c3c` | **INDIRECT** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x460c3c` | **INDIRECT** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x460c3c` | **INDIRECT** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x460c3c` | **INDIRECT** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x460c3c` | **INDIRECT** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x460c3c` | **INDIRECT** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x460c3c` | **INDIRECT** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x460c3c` | **INDIRECT** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 456 | `0x460c3e` | **MULTIEQUAL** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1), (ram, 0xa43248, 1), (ram, 0xa43248, 1)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x460c3e` | **MULTIEQUAL** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4), (ram, 0xa4324c, 4), (ram, 0xa4324c, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x460c3e` | **MULTIEQUAL** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4), (ram, 0xa43250, 4), (ram, 0xa43250, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x460c3e` | **MULTIEQUAL** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4), (ram, 0xa43260, 4), (ram, 0xa43260, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x460c3e` | **MULTIEQUAL** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1), (ram, 0xa43264, 1), (ram, 0xa43264, 1)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x460c3e` | **MULTIEQUAL** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2), (ram, 0xa43268, 2), (ram, 0xa43268, 2)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x460c3e` | **MULTIEQUAL** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4), (ram, 0xa43408, 4), (ram, 0xa43408, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x460c3e` | **MULTIEQUAL** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4), (ram, 0xa4340c, 4), (ram, 0xa4340c, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x460c3e` | **MULTIEQUAL** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4), (ram, 0xa43410, 4), (ram, 0xa43410, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x460c3e` | **MULTIEQUAL** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4), (ram, 0xa43420, 4), (ram, 0xa43420, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x460c3e` | **MULTIEQUAL** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4), (ram, 0xa43424, 4), (ram, 0xa43424, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x460c3e` | **MULTIEQUAL** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4), (ram, 0xa43428, 4), (ram, 0xa43428, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x460c3e` | **MULTIEQUAL** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4), (ram, 0xa4342c, 4), (ram, 0xa4342c, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x460c3e` | **MULTIEQUAL** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4), (ram, 0xa43430, 4), (ram, 0xa43430, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x460c3e` | **MULTIEQUAL** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4), (ram, 0xa43434, 4), (ram, 0xa43434, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 471 | `0x460c45` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 472 | `0x460c45` | **COPY** | `(ram, 0xa43248, 1)` | `(ram, 0xa43248, 1)` | Direct copy/assignment of a value |
| 473 | `0x460c45` | **COPY** | `(ram, 0xa4324c, 4)` | `(ram, 0xa4324c, 4)` | Direct copy/assignment of a value |
| 474 | `0x460c45` | **COPY** | `(ram, 0xa43250, 4)` | `(ram, 0xa43250, 4)` | Direct copy/assignment of a value |
| 475 | `0x460c45` | **COPY** | `(ram, 0xa43260, 4)` | `(ram, 0xa43260, 4)` | Direct copy/assignment of a value |
| 476 | `0x460c45` | **COPY** | `(ram, 0xa43264, 1)` | `(ram, 0xa43264, 1)` | Direct copy/assignment of a value |
| 477 | `0x460c45` | **COPY** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2)` | Direct copy/assignment of a value |
| 478 | `0x460c45` | **COPY** | `(ram, 0xa43408, 4)` | `(ram, 0xa43408, 4)` | Direct copy/assignment of a value |
| 479 | `0x460c45` | **COPY** | `(ram, 0xa4340c, 4)` | `(ram, 0xa4340c, 4)` | Direct copy/assignment of a value |
| 480 | `0x460c45` | **COPY** | `(ram, 0xa43410, 4)` | `(ram, 0xa43410, 4)` | Direct copy/assignment of a value |
| 481 | `0x460c45` | **COPY** | `(ram, 0xa43420, 4)` | `(ram, 0xa43420, 4)` | Direct copy/assignment of a value |
| 482 | `0x460c45` | **COPY** | `(ram, 0xa43424, 4)` | `(ram, 0xa43424, 4)` | Direct copy/assignment of a value |
| 483 | `0x460c45` | **COPY** | `(ram, 0xa43428, 4)` | `(ram, 0xa43428, 4)` | Direct copy/assignment of a value |
| 484 | `0x460c45` | **COPY** | `(ram, 0xa4342c, 4)` | `(ram, 0xa4342c, 4)` | Direct copy/assignment of a value |
| 485 | `0x460c45` | **COPY** | `(ram, 0xa43430, 4)` | `(ram, 0xa43430, 4)` | Direct copy/assignment of a value |
| 486 | `0x460c45` | **COPY** | `(ram, 0xa43434, 4)` | `(ram, 0xa43434, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |