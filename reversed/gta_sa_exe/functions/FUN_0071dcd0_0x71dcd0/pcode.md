# P-code Listing: `FUN_0071dcd0`

> **Function:** `FUN_0071dcd0` | **Entry:** `0x71dcd0` | **Total ops:** 298

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined2 | undefined2 | — |
| ushort | ushort | — |
| undefined1 | undefined1 | — |
| float | float | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71dcdb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 1 | `0x71dcdb` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x71dcdb` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x71dcdb` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x71dcec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 5 | `0x71dcec` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x71dcec` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x71dcec` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x71dcfd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 9 | `0x71dcfd` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x71dcfd` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x71dcfd` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x71dcfd` | **COPY** | `(unique, 0x1000029e, 4)` | `(ram, 0xc73cc4, 4)` | Direct copy/assignment of a value |
| 13 | `0x71dcfd` | **COPY** | `(unique, 0x100002a2, 4)` | `(ram, 0xc73f98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x71dd02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x71dd0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x71dd11` | **CBRANCH** | `` | `(ram, 0x71dd14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x71dd13` | **INT_ADD** | `(register, 0x1c, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 18 | `0x71dd14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 19 | `0x71dd14` | **MULTIEQUAL** | `(register, 0x1c, 1)` | `(register, 0x206, 1), (register, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x71dd16` | **CBRANCH** | `` | `(ram, 0x71dd19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x71dd18` | **INT_ADD** | `(register, 0x1c, 1)` | `(register, 0x1c, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 22 | `0x71dd19` | **MULTIEQUAL** | `(register, 0x1c, 1)` | `(register, 0x1c, 1), (register, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x71dd1c` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x1c, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| 24 | `0x71dd1c` | **CBRANCH** | `` | `(ram, 0x71e03d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x71dd26` | **FLOAT_LESS** | `(unique, 0x1000028f, 1)` | `(unique, 0x10000290, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 26 | `0x71dd31` | **CBRANCH** | `` | `(ram, 0x71dd53, 1), (unique, 0x1000028f, 1)` | Conditional branch based on boolean condition |
| 27 | `0x71dd31` | **MULTIEQUAL** | `(unique, 0x10000290, 4)` | `(unique, 0x10000092, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x71dd40` | **FLOAT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x10000290, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x71dd5b` | **FLOAT_LESS** | `(unique, 0x10000228, 1)` | `(const, 0x43b40000, 4), (unique, 0x10000229, 4)` | Floating-point less-than |
| | | | | | |
| 30 | `0x71dd5e` | **CBRANCH** | `` | `(ram, 0x71dd73, 1), (unique, 0x10000228, 1)` | Conditional branch based on boolean condition |
| 31 | `0x71dd5e` | **MULTIEQUAL** | `(unique, 0x10000229, 4)` | `(unique, 0x100000be, 4), (unique, 0x10000290, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x71dd60` | **FLOAT_SUB** | `(unique, 0x100000be, 4)` | `(unique, 0x10000229, 4), (const, 0x43b40000, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x71dd77` | **FLOAT_LESS** | `(unique, 0x10000294, 1)` | `(unique, 0x10000295, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 34 | `0x71dd82` | **CBRANCH** | `` | `(ram, 0x71dda3, 1), (unique, 0x10000294, 1)` | Conditional branch based on boolean condition |
| 35 | `0x71dd82` | **MULTIEQUAL** | `(unique, 0x10000295, 4)` | `(unique, 0x100000e6, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x71dd90` | **FLOAT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x10000295, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x71ddab` | **FLOAT_LESS** | `(unique, 0x1000022d, 1)` | `(const, 0x43b40000, 4), (unique, 0x1000022e, 4)` | Floating-point less-than |
| | | | | | |
| 38 | `0x71ddae` | **CBRANCH** | `` | `(ram, 0x71ddc3, 1), (unique, 0x1000022d, 1)` | Conditional branch based on boolean condition |
| 39 | `0x71ddae` | **MULTIEQUAL** | `(unique, 0x1000022e, 4)` | `(unique, 0x1000010a, 4), (unique, 0x10000295, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x71ddb0` | **FLOAT_SUB** | `(unique, 0x1000010a, 4)` | `(unique, 0x1000022e, 4), (const, 0x43b40000, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x71ddc7` | **FLOAT_LESS** | `(unique, 0x10000299, 1)` | `(unique, 0x1000029a, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 42 | `0x71ddd2` | **CBRANCH** | `` | `(ram, 0x71ddf3, 1), (unique, 0x10000299, 1)` | Conditional branch based on boolean condition |
| 43 | `0x71ddd2` | **MULTIEQUAL** | `(unique, 0x1000029a, 4)` | `(unique, 0x10000132, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x71dde0` | **FLOAT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x1000029a, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x71ddfb` | **FLOAT_LESS** | `(unique, 0x10000232, 1)` | `(const, 0x43b40000, 4), (unique, 0x10000233, 4)` | Floating-point less-than |
| | | | | | |
| 46 | `0x71ddfe` | **CBRANCH** | `` | `(ram, 0x71de13, 1), (unique, 0x10000232, 1)` | Conditional branch based on boolean condition |
| 47 | `0x71ddfe` | **MULTIEQUAL** | `(unique, 0x10000233, 4)` | `(unique, 0x1000014e, 4), (unique, 0x1000029a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x71de00` | **FLOAT_SUB** | `(unique, 0x1000014e, 4)` | `(unique, 0x10000233, 4), (const, 0x43b40000, 4)` | Floating-point subtraction |
| | | | | | |
| 49 | `0x71de1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x71de37` | **CBRANCH** | `` | `(ram, 0x71df5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x71de49` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xc73f98, 4), (const, 0x3e8, 4)` | Signed integer less-than (<) |
| 52 | `0x71de49` | **CBRANCH** | `` | `(ram, 0x71e03d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x71de5c` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xc73f98, 4), (const, 0x12, 4)` | Integer multiplication |
| | | | | | |
| 54 | `0x71de5e` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 55 | `0x71de5e` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x71de5e` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x71de5e` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x71de6d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000025b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 59 | `0x71de6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002be, 4), (register, 0x...` | Store value to memory address |
| 60 | `0x71de6d` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x71de6d` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x71de6d` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x71de6d` | **PTRSUB** | `(unique, 0x1000025b, 4)` | `(const, 0x0, 4), (const, 0xc73fa0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x71de6d` | **CAST** | `(unique, 0x100002be, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x71de74` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 66 | `0x71de74` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x71de74` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x71de74` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x71de83` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000025f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 70 | `0x71de83` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002c2, 4), (register, 0x...` | Store value to memory address |
| 71 | `0x71de83` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x71de83` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x71de83` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x71de83` | **PTRSUB** | `(unique, 0x1000025f, 4)` | `(const, 0x0, 4), (const, 0xc73fa2, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x71de83` | **CAST** | `(unique, 0x100002c2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x71de8a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 77 | `0x71de8a` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x71de8a` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x71de8a` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x71de93` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000263, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 81 | `0x71de93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002c6, 4), (register, 0x...` | Store value to memory address |
| 82 | `0x71de93` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x71de93` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x71de93` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x71de93` | **PTRSUB** | `(unique, 0x10000263, 4)` | `(const, 0x0, 4), (const, 0xc73fa4, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x71de93` | **CAST** | `(unique, 0x100002c6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x71dea0` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 88 | `0x71dea0` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x71dea0` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x71dea0` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x71dea9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000267, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 92 | `0x71dea9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ca, 4), (register, 0x...` | Store value to memory address |
| 93 | `0x71dea9` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x71dea9` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x71dea9` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x71dea9` | **PTRSUB** | `(unique, 0x10000267, 4)` | `(const, 0x0, 4), (const, 0xc73fa6, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x71dea9` | **CAST** | `(unique, 0x100002ca, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x71deb6` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 99 | `0x71deb6` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x71deb6` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x71deb6` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x71debf` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000026b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 103 | `0x71debf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ce, 4), (register, 0x...` | Store value to memory address |
| 104 | `0x71debf` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x71debf` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x71debf` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x71debf` | **PTRSUB** | `(unique, 0x1000026b, 4)` | `(const, 0x0, 4), (const, 0xc73fa8, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x71debf` | **CAST** | `(unique, 0x100002ce, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x71decc` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 110 | `0x71decc` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x71decc` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x71decc` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x71dedb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000026f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 114 | `0x71dedb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002d2, 4), (register, 0x...` | Store value to memory address |
| 115 | `0x71dedb` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x71dedb` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x71dedb` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x71dedb` | **PTRSUB** | `(unique, 0x1000026f, 4)` | `(const, 0x0, 4), (const, 0xc73faa, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x71dedb` | **CAST** | `(unique, 0x100002d2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x71dee2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 121 | `0x71dee2` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x71dee2` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x71dee2` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x71def1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000027b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 125 | `0x71def1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 126 | `0x71def1` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x71def1` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x71def1` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x71def1` | **PTRSUB** | `(unique, 0x1000027b, 4)` | `(const, 0x0, 4), (const, 0xc73fae, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x71def7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 131 | `0x71def7` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x71def7` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x71def7` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x71df06` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000277, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 135 | `0x71df06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 136 | `0x71df06` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x71df06` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x71df06` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x71df06` | **PTRSUB** | `(unique, 0x10000277, 4)` | `(const, 0x0, 4), (const, 0xc73fad, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x71df0c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 141 | `0x71df0c` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x71df0c` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x71df0c` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x71df11` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000273, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 145 | `0x71df11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 146 | `0x71df11` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x71df11` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x71df11` | **PTRSUB** | `(unique, 0x10000273, 4)` | `(const, 0x0, 4), (const, 0xc73fac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x71df1b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x71df1d` | **CBRANCH** | `` | `(ram, 0x71df2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x71df1f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000027f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 152 | `0x71df1f` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x100002d6, 4)` | Load value from memory address |
| 153 | `0x71df1f` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x8000, 2)` | Bitwise OR |
| 154 | `0x71df1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002da, 4), (unique, 0xa2...` | Store value to memory address |
| 155 | `0x71df1f` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x71df1f` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x71df1f` | **PTRSUB** | `(unique, 0x1000027f, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x71df1f` | **CAST** | `(unique, 0x100002d6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 159 | `0x71df1f` | **CAST** | `(unique, 0x100002da, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x71df28` | **BRANCH** | `` | `(ram, 0x71df31, 1)` | Unconditional jump to target address |
| | | | | | |
| 161 | `0x71df2a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000028b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 162 | `0x71df2a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x71df2a` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x7f, 1)` | Bitwise AND |
| 164 | `0x71df2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 165 | `0x71df2a` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x71df2a` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x71df2a` | **PTRSUB** | `(unique, 0x1000028b, 4)` | `(const, 0x0, 4), (const, 0xc73fb1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x71df31` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x71df31` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x71df33` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000283, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 171 | `0x71df33` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100002de, 4)` | Load value from memory address |
| 172 | `0x71df33` | **PTRSUB** | `(unique, 0x10000283, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x71df33` | **CAST** | `(unique, 0x100002de, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x71df3a` | **INT_XOR** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (ram, 0x8d5d68, 2)` | Bitwise exclusive OR |
| | | | | | |
| 175 | `0x71df41` | **SUBPIECE** | `(register, 0x1c, 2)` | `(unique, 0x100002a2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 176 | `0x71df48` | **INT_AND** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 177 | `0x71df4d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000287, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 178 | `0x71df4d` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x100002e2, 4)` | Load value from memory address |
| 179 | `0x71df4d` | **INT_XOR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x0, 2)` | Bitwise exclusive OR |
| 180 | `0x71df4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e6, 4), (unique, 0xa2...` | Store value to memory address |
| 181 | `0x71df4d` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(register, 0x1c, 2), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x71df4d` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x71df4d` | **PTRSUB** | `(unique, 0x10000287, 4)` | `(const, 0x0, 4), (const, 0xc73fb0, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x71df4d` | **CAST** | `(unique, 0x100002e2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 185 | `0x71df4d` | **CAST** | `(unique, 0x100002e6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x71df54` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100002a2, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 187 | `0x71df55` | **COPY** | `(ram, 0xc73f98, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x71df5e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 189 | `0x71df5e` | **COPY** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2)` | Direct copy/assignment of a value |
| 190 | `0x71df5e` | **COPY** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4)` | Direct copy/assignment of a value |
| 191 | `0x71df5e` | **COPY** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x71df68` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xc73cc4, 4), (const, 0x28, 4)` | Signed integer less-than (<) |
| 193 | `0x71df68` | **CBRANCH** | `` | `(ram, 0x71e03d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x71df7b` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xc73cc4, 4), (const, 0x12, 4)` | Integer multiplication |
| | | | | | |
| 195 | `0x71df7d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 196 | `0x71df7d` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x71df7d` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x71df7d` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x71df8c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000237, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 200 | `0x71df8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a6, 4), (register, 0x...` | Store value to memory address |
| 201 | `0x71df8c` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x71df8c` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x71df8c` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x71df8c` | **PTRSUB** | `(unique, 0x10000237, 4)` | `(const, 0x0, 4), (const, 0xc73cc8, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x71df8c` | **CAST** | `(unique, 0x100002a6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x71df93` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 207 | `0x71df93` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x71df93` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x71df93` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x71dfa2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000023b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 211 | `0x71dfa2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002aa, 4), (register, 0x...` | Store value to memory address |
| 212 | `0x71dfa2` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x71dfa2` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x71dfa2` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x71dfa2` | **PTRSUB** | `(unique, 0x1000023b, 4)` | `(const, 0x0, 4), (const, 0xc73cca, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x71dfa2` | **CAST** | `(unique, 0x100002aa, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x71dfa9` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 218 | `0x71dfa9` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x71dfa9` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x71dfa9` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x446, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x71dfb2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000023f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 222 | `0x71dfb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ae, 4), (register, 0x...` | Store value to memory address |
| 223 | `0x71dfb2` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x71dfb2` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x71dfb2` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x71dfb2` | **PTRSUB** | `(unique, 0x1000023f, 4)` | `(const, 0x0, 4), (const, 0xc73ccc, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x71dfb2` | **CAST** | `(unique, 0x100002ae, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x71dfbf` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 229 | `0x71dfbf` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x71dfbf` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x71dfbf` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x71dfc8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000243, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 233 | `0x71dfc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002b2, 4), (register, 0x...` | Store value to memory address |
| 234 | `0x71dfc8` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x71dfc8` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x71dfc8` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x71dfc8` | **PTRSUB** | `(unique, 0x10000243, 4)` | `(const, 0x0, 4), (const, 0xc73cce, 4)` | Pointer subtraction or struct field offset access |
| 238 | `0x71dfc8` | **CAST** | `(unique, 0x100002b2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x71dfd5` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 240 | `0x71dfd5` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x71dfd5` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x71dfd5` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x71dfde` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000247, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 244 | `0x71dfde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002b6, 4), (register, 0x...` | Store value to memory address |
| 245 | `0x71dfde` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x71dfde` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x71dfde` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x71dfde` | **PTRSUB** | `(unique, 0x10000247, 4)` | `(const, 0x0, 4), (const, 0xc73cd0, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x71dfde` | **CAST** | `(unique, 0x100002b6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x71dfeb` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 251 | `0x71dfeb` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x71dfeb` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x71dfeb` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x71dffa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000024b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 255 | `0x71dffa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ba, 4), (register, 0x...` | Store value to memory address |
| 256 | `0x71dffa` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x71dffa` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x71dffa` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x71dffa` | **PTRSUB** | `(unique, 0x1000024b, 4)` | `(const, 0x0, 4), (const, 0xc73cd2, 4)` | Pointer subtraction or struct field offset access |
| 260 | `0x71dffa` | **CAST** | `(unique, 0x100002ba, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x71e001` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 262 | `0x71e001` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x71e001` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x71e001` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x49e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x71e010` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000257, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 266 | `0x71e010` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 267 | `0x71e010` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x71e010` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x71e010` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x71e010` | **PTRSUB** | `(unique, 0x10000257, 4)` | `(const, 0x0, 4), (const, 0xc73cd6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 271 | `0x71e016` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 272 | `0x71e016` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x71e016` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x71e016` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x71e025` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000253, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 276 | `0x71e025` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 277 | `0x71e025` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x71e025` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x71e025` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x71e025` | **PTRSUB** | `(unique, 0x10000253, 4)` | `(const, 0x0, 4), (const, 0xc73cd5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 281 | `0x71e02b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 282 | `0x71e02b` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x71e02b` | **INDIRECT** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x71e02b` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x71e030` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000029e, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 286 | `0x71e031` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000024f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 287 | `0x71e031` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 288 | `0x71e031` | **INDIRECT** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x71e031` | **INDIRECT** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x71e031` | **PTRSUB** | `(unique, 0x1000024f, 4)` | `(const, 0x0, 4), (const, 0xc73cd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 291 | `0x71e03d` | **MULTIEQUAL** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2), (ram, 0x8d5d68, 2...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x71e03d` | **MULTIEQUAL** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4), (ram, 0xc73cc4, 4...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x71e03d` | **MULTIEQUAL** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4), (ram, 0xc73f98, 4), (ram, 0xc73f98, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 294 | `0x71e040` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 295 | `0x71e040` | **COPY** | `(ram, 0x8d5d68, 2)` | `(ram, 0x8d5d68, 2)` | Direct copy/assignment of a value |
| 296 | `0x71e040` | **COPY** | `(ram, 0xc73cc4, 4)` | `(ram, 0xc73cc4, 4)` | Direct copy/assignment of a value |
| 297 | `0x71e040` | **COPY** | `(ram, 0xc73f98, 4)` | `(ram, 0xc73f98, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_XOR** | Bitwise exclusive OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |