# P-code Listing: `FUN_00553f60`

> **Function:** `FUN_00553f60` | **Entry:** `0x553f60` | **Total ops:** 464

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00553710` | `0x553710` | — | [method.md](../FUN_00553710_0x553710/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `FUN_0071fae0` | `0x71fae0` | — | [method.md](../FUN_0071fae0_0x71fae0/method.md) | No |
| `FUN_005534b0` | `0x5534b0` | — | [method.md](../FUN_005534b0_0x5534b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x553f60` | **COPY** | `(unique, 0x100001ca, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x553f60` | **COPY** | `(unique, 0x100001ce, 4)` | `(unique, 0x100001e2, 4)` | Direct copy/assignment of a value |
| 2 | `0x553f60` | **CAST** | `(unique, 0x100001e2, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x553f66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x553f66` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x553f6e` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x100001e6, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x553f6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x553f6e` | **CAST** | `(unique, 0x100001e6, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 8 | `0x553f6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x553f71` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 10 | `0x553f71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x553f71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x553f74` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x100001f2, 4), (const, 0x1c, 4)` | Integer addition |
| 13 | `0x553f74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x553f74` | **CAST** | `(unique, 0x100001f2, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 15 | `0x553f74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x553f77` | **FLOAT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0xa900, 4), (ram, 0xb76848, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x553f83` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x553f8b` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x100001fa, 4), (const, 0x18, 4)` | Integer addition |
| 19 | `0x553f8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x553f8b` | **FLOAT_MULT** | `(unique, 0x1000013d, 4)` | `(ram, 0xb6f118, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 21 | `0x553f8b` | **CAST** | `(unique, 0x100001fa, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 22 | `0x553f8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x553f92` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000013d, 4), (unique, 0x10000139, 4)` | Floating-point less-than |
| | | | | | |
| 24 | `0x553f99` | **CBRANCH** | `` | `(ram, 0x553fa7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x553f99` | **COPY** | `(unique, 0x100001de, 4)` | `(unique, 0x10000139, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x553fa5` | **BRANCH** | `` | `(ram, 0x553fab, 1)` | Unconditional jump to target address |
| 27 | `0x553fa5` | **COPY** | `(unique, 0x100001da, 4)` | `(unique, 0x1000013d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x553fab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x553fab` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100001da, 4), (unique, 0x100001de, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x553fab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x553fae` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000202, 4)` | Signed integer less-than (<) |
| 32 | `0x553fae` | **CAST** | `(unique, 0x10000202, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x553fb0` | **CBRANCH** | `` | `(ram, 0x553fdc, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x553fb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb745c0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x553fb9` | **CBRANCH** | `` | `(ram, 0x553fc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x553fbb` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000000, 4)` | Bitwise AND |
| 37 | `0x553fbb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x553fc1` | **CBRANCH** | `` | `(ram, 0x5540fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x553fcc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb745c1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x553fce` | **CBRANCH** | `` | `(ram, 0x553fdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x553fd0` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x40000000, 4)` | Bitwise AND |
| 42 | `0x553fd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x553fd6` | **CBRANCH** | `` | `(ram, 0x5540fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x553fdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x553fde` | **CBRANCH** | `` | `(ram, 0x554028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x553fe0` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x100001ce, 4), (const, 0x18, 4)` | Integer addition |
| 47 | `0x553fe0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x553fe0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x553fe3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 50 | `0x553fec` | **CBRANCH** | `` | `(ram, 0x553ff4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x553fec` | **COPY** | `(unique, 0x100001d2, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x553ff0` | **COPY** | `(unique, 0x100001d6, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x553ff4` | **MULTIEQUAL** | `(unique, 0x10000047, 4)` | `(unique, 0x100001d2, 4), (unique, 0x100001d6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x553ffc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x43160000, 4), (unique, 0x10000047, 4)` | Floating-point less-than |
| | | | | | |
| 55 | `0x553fff` | **CBRANCH** | `` | `(ram, 0x554013, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x554001` | **FLOAT_MULT** | `(unique, 0x1000004b, 4)` | `(unique, 0x10000047, 4), (const, 0x3d888889, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x554007` | **FLOAT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x1000004b, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 58 | `0x554007` | **CAST** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x554011` | **BRANCH** | `` | `(ram, 0x554015, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x554015` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x554015` | **INT_AND** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 62 | `0x554015` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000004f, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x554018` | **CBRANCH** | `` | `(ram, 0x554028, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x554020` | **FLOAT_MULT** | `(unique, 0x10000156, 4)` | `(ram, 0x8cd804, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x554028` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x554028` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x554028` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (unique, 0x10000156, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x55402a` | **CBRANCH** | `` | `(ram, 0x554072, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x55402c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x55402e` | **CBRANCH** | `` | `(ram, 0x55412d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x554034` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 72 | `0x554034` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x554034` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x554038` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 75 | `0x554038` | **CBRANCH** | `` | `(ram, 0x55412d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x554042` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000236, 4), (stack, 0xc, 4)` | Floating-point addition |
| 77 | `0x554042` | **CAST** | `(unique, 0x10000236, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x554046` | **FLOAT_SUB** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000078, 4), (const, 0x41a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 79 | `0x55404c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000007c, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 80 | `0x554055` | **CBRANCH** | `` | `(ram, 0x55412d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x554061` | **CALL** | `` | `(ram, 0x553710, 8), (unique, 0x100001ca, 4), (stack, 0xc, 4)` | Direct function call |
| 82 | `0x554061` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x554061` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x554061` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x554061` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x554061` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x55406b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x554071` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 89 | `0x554071` | **COPY** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4)` | Direct copy/assignment of a value |
| 90 | `0x554071` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 91 | `0x554071` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 92 | `0x554071` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 93 | `0x554071` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x554076` | **FLOAT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x1000020e, 4), (stack, 0xc, 4)` | Floating-point addition |
| 95 | `0x554076` | **CAST** | `(unique, 0x1000020e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x55407a` | **FLOAT_SUB** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000009c, 4), (const, 0x41a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 97 | `0x554080` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a0, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 98 | `0x554089` | **CBRANCH** | `` | `(ram, 0x55412d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x55408f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x55408f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x554092` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x554094` | **CBRANCH** | `` | `(ram, 0x5540a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x554096` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ca, 4)` | Load value from memory address |
| | | | | | |
| 104 | `0x55409a` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 105 | `0x55409a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x55409a` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 107 | `0x55409a` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x55409a` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x55409a` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x55409a` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x55409a` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x55409a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x55409d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x55409d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x5540a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x5540a2` | **CBRANCH** | `` | `(ram, 0x5540fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x5540a4` | **LOAD** | `(unique, 0x100001c2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x5540a4` | **MULTIEQUAL** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (ram, 0x8cd804, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5540a4` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5540a4` | **MULTIEQUAL** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (ram, 0xb745c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5540a4` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5540a4` | **MULTIEQUAL** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (ram, 0xb76848, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5540a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 124 | `0x5540a4` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001c2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 125 | `0x5540a7` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 126 | `0x5540a9` | **CBRANCH** | `` | `(ram, 0x5540fe, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x5540ad` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 128 | `0x5540ad` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5540ad` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5540ad` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5540ad` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5540ad` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x5540b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x5540b4` | **CBRANCH** | `` | `(ram, 0x55410d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x5540b8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71fae0, 8)` | Direct function call |
| 136 | `0x5540b8` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5540b8` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5540b8` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5540b8` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5540b8` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x5540bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x5540bf` | **CBRANCH** | `` | `(ram, 0x55410d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x5540c1` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x100001ce, 4), (const, 0xc, 4)` | Integer addition |
| 144 | `0x5540c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x5540c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x5540c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x5540c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x5540c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x5540cb` | **CBRANCH** | `` | `(ram, 0x5540d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x5540cd` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8000, 4)` | Bitwise OR |
| | | | | | |
| 151 | `0x5540d3` | **BRANCH** | `` | `(ram, 0x5540db, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x5540d5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff7fff, 4)` | Bitwise AND |
| | | | | | |
| 153 | `0x5540db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 154 | `0x5540db` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 155 | `0x5540dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 156 | `0x5540dd` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5540dd` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5540dd` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5540dd` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5540dd` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5540dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x5540e0` | **CBRANCH** | `` | `(ram, 0x554104, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x5540e2` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(unique, 0x100001ce, 4), (const, 0xc, 4)` | Integer addition |
| 164 | `0x5540e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x5540e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 166 | `0x5540e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x5540e5` | **CBRANCH** | `` | `(ram, 0x5540ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x5540e7` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x17200, 4), (const, 0x35, 4)` | Integer addition |
| 169 | `0x5540e7` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x5540e7` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 171 | `0x5540e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 172 | `0x5540e7` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5540e7` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5540e7` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5540e7` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5540e7` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5540e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x5540ea` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 179 | `0x5540ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x5540ea` | **MULTIEQUAL** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (ram, 0x8cd804, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5540ea` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5540ea` | **MULTIEQUAL** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (ram, 0xb745c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x5540ea` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5540ea` | **MULTIEQUAL** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (ram, 0xb76848, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x5540ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x5540ee` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 187 | `0x5540ee` | **CBRANCH** | `` | `(ram, 0x554104, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x5540f6` | **CALL** | `` | `(ram, 0x553710, 8), (unique, 0x100001ca, 4), (stack, 0xc, 4)` | Direct function call |
| 189 | `0x5540f6` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5540f6` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5540f6` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5540f6` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5540f6` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x5540fe` | **MULTIEQUAL** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (ram, 0x8cd804, 4), (ram, 0x8cd804, 4...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5540fe` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5540fe` | **MULTIEQUAL** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (ram, 0xb745c0, 1), (ram, 0xb745c0, 1...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x5540fe` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1), (ram, 0xb745c1, 1...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5540fe` | **MULTIEQUAL** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (ram, 0xb76848, 4), (ram, 0xb76848, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x554100` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 200 | `0x554100` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 201 | `0x554100` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 202 | `0x554100` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 203 | `0x554100` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 204 | `0x554100` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x554103` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 206 | `0x554103` | **COPY** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4)` | Direct copy/assignment of a value |
| 207 | `0x554103` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 208 | `0x554103` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 209 | `0x554103` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 210 | `0x554103` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |
| 211 | `0x554103` | **COPY** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4)` | Direct copy/assignment of a value |
| 212 | `0x554103` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 213 | `0x554103` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 214 | `0x554103` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 215 | `0x554103` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |
| 216 | `0x554103` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 217 | `0x554103` | **COPY** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4)` | Direct copy/assignment of a value |
| 218 | `0x554103` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 219 | `0x554103` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 220 | `0x554103` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 221 | `0x554103` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |
| 222 | `0x554103` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 223 | `0x554103` | **COPY** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4)` | Direct copy/assignment of a value |
| 224 | `0x554103` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 225 | `0x554103` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 226 | `0x554103` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 227 | `0x554103` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |
| 228 | `0x554103` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 229 | `0x554103` | **COPY** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4)` | Direct copy/assignment of a value |
| 230 | `0x554103` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 231 | `0x554103` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 232 | `0x554103` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 233 | `0x554103` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |
| 234 | `0x554103` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 235 | `0x554103` | **COPY** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4)` | Direct copy/assignment of a value |
| 236 | `0x554103` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 237 | `0x554103` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 238 | `0x554103` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 239 | `0x554103` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |
| 240 | `0x554103` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 241 | `0x554104` | **MULTIEQUAL** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (ram, 0x8cd804, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x554104` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x554104` | **MULTIEQUAL** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (ram, 0xb745c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x554104` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x554104` | **MULTIEQUAL** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (ram, 0xb76848, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x554106` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x55410c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 248 | `0x55410c` | **COPY** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4)` | Direct copy/assignment of a value |
| 249 | `0x55410c` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 250 | `0x55410c` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 251 | `0x55410c` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 252 | `0x55410c` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x55410d` | **MULTIEQUAL** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (ram, 0x8cd804, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x55410d` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x55410d` | **MULTIEQUAL** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (ram, 0xb745c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x55410d` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x55410d` | **MULTIEQUAL** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (ram, 0xb76848, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x55410f` | **INT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x100001ce, 4), (const, 0x12, 4)` | Integer addition |
| 259 | `0x55410f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x55410f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x554113` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000cb, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 262 | `0x554113` | **INT_AND** | `(unique, 0x100000cb, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 263 | `0x554115` | **CBRANCH** | `` | `(ram, 0x55411b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x554117` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x100001ce, 4), (const, 0xc, 4)` | Integer addition |
| 265 | `0x554117` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 266 | `0x554117` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x554117` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x554117` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x554117` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x554117` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x554117` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x55411b` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 273 | `0x55411b` | **MULTIEQUAL** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (ram, 0x8cd804, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x55411b` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x55411b` | **MULTIEQUAL** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (ram, 0xb745c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x55411b` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x55411b` | **MULTIEQUAL** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (ram, 0xb76848, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x554120` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x100001ce, 4), (const, 0x12, 4)` | Integer addition |
| 279 | `0x554120` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 280 | `0x554120` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x554120` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x554120` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x554120` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x554120` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x554120` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x554126` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x55412c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 288 | `0x55412c` | **COPY** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4)` | Direct copy/assignment of a value |
| 289 | `0x55412c` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 290 | `0x55412c` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 291 | `0x55412c` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 292 | `0x55412c` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x55412d` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 294 | `0x55412d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 295 | `0x554133` | **CBRANCH** | `` | `(ram, 0x5540fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 296 | `0x554135` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 297 | `0x554137` | **CBRANCH** | `` | `(ram, 0x5541e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x554141` | **FLOAT_SUB** | `(unique, 0x100000d1, 4)` | `(stack, 0xc, 4), (const, 0x41a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 299 | `0x554147` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (unique, 0x100000d1, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 300 | `0x554150` | **CBRANCH** | `` | `(ram, 0x5541e6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x554156` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x554156` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x554159` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 304 | `0x55415b` | **CBRANCH** | `` | `(ram, 0x55416b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x55415d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ca, 4)` | Load value from memory address |
| | | | | | |
| 306 | `0x554161` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 307 | `0x554161` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x554161` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 309 | `0x554161` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x554161` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x554161` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x554161` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x554161` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x554161` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x554164` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x554164` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x554167` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 318 | `0x554169` | **CBRANCH** | `` | `(ram, 0x5540fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x55416b` | **LOAD** | `(unique, 0x100001c6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x55416b` | **MULTIEQUAL** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (ram, 0x8cd804, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x55416b` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x55416b` | **MULTIEQUAL** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (ram, 0xb745c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x55416b` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x55416b` | **MULTIEQUAL** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (ram, 0xb76848, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x55416b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 326 | `0x55416b` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100001c6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 327 | `0x55416e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 328 | `0x554170` | **CBRANCH** | `` | `(ram, 0x5540fe, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x554174` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 330 | `0x554174` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x554174` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x554174` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x554174` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x554174` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x554179` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 336 | `0x55417b` | **CBRANCH** | `` | `(ram, 0x5541c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x55417f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x71fae0, 8)` | Direct function call |
| 338 | `0x55417f` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x55417f` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x55417f` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x55417f` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x55417f` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x554184` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 344 | `0x554186` | **CBRANCH** | `` | `(ram, 0x5541c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x554188` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x554188` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x55418b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x55418b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x55418e` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8000, 4)` | Bitwise OR |
| | | | | | |
| 350 | `0x554194` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x554196` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 352 | `0x554196` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x554196` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x554196` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x554196` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x554196` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x554196` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 358 | `0x554199` | **CBRANCH** | `` | `(ram, 0x5541b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x55419b` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 360 | `0x55419b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x55419b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x55419f` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 363 | `0x55419f` | **CBRANCH** | `` | `(ram, 0x5541b5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x5541a7` | **CALL** | `` | `(ram, 0x553710, 8), (unique, 0x100001ca, 4), (stack, 0xc, 4)` | Direct function call |
| 365 | `0x5541a7` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5541a7` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5541a7` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5541a7` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5541a7` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 370 | `0x5541b1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x5541b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 372 | `0x5541b4` | **COPY** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4)` | Direct copy/assignment of a value |
| 373 | `0x5541b4` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 374 | `0x5541b4` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 375 | `0x5541b4` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 376 | `0x5541b4` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x5541bb` | **CALL** | `` | `(ram, 0x5534b0, 8), (unique, 0x100001ca, 4), (stack, 0xc, 4)` | Direct function call |
| 378 | `0x5541bb` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5541bb` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5541bb` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5541bb` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5541bb` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 383 | `0x5541c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 384 | `0x5541c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 385 | `0x5541c8` | **COPY** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4)` | Direct copy/assignment of a value |
| 386 | `0x5541c8` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 387 | `0x5541c8` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 388 | `0x5541c8` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 389 | `0x5541c8` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x5541c9` | **MULTIEQUAL** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (ram, 0x8cd804, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x5541c9` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x5541c9` | **MULTIEQUAL** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (ram, 0xb745c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x5541c9` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x5541c9` | **MULTIEQUAL** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (ram, 0xb76848, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 395 | `0x5541cb` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x100001ce, 4), (const, 0x12, 4)` | Integer addition |
| 396 | `0x5541cb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 397 | `0x5541cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x5541cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000129, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 399 | `0x5541cf` | **INT_AND** | `(unique, 0x10000129, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 400 | `0x5541d1` | **CBRANCH** | `` | `(ram, 0x5541d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x5541d3` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x100001ce, 4), (const, 0xc, 4)` | Integer addition |
| 402 | `0x5541d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 403 | `0x5541d3` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5541d3` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5541d3` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5541d3` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5541d3` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5541d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x5541d7` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 410 | `0x5541d7` | **MULTIEQUAL** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (ram, 0x8cd804, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x5541d7` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x5541d7` | **MULTIEQUAL** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (ram, 0xb745c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x5541d7` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x5541d7` | **MULTIEQUAL** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (ram, 0xb76848, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 415 | `0x5541dc` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x100001ce, 4), (const, 0x12, 4)` | Integer addition |
| 416 | `0x5541dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 417 | `0x5541dc` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5541dc` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5541dc` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5541dc` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5541dc` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5541dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x5541e2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x5541e5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 425 | `0x5541e5` | **COPY** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4)` | Direct copy/assignment of a value |
| 426 | `0x5541e5` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 427 | `0x5541e5` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 428 | `0x5541e5` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 429 | `0x5541e5` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x5541ea` | **FLOAT_SUB** | `(unique, 0x1000010a, 4)` | `(stack, 0xc, 4), (const, 0x42480000, 4)` | Floating-point subtraction |
| | | | | | |
| 431 | `0x5541f0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000010a, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 432 | `0x5541f9` | **CBRANCH** | `` | `(ram, 0x5540fe, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x554203` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 434 | `0x554205` | **CBRANCH** | `` | `(ram, 0x5540fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x55420b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 436 | `0x55420b` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 437 | `0x55420d` | **CBRANCH** | `` | `(ram, 0x5540fe, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 438 | `0x554213` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x554213` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x554216` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 441 | `0x554218` | **CBRANCH** | `` | `(ram, 0x554221, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 442 | `0x55421a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001ca, 4)` | Load value from memory address |
| | | | | | |
| 443 | `0x55421e` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 444 | `0x55421e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x55421e` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 446 | `0x55421e` | **INDIRECT** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x55421e` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x55421e` | **INDIRECT** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x55421e` | **INDIRECT** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x55421e` | **INDIRECT** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x55421e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x554221` | **MULTIEQUAL** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4), (ram, 0x8cd804, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x554221` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x554221` | **MULTIEQUAL** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1), (ram, 0xb745c0, 1)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x554221` | **MULTIEQUAL** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1), (ram, 0xb745c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x554221` | **MULTIEQUAL** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4), (ram, 0xb76848, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 457 | `0x554223` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 458 | `0x554229` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 459 | `0x554229` | **COPY** | `(ram, 0x8cd804, 4)` | `(ram, 0x8cd804, 4)` | Direct copy/assignment of a value |
| 460 | `0x554229` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 461 | `0x554229` | **COPY** | `(ram, 0xb745c0, 1)` | `(ram, 0xb745c0, 1)` | Direct copy/assignment of a value |
| 462 | `0x554229` | **COPY** | `(ram, 0xb745c1, 1)` | `(ram, 0xb745c1, 1)` | Direct copy/assignment of a value |
| 463 | `0x554229` | **COPY** | `(ram, 0xb76848, 4)` | `(ram, 0xb76848, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **CALLIND** | Indirect (virtual/computed) function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |