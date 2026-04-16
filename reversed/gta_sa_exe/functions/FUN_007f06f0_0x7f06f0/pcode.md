# P-code Listing: `FUN_007f06f0`

> **Function:** `FUN_007f06f0` | **Entry:** `0x7f06f0` | **Total ops:** 180

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `FUN_007f0210` | `0x7f0210` | — | [method.md](../FUN_007f0210_0x7f0210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f06fb` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x10000062, 4), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x7f06fb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7f06fb` | **PTRSUB** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4), (const, 0x8e2270, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x7f0700` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x7f0700` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7f0700` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7f0703` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7f0708` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x7f070a` | **CBRANCH** | `` | `(ram, 0x7f07ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7f0710` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 10 | `0x7f0710` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x7f0710` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7f0716` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x7f0718` | **CBRANCH** | `` | `(ram, 0x7f0728, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7f071a` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(stack, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 15 | `0x7f071a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x7f071a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7f0720` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x17200, 4), (const, 0x98, 4)` | Integer addition |
| 18 | `0x7f0720` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 19 | `0x7f0720` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7f0720` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7f0726` | **BRANCH** | `` | `(ram, 0x7f074a, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x7f0728` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x17200, 4), (const, 0x9c, 4)` | Integer addition |
| 23 | `0x7f0728` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x7f0728` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7f072e` | **INT_NOTEQUAL** | `(unique, 0x10000058, 1)` | `(unique, 0x10000054, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x7f0730` | **CBRANCH** | `` | `(ram, 0x7f073e, 1), (unique, 0x10000058, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7f0730` | **MULTIEQUAL** | `(unique, 0x10000050, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7f0730` | **MULTIEQUAL** | `(unique, 0x10000054, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000076, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7f0730` | **COPY** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 30 | `0x7f0730` | **COPY** | `(unique, 0x10000072, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7f0734` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x10000054, 4), (const, 0x9c, 4)` | Integer addition |
| 32 | `0x7f0734` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x7f0734` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7f073c` | **COPY** | `(unique, 0x1000006e, 4)` | `(unique, 0x10000054, 4)` | Direct copy/assignment of a value |
| 35 | `0x7f073c` | **COPY** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7f073e` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(stack, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 37 | `0x7f073e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x7f073e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7f0744` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x10000050, 4), (const, 0x9c, 4)` | Integer addition |
| 40 | `0x7f0744` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 41 | `0x7f0744` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7f0744` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7f074a` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 44 | `0x7f074a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x7f074a` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7f074a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7f0750` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 48 | `0x7f0750` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x7f0750` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7f0750` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7f0753` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x7f0755` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(stack, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 53 | `0x7f0755` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x7f0755` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7f0755` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7f075b` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 57 | `0x7f075b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 58 | `0x7f075b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7f075b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7f0761` | **CBRANCH** | `` | `(ram, 0x7f0777, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x7f0763` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7f0763` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x7f0765` | **CALL** | `` | `(ram, 0x7f0210, 8), (register, 0x4, 4), (stack, 0x4, 4)` | Direct function call |
| 64 | `0x7f0765` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7f0765` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7f0765` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x7f076a` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 68 | `0x7f076a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x7f076a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7f0773` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x7f0775` | **CBRANCH** | `` | `(ram, 0x7f0763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7f0775` | **COPY** | `(unique, 0x10000066, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x7f0777` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 74 | `0x7f0777` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x7f0777` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000066, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7f0777` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7f0777` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7f077f` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 79 | `0x7f077f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x7f077f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7f0782` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 82 | `0x7f0782` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x7f0784` | **CBRANCH** | `` | `(ram, 0x7f07d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x7f078d` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 85 | `0x7f078d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x7f078d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7f0793` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 88 | `0x7f0793` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 89 | `0x7f0793` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7f0793` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7f079c` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 92 | `0x7f079c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x7f079c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x7f07a2` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| | | | | | |
| 95 | `0x7f07a8` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 96 | `0x7f07a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 97 | `0x7f07a8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7f07a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x7f07b1` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 100 | `0x7f07b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x7f07b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7f07b7` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 103 | `0x7f07b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x7f07b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7f07bd` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 106 | `0x7f07c0` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 107 | `0x7f07c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 108 | `0x7f07c0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7f07c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7f07c3` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 111 | `0x7f07c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x7f07c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7f07cf` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 114 | `0x7f07d2` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(ram, 0xc97b24, 4), (const, 0xbc, 4)` | Integer addition |
| 115 | `0x7f07d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 116 | `0x7f07d2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7f07d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7f07d9` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(stack, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 119 | `0x7f07d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x7f07d9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7f07d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x7f07df` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise OR |
| | | | | | |
| 123 | `0x7f07e1` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 124 | `0x7f07e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 125 | `0x7f07e1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7f07e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x7f07e4` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 128 | `0x7f07e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x7f07e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7f07e7` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 131 | `0x7f07e9` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 132 | `0x7f07e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 133 | `0x7f07e9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7f07e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7f07ec` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 136 | `0x7f07ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x7f07ec` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 138 | `0x7f07ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 139 | `0x7f07ec` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7f07ec` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7f07ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x7f07f0` | **CBRANCH** | `` | `(ram, 0x7f0803, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x7f07f2` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 144 | `0x7f07f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x7f07f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x7f07f5` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 147 | `0x7f07f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x7f07f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7f07f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 150 | `0x7f07f8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x7f07fa` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 152 | `0x7f07fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x7f07fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x7f07fd` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 155 | `0x7f07fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x7f07fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x7f0800` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 158 | `0x7f0800` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 159 | `0x7f0800` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7f0800` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7f0803` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 162 | `0x7f0803` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x7f0803` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7f0803` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x7f0809` | **INT_NOTEQUAL** | `(unique, 0x1000005d, 1)` | `(unique, 0x10000059, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x7f080b` | **CBRANCH** | `` | `(ram, 0x7f081a, 1), (unique, 0x1000005d, 1)` | Conditional branch based on boolean condition |
| 167 | `0x7f080b` | **MULTIEQUAL** | `(unique, 0x10000059, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x7f080b` | **MULTIEQUAL** | `(unique, 0x1000005e, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x7f080d` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x10000059, 4), (const, 0x4, 4)` | Integer addition |
| 170 | `0x7f080d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 171 | `0x7f080d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000005e, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7f080d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7f0810` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000059, 4), (const, 0x9c, 4)` | Integer addition |
| 174 | `0x7f0810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 175 | `0x7f0810` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7f081a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 177 | `0x7f081a` | **COPY** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000005e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x7f0820` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 179 | `0x7f0820` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |