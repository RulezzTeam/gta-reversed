# P-code Listing: `FUN_00554650`

> **Function:** `FUN_00554650` | **Entry:** `0x554650` | **Total ops:** 364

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
| `FUN_0052cee0` | `0x52cee0` | — | [method.md](../FUN_0052cee0_0x52cee0/method.md) | No |
| `FUN_00536bc0` | `0x536bc0` | — | [method.md](../FUN_00536bc0_0x536bc0/method.md) | No |
| `FUN_0071fae0` | `0x71fae0` | — | [method.md](../FUN_0071fae0_0x71fae0/method.md) | No |
| `FUN_00553f60` | `0x553f60` | — | [method.md](../FUN_00553f60_0x553f60/method.md) | No |
| `FUN_00553710` | `0x553710` | — | [method.md](../FUN_00553710_0x553710/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| byte * | byte | — |
| int * | int | — |
| undefined1 * | undefined1 | — |
| char | char | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb745d0` | `DAT_00b745d0` | write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b745d0/code.c) | [references.md](../../data/globals/DAT_00b745d0/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x554650` | **COPY** | `(unique, 0x1000014c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x55465e` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x10000150, 4), (const, 0x22, 4)` | Integer addition |
| 2 | `0x55465e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x55465e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x55465e` | **CAST** | `(unique, 0x10000150, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 5 | `0x55465e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x554663` | **LOAD** | `(unique, 0x10000158, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 7 | `0x554663` | **PTRSUB** | `(unique, 0x100000fc, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x554663` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fc, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x554663` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x55466a` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x1000015c, 4), (const, 0x2f, 4)` | Integer addition |
| 11 | `0x55466a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x55466a` | **CAST** | `(unique, 0x1000015c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 13 | `0x55466a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x55466d` | **INT_ZEXT** | `(unique, 0x1000003f, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x554670` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003f, 4), (ram, 0xb72914, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x554672` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x554677` | **CBRANCH** | `` | `(ram, 0x554685, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x554679` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x55467b` | **CBRANCH** | `` | `(ram, 0x554685, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x55467e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x554684` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x554684` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 23 | `0x554684` | **COPY** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4)` | Direct copy/assignment of a value |
| 24 | `0x554684` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 25 | `0x554684` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 26 | `0x554684` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x554685` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x55468b` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 29 | `0x55468b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x55468b` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 31 | `0x55468b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x55468b` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x55468b` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x55468b` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x55468b` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x55468b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x55468e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x554692` | **CBRANCH** | `` | `(ram, 0x554709, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x554694` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x554696` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 41 | `0x554696` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x554696` | **CALLIND** | `(unique, 0x10000170, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 43 | `0x554696` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x554696` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x554696` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x554696` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x554696` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x554696` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| 49 | `0x554696` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x554699` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x554699` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000174, 4)` | Load value from memory address |
| 52 | `0x554699` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x554699` | **CAST** | `(unique, 0x10000174, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x55469f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x55469f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x5546a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x5546a8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52cee0, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| 58 | `0x5546a8` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5546a8` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5546a8` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5546a8` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5546a8` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x5546b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x5546b2` | **CBRANCH** | `` | `(ram, 0x5546f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x5546b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x5546b7` | **CBRANCH** | `` | `(ram, 0x5546df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5546b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 68 | `0x5546b9` | **PTRSUB** | `(unique, 0x10000100, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x5546b9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000100, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x5546c0` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 71 | `0x5546c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x5546c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5546c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x5546c5` | **CBRANCH** | `` | `(ram, 0x5546df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x5546c7` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x5546cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x5546cc` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5546cc` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4), (ram, 0xb745d0, 4...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5546cc` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4), (ram, 0xb76870, 4...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5546cc` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4), (ram, 0xb76874, 4...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5546cc` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4), (ram, 0xb76878, 4...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5546cc` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5546cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x5546cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x5546d1` | **CBRANCH** | `` | `(ram, 0x554742, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x5546d3` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 87 | `0x5546d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x5546d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5546d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x5546d8` | **CBRANCH** | `` | `(ram, 0x55473d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x5546da` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 92 | `0x5546da` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5546dd` | **BRANCH** | `` | `(ram, 0x554751, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x5546df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014c, 4)` | Load value from memory address |
| | | | | | |
| 95 | `0x5546e3` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 96 | `0x5546e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x5546e3` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 98 | `0x5546e3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5546e3` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5546e3` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5546e3` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5546e3` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5546e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x5546e9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x5546ef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 106 | `0x5546ef` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 107 | `0x5546ef` | **COPY** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4)` | Direct copy/assignment of a value |
| 108 | `0x5546ef` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 109 | `0x5546ef` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 110 | `0x5546ef` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x5546f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x5546f3` | **CBRANCH** | `` | `(ram, 0x5546cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x5546f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 114 | `0x5546f5` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x5546f5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000104, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x5546fc` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 117 | `0x5546fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x5546fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5546ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x554701` | **CBRANCH** | `` | `(ram, 0x5546cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x554703` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000017c, 4), (const, 0xff, 1)` | Store value to memory address |
| 122 | `0x554703` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x554703` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x554703` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x554703` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x554703` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x554703` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x554703` | **CAST** | `(unique, 0x1000017c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x554707` | **BRANCH** | `` | `(ram, 0x5546cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x554709` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x55470b` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 132 | `0x55470b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x55470b` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 134 | `0x55470b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x55470b` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x55470b` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x55470b` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x55470b` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x55470b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x55470e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x554710` | **CBRANCH** | `` | `(ram, 0x5546cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x554714` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x536bc0, 8)` | Direct function call |
| 143 | `0x554714` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x554714` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x554714` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x554714` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x554714` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x554719` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x55471b` | **CBRANCH** | `` | `(ram, 0x554835, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x554723` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71fae0, 8)` | Direct function call |
| 151 | `0x554723` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x554723` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x554723` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x554723` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x554723` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x554728` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x55472a` | **CBRANCH** | `` | `(ram, 0x554835, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x554733` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x55473c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 160 | `0x55473c` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 161 | `0x55473c` | **COPY** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4)` | Direct copy/assignment of a value |
| 162 | `0x55473c` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 163 | `0x55473c` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 164 | `0x55473c` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x55473d` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 166 | `0x55473d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x554740` | **BRANCH** | `` | `(ram, 0x554751, 1)` | Unconditional jump to target address |
| | | | | | |
| 168 | `0x554742` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x554742` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x554745` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 171 | `0x554747` | **CBRANCH** | `` | `(ram, 0x55474e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x554749` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 173 | `0x554749` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x55474c` | **BRANCH** | `` | `(ram, 0x554751, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x55474e` | **PTRADD** | `(unique, 0x10000188, 4)` | `(unique, 0x1000014c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 176 | `0x55474e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x554751` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 178 | `0x554751` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x554753` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x554753` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x554756` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x554756` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x554761` | **FLOAT_SUB** | `(unique, 0x100000bb, 4)` | `(unique, 0x17200, 4), (ram, 0xb76870, 4)` | Floating-point subtraction |
| | | | | | |
| 184 | `0x554773` | **FLOAT_SUB** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4), (ram, 0xb76874, 4)` | Floating-point subtraction |
| | | | | | |
| 185 | `0x554781` | **FLOAT_SUB** | `(unique, 0x100000d3, 4)` | `(unique, 0x17200, 4), (ram, 0xb76878, 4)` | Floating-point subtraction |
| | | | | | |
| 186 | `0x554789` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(unique, 0x100000d3, 4), (unique, 0x100000d3, 4)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x55478d` | **FLOAT_MULT** | `(unique, 0x100000df, 4)` | `(unique, 0x100000e3, 4), (unique, 0x100000e3, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x55478f` | **FLOAT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000cf, 4)` | Floating-point addition |
| | | | | | |
| 189 | `0x554793` | **FLOAT_MULT** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000bb, 4), (unique, 0x100000bb, 4)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x554795` | **FLOAT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000cb, 4)` | Floating-point addition |
| | | | | | |
| 191 | `0x554797` | **FLOAT_SQRT** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000c3, 4)` | Floating-point square root |
| | | | | | |
| 192 | `0x5547a7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x100000c7, 4)` | Store value to memory address |
| 193 | `0x5547a7` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5547a7` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5547a7` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5547a7` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5547a7` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x5547a9` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000019c, 4), (const, 0x35, 4)` | Integer addition |
| 199 | `0x5547a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x5547a9` | **CAST** | `(unique, 0x1000019c, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| 201 | `0x5547a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x5547ae` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 203 | `0x5547ae` | **CBRANCH** | `` | `(ram, 0x5547fe, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x5547b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 205 | `0x5547b2` | **CBRANCH** | `` | `(ram, 0x5547b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x5547b4` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer addition |
| 207 | `0x5547b4` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x5547b4` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 209 | `0x5547b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 210 | `0x5547b4` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5547b4` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5547b4` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5547b4` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5547b4` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5547b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x5547b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001a8, 4)` | Load value from memory address |
| 217 | `0x5547b7` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x5547b7` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x5547b7` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x5547b7` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x5547b7` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x5547b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 223 | `0x5547b7` | **CAST** | `(unique, 0x100001a8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x5547bb` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 225 | `0x5547bb` | **CBRANCH** | `` | `(ram, 0x5547df, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x5547c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 227 | `0x5547c5` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xb745d0, 4), (unique, 0x1000014...` | Store value to memory address |
| 228 | `0x5547c5` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5547c5` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5547c5` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5547c5` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5547c5` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x5547cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 234 | `0x5547cd` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5547cd` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5547cd` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5547cd` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5547cd` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5547cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb745d0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x5547d5` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0xb745d0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x5547dd` | **BRANCH** | `` | `(ram, 0x5547e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x5547df` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001ac, 4), (const, 0x35, 4)` | Integer addition |
| 243 | `0x5547df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 244 | `0x5547df` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5547df` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5547df` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5547df` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5547df` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5547df` | **CAST** | `(unique, 0x100001ac, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| 250 | `0x5547df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x5547e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x5547e3` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5547e3` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(register, 0x0, 4), (ram, 0xb745d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x5547e3` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5547e3` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x5547e3` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x5547e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x5547e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 259 | `0x5547e8` | **CBRANCH** | `` | `(ram, 0x5547f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x5547ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014c, 4)` | Load value from memory address |
| | | | | | |
| 261 | `0x5547ee` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 262 | `0x5547ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x5547ee` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 264 | `0x5547ee` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5547ee` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5547ee` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5547ee` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5547ee` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5547ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x5547f1` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x5547f1` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x5547f1` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x5547f1` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x5547f1` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 275 | `0x5547f4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x5547fd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 277 | `0x5547fd` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 278 | `0x5547fd` | **COPY** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4)` | Direct copy/assignment of a value |
| 279 | `0x5547fd` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 280 | `0x5547fd` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 281 | `0x5547fd` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x55480a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x553f60, 8), (unique, 0x1000014c, 4), (unique, 0x1...` | Direct function call |
| 283 | `0x55480a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x55480a` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x55480a` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x55480a` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x55480a` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x554812` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 289 | `0x554815` | **CBRANCH** | `` | `(ram, 0x554837, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x554817` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100001b8, 4)` | Load value from memory address |
| 291 | `0x554817` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 292 | `0x554817` | **CAST** | `(unique, 0x100001b8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x55481a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 294 | `0x55481a` | **CBRANCH** | `` | `(ram, 0x554837, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x55481c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 296 | `0x55481e` | **CBRANCH** | `` | `(ram, 0x554829, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x554820` | **LOAD** | `(unique, 0x10000148, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x554820` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 299 | `0x554820` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 300 | `0x554820` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000148, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 301 | `0x554824` | **CBRANCH** | `` | `(ram, 0x554829, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x554826` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer addition |
| 303 | `0x554826` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x554826` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 305 | `0x554826` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 306 | `0x554826` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x554826` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x554826` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x554826` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x554826` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x554826` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x554829` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 313 | `0x554829` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x554829` | **MULTIEQUAL** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (ram, 0xb745d0, 4), (ram, 0xb745d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x554829` | **MULTIEQUAL** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (ram, 0xb76870, 4), (ram, 0xb76870, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x554829` | **MULTIEQUAL** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (ram, 0xb76874, 4), (ram, 0xb76874, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x554829` | **MULTIEQUAL** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (ram, 0xb76878, 4), (ram, 0xb76878, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 318 | `0x55482d` | **CALL** | `` | `(ram, 0x553710, 8), (unique, 0x1000014c, 4), (unique, 0x1...` | Direct function call |
| 319 | `0x55482d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x55482d` | **INDIRECT** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x55482d` | **INDIRECT** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x55482d` | **INDIRECT** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x55482d` | **INDIRECT** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x554837` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 325 | `0x554837` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 326 | `0x554837` | **COPY** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4)` | Direct copy/assignment of a value |
| 327 | `0x554837` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 328 | `0x554837` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 329 | `0x554837` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 330 | `0x554837` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 331 | `0x554837` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 332 | `0x554837` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 333 | `0x554837` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x55483e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 335 | `0x55483e` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 336 | `0x55483e` | **COPY** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4)` | Direct copy/assignment of a value |
| 337 | `0x55483e` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 338 | `0x55483e` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 339 | `0x55483e` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 340 | `0x55483e` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 341 | `0x55483e` | **COPY** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4)` | Direct copy/assignment of a value |
| 342 | `0x55483e` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 343 | `0x55483e` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 344 | `0x55483e` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 345 | `0x55483e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 346 | `0x55483e` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 347 | `0x55483e` | **COPY** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4)` | Direct copy/assignment of a value |
| 348 | `0x55483e` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 349 | `0x55483e` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 350 | `0x55483e` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 351 | `0x55483e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 352 | `0x55483e` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 353 | `0x55483e` | **COPY** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4)` | Direct copy/assignment of a value |
| 354 | `0x55483e` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 355 | `0x55483e` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 356 | `0x55483e` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 357 | `0x55483e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 358 | `0x55483e` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 359 | `0x55483e` | **COPY** | `(ram, 0xb745d0, 4)` | `(ram, 0xb745d0, 4)` | Direct copy/assignment of a value |
| 360 | `0x55483e` | **COPY** | `(ram, 0xb76870, 4)` | `(ram, 0xb76870, 4)` | Direct copy/assignment of a value |
| 361 | `0x55483e` | **COPY** | `(ram, 0xb76874, 4)` | `(ram, 0xb76874, 4)` | Direct copy/assignment of a value |
| 362 | `0x55483e` | **COPY** | `(ram, 0xb76878, 4)` | `(ram, 0xb76878, 4)` | Direct copy/assignment of a value |
| 363 | `0x55483e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |