# P-code Listing: `FUN_005dc510`

> **Function:** `FUN_005dc510` | **Entry:** `0x5dc510` | **Total ops:** 412

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005db8a0` | `0x5db8a0` | — | [method.md](../FUN_005db8a0_0x5db8a0/method.md) | No |
| `FUN_005dbe40` | `0x5dbe40` | — | [method.md](../FUN_005dbe40_0x5dbe40/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005db7d0` | `0x5db7d0` | — | [method.md](../FUN_005db7d0_0x5db7d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char | char | — |
| float | float | — |
| uint | uint | — |
| float10 | float10 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dc517` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x5dc51d` | **CBRANCH** | `` | `(ram, 0x5dc54d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5dc51d` | **COPY** | `(unique, 0x100002ba, 4)` | `(ram, 0xc0399c, 4)` | Direct copy/assignment of a value |
| 3 | `0x5dc51d` | **COPY** | `(unique, 0x100002e4, 4)` | `(unique, 0x100002ba, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5dc525` | **INT_NOTEQUAL** | `(unique, 0x1000028d, 1)` | `(unique, 0x10000292, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5dc527` | **CBRANCH** | `` | `(ram, 0x5dc543, 1), (unique, 0x1000028d, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5dc527` | **MULTIEQUAL** | `(unique, 0x10000292, 4)` | `(unique, 0x100002e4, 4), (unique, 0x17200, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5dc527` | **MULTIEQUAL** | `(unique, 0x10000296, 4)` | `(ram, 0xc0399c, 4), (unique, 0x10000296, 4), (ram, 0xc039...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5dc527` | **MULTIEQUAL** | `(unique, 0x1000029a, 4)` | `(ram, 0xc03998, 4), (unique, 0x1000029a, 4), (ram, 0xc039...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5dc527` | **MULTIEQUAL** | `(unique, 0x1000029e, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x1000029e, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5dc527` | **MULTIEQUAL** | `(unique, 0x100002a0, 4)` | `(ram, 0xb72914, 4), (unique, 0x100002a0, 4), (ram, 0xb729...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5dc527` | **COPY** | `(unique, 0x100002b4, 2)` | `(unique, 0x1000029e, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x5dc530` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000292, 4)` | Load value from memory address |
| 13 | `0x5dc530` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x5dc533` | **LOAD** | `(unique, 0x10000358, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5dc533` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000292, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5dc533` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000358, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5dc536` | **CBRANCH** | `` | `(ram, 0x5dc53d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5dc538` | **CALL** | `` | `(ram, 0x5db8a0, 8)` | Direct function call |
| 19 | `0x5dc538` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x100002a0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5dc538` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000029e, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5dc538` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(unique, 0x1000029a, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5dc538` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(unique, 0x10000296, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x5dc543` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(unique, 0x100002a0, 4), (unique, 0x1000023b, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5dc543` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100002b4, 2), (unique, 0x100002b6, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5dc543` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(unique, 0x1000029a, 4), (unique, 0x10000235, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5dc543` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(unique, 0x10000296, 4), (unique, 0x10000229, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x5dc546` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5dc54c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 29 | `0x5dc54c` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 30 | `0x5dc54c` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 31 | `0x5dc54c` | **COPY** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4)` | Direct copy/assignment of a value |
| 32 | `0x5dc54c` | **COPY** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5dc553` | **INT_NOTEQUAL** | `(unique, 0x10000224, 1)` | `(unique, 0x10000225, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x5dc555` | **CBRANCH** | `` | `(ram, 0x5dc599, 1), (unique, 0x10000224, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5dc555` | **MULTIEQUAL** | `(unique, 0x10000225, 4)` | `(unique, 0x100002ba, 4), (unique, 0x100002be, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5dc555` | **MULTIEQUAL** | `(unique, 0x10000229, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4), (ram, 0xc0399c, 4...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5dc555` | **MULTIEQUAL** | `(unique, 0x10000235, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4), (ram, 0xc03998, 4...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5dc555` | **MULTIEQUAL** | `(unique, 0x10000239, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5dc555` | **MULTIEQUAL** | `(unique, 0x1000023b, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x5dc557` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000225, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x5dc559` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x5dc55b` | **LOAD** | `(unique, 0x100002ec, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5dc55b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5dc55b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5dc55e` | **CBRANCH** | `` | `(ram, 0x5dc58c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5dc564` | **CALL** | `(unique, 0x100002f0, 10)` | `(ram, 0x5dbe40, 8)` | Direct function call |
| 47 | `0x5dc564` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x1000023b, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5dc564` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000239, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5dc564` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(unique, 0x10000235, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5dc564` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(unique, 0x10000229, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5dc564` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002f0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5dc569` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x47e1c800, 4)` | P-code operation |
| | | | | | |
| 53 | `0x5dc571` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 54 | `0x5dc574` | **CBRANCH** | `` | `(ram, 0x5dc58c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x5dc576` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000225, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x5dc578` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 57 | `0x5dc578` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x5dc578` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5dc581` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 60 | `0x5dc584` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (ram, 0xb72914, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x5dc586` | **CBRANCH** | `` | `(ram, 0x5dc593, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5dc586` | **COPY** | `(unique, 0x100002be, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x5dc588` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x5dc58a` | **CBRANCH** | `` | `(ram, 0x5dc593, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5dc58a` | **COPY** | `(unique, 0x100002c2, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x5dc58c` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(unique, 0x1000023b, 4), (ram, 0xb72914, 4), (ram, 0xb729...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x5dc58c` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000239, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x5dc58c` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(unique, 0x10000235, 4), (ram, 0xc03998, 4), (ram, 0xc039...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x5dc58c` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(unique, 0x10000229, 4), (ram, 0xc0399c, 4), (ram, 0xc039...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x5dc58e` | **CALL** | `` | `(ram, 0x5db8a0, 8)` | Direct function call |
| 71 | `0x5dc58e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5dc58e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5dc58e` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5dc58e` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5dc58e` | **COPY** | `(unique, 0x100002c6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x5dc59e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000235, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x5dc5a0` | **CBRANCH** | `` | `(ram, 0x5dc543, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5dc5a0` | **COPY** | `(unique, 0x100002b6, 2)` | `(unique, 0x10000239, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x5dc5a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x5dc5a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x5dc5a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x5dc5b3` | **FLOAT_SUB** | `(unique, 0x100000a4, 4)` | `(unique, 0x17200, 4), (const, 0x43aa0000, 4)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x5dc5c4` | **FLOAT_SUB** | `(unique, 0x100000d8, 4)` | `(unique, 0x17200, 4), (const, 0x43aa0000, 4)` | Floating-point subtraction |
| | | | | | |
| 84 | `0x5dc5d9` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x17200, 4), (const, 0x43aa0000, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x5dc5e7` | **FLOAT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x17200, 4), (const, 0x43aa0000, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x5dc5f1` | **FLOAT_MULT** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000a4, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x5dc5f7` | **FLOAT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000c0, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 88 | `0x5dc601` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000c4, 4)` | P-code operation |
| | | | | | |
| 89 | `0x5dc604` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 90 | `0x5dc604` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x1000023b, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5dc604` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000239, 2), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5dc604` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(unique, 0x10000235, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5dc604` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(unique, 0x10000229, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x5dc60c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 95 | `0x5dc60c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5dc60c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5dc60c` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5dc60c` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x5dc613` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 100 | `0x5dc613` | **CBRANCH** | `` | `(ram, 0x5dc634, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x5dc61c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000c4, 4)` | P-code operation |
| | | | | | |
| 102 | `0x5dc61f` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 103 | `0x5dc61f` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5dc61f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5dc61f` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5dc61f` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x5dc627` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 108 | `0x5dc627` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5dc627` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5dc627` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5dc627` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x5dc632` | **BRANCH** | `` | `(ram, 0x5dc640, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x5dc634` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x5dc640` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5dc640` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5dc640` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5dc640` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5dc640` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x5dc647` | **FLOAT_MULT** | `(unique, 0x10000118, 4)` | `(unique, 0x100000d8, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x5dc64d` | **FLOAT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x10000118, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 121 | `0x5dc657` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000011c, 4)` | P-code operation |
| | | | | | |
| 122 | `0x5dc65a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 123 | `0x5dc65a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5dc65a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5dc65a` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5dc65a` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x5dc662` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 128 | `0x5dc662` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5dc662` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5dc662` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5dc662` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x5dc669` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 133 | `0x5dc669` | **CBRANCH** | `` | `(ram, 0x5dc686, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x5dc672` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000011c, 4)` | P-code operation |
| | | | | | |
| 135 | `0x5dc675` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 136 | `0x5dc675` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5dc675` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5dc675` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5dc675` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x5dc67d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 141 | `0x5dc67d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5dc67d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5dc67d` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5dc67d` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x5dc684` | **BRANCH** | `` | `(ram, 0x5dc688, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x5dc686` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x5dc688` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5dc688` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5dc688` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5dc688` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5dc688` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 152 | `0x5dc68f` | **FLOAT_MULT** | `(unique, 0x10000148, 4)` | `(unique, 0x100000e8, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x5dc695` | **FLOAT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 154 | `0x5dc69f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000014c, 4)` | P-code operation |
| | | | | | |
| 155 | `0x5dc6a2` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 156 | `0x5dc6a2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5dc6a2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5dc6a2` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5dc6a2` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x5dc6aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 161 | `0x5dc6aa` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5dc6aa` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5dc6aa` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5dc6aa` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x5dc6b6` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 166 | `0x5dc6b6` | **CBRANCH** | `` | `(ram, 0x5dc6d5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x5dc6bf` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000014c, 4)` | P-code operation |
| | | | | | |
| 168 | `0x5dc6c2` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 169 | `0x5dc6c2` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5dc6c2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5dc6c2` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5dc6c2` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x5dc6ca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 174 | `0x5dc6ca` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5dc6ca` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5dc6ca` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5dc6ca` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x5dc6d3` | **BRANCH** | `` | `(ram, 0x5dc6d9, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x5dc6d5` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x5dc6d9` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5dc6d9` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5dc6d9` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x5dc6d9` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5dc6d9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x5dc6e0` | **FLOAT_MULT** | `(unique, 0x1000017c, 4)` | `(unique, 0x100000f4, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 186 | `0x5dc6e6` | **FLOAT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x1000017c, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 187 | `0x5dc6f0` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000180, 4)` | P-code operation |
| | | | | | |
| 188 | `0x5dc6f3` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 189 | `0x5dc6f3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5dc6f3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5dc6f3` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5dc6f3` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x5dc6fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 194 | `0x5dc6fb` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5dc6fb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5dc6fb` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5dc6fb` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x5dc702` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 199 | `0x5dc702` | **CBRANCH** | `` | `(ram, 0x5dc721, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x5dc70b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000180, 4)` | P-code operation |
| | | | | | |
| 201 | `0x5dc70e` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 202 | `0x5dc70e` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5dc70e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5dc70e` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5dc70e` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x5dc716` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 207 | `0x5dc716` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5dc716` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5dc716` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5dc716` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x5dc71f` | **BRANCH** | `` | `(ram, 0x5dc725, 1)` | Unconditional jump to target address |
| | | | | | |
| 212 | `0x5dc721` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x5dc725` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x5dc725` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x5dc725` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x5dc725` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x5dc725` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x5dc72c` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x5dc731` | **CBRANCH** | `` | `(ram, 0x5dc737, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x5dc733` | **INT_ADD** | `(register, 0x8, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 221 | `0x5dc735` | **BRANCH** | `` | `(ram, 0x5dc740, 1)` | Unconditional jump to target address |
| | | | | | |
| 222 | `0x5dc737` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 223 | `0x5dc737` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5dc737` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5dc737` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5dc737` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x5dc73c` | **COPY** | `(register, 0x8, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x5dc740` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x5dc740` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5dc740` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5dc740` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x5dc751` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100002fe, 4), (stack, 0xffffffffffffffe4, 4)` | Signed integer less-than-or-equal (<=) |
| 233 | `0x5dc751` | **CBRANCH** | `` | `(ram, 0x5dc543, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 234 | `0x5dc751` | **COPY** | `(unique, 0x100002b2, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| 235 | `0x5dc751` | **CAST** | `(unique, 0x100002fe, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x5dc760` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5dc760` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5dc760` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x5dc760` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100002b0, 2), (unique, 0x100002b2, 2)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5dc760` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x5dc760` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x5dc768` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000302, 4), (stack, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 243 | `0x5dc768` | **CBRANCH** | `` | `(ram, 0x5dc87e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 244 | `0x5dc768` | **CAST** | `(unique, 0x10000302, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x5dc772` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000306, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 246 | `0x5dc772` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 247 | `0x5dc772` | **CAST** | `(unique, 0x10000306, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x5dc775` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 249 | `0x5dc776` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 250 | `0x5dc77c` | **COPY** | `(unique, 0x100002ac, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x5dc780` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002ac, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x5dc780` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (unique, 0x1000027d, 2)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5dc780` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (unique, 0x1000027f, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x5dc780` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x10000283, 2)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5dc780` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (unique, 0x10000285, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x5dc780` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (unique, 0x10000289, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x5dc784` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000030a, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 258 | `0x5dc784` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 259 | `0x5dc784` | **CAST** | `(unique, 0x1000030a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x5dc787` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 261 | `0x5dc788` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 262 | `0x5dc78d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000030e, 4)` | Signed integer less-than (<) |
| 263 | `0x5dc78d` | **CBRANCH** | `` | `(ram, 0x5dc794, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 264 | `0x5dc78d` | **CAST** | `(unique, 0x1000030e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x5dc78f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x5dc794` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 267 | `0x5dc79b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000312, 4)` | Signed integer less-than (<) |
| 268 | `0x5dc79b` | **CBRANCH** | `` | `(ram, 0x5dc7a2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 269 | `0x5dc79b` | **COPY** | `(unique, 0x100002a8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 270 | `0x5dc79b` | **CAST** | `(unique, 0x10000312, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x5dc79d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x5dc7a2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 273 | `0x5dc7a2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100002a8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 274 | `0x5dc7a5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 275 | `0x5dc7a7` | **LOAD** | `(unique, 0x10000316, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 276 | `0x5dc7a7` | **PTRSUB** | `(unique, 0x10000254, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 277 | `0x5dc7a7` | **INT_MULT** | `(unique, 0x10000264, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 278 | `0x5dc7a7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000254, 4), (unique, 0x10000264, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 279 | `0x5dc7a7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x5dc7ae` | **INT_NOTEQUAL** | `(unique, 0x1000027c, 1)` | `(unique, 0x10000278, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 281 | `0x5dc7b0` | **CBRANCH** | `` | `(ram, 0x5dc869, 1), (unique, 0x1000027c, 1)` | Conditional branch based on boolean condition |
| 282 | `0x5dc7b0` | **MULTIEQUAL** | `(unique, 0x10000278, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x5dc7b0` | **MULTIEQUAL** | `(unique, 0x1000027d, 2)` | `(unique, 0x100002d2, 2), (unique, 0x100002d4, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x5dc7b0` | **MULTIEQUAL** | `(unique, 0x1000027f, 4)` | `(ram, 0xb72914, 4), (unique, 0x1000027f, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x5dc7b0` | **MULTIEQUAL** | `(unique, 0x10000283, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x10000283, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x5dc7b0` | **MULTIEQUAL** | `(unique, 0x10000285, 4)` | `(ram, 0xc03998, 4), (unique, 0x10000285, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x5dc7b0` | **MULTIEQUAL** | `(unique, 0x10000289, 4)` | `(ram, 0xc0399c, 4), (unique, 0x10000289, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x5dc7b0` | **COPY** | `(unique, 0x100002d2, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x5dc7c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000278, 4)` | Load value from memory address |
| | | | | | |
| 290 | `0x5dc7c3` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 291 | `0x5dc7c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x5dc7c3` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 293 | `0x5dc7c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 294 | `0x5dc7c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x5dc7ca` | **LOAD** | `(unique, 0x1000031e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x5dc7ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000278, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 297 | `0x5dc7ca` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000031e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x5dc7cd` | **CBRANCH** | `` | `(ram, 0x5dc85d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 299 | `0x5dc7cd` | **COPY** | `(unique, 0x100002d4, 2)` | `(unique, 0x1000027d, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x5dc7d3` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 301 | `0x5dc7d3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x5dc7d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x1000027d, 2)` | Integer inequality comparison (!=) |
| 303 | `0x5dc7d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x5dc7d7` | **CBRANCH** | `` | `(ram, 0x5dc85d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 305 | `0x5dc7d7` | **COPY** | `(unique, 0x100002d6, 2)` | `(unique, 0x1000027d, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x5dc7dd` | **INT_ADD** | `(unique, 0x10000326, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 307 | `0x5dc7dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x5dc7dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000326, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x5dc7e0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 310 | `0x5dc7e3` | **INT_ADD** | `(unique, 0x1000032a, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 311 | `0x5dc7e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 312 | `0x5dc7e3` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x1000027f, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5dc7e3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000283, 2), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5dc7e3` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(unique, 0x10000285, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5dc7e3` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(unique, 0x10000289, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5dc7e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x5dc7e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (ram, 0xb72914, 4)` | Integer equality comparison (==) |
| | | | | | |
| 318 | `0x5dc7ed` | **CBRANCH** | `` | `(ram, 0x5dc7f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x5dc7ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 320 | `0x5dc7f1` | **CBRANCH** | `` | `(ram, 0x5dc856, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 321 | `0x5dc7f1` | **COPY** | `(unique, 0x100002d8, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x5dc7f3` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 323 | `0x5dc7f3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x5dc7f3` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 325 | `0x5dc7f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x5dc7f7` | **LOAD** | `(unique, 0x10000332, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 327 | `0x5dc7f7` | **PTRSUB** | `(unique, 0x10000250, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 328 | `0x5dc7f7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000250, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 329 | `0x5dc7f7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000332, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x5dc7fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 331 | `0x5dc802` | **INT_ADD** | `(unique, 0x10000336, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 332 | `0x5dc802` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x5dc802` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 334 | `0x5dc802` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5dc802` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5dc802` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5dc802` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5dc802` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x5dc805` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 340 | `0x5dc807` | **CBRANCH** | `` | `(ram, 0x5dc856, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 341 | `0x5dc807` | **COPY** | `(unique, 0x100002da, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x5dc809` | **INT_ADD** | `(unique, 0x1000033e, 4)` | `(unique, 0x1000033a, 4), (const, 0x13, 4)` | Integer addition |
| 343 | `0x5dc809` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x5dc809` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 345 | `0x5dc809` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 346 | `0x5dc809` | **CAST** | `(unique, 0x1000033a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 347 | `0x5dc809` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x5dc80d` | **CBRANCH** | `` | `(ram, 0x5dc856, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 349 | `0x5dc80d` | **COPY** | `(unique, 0x100002ce, 4)` | `(ram, 0xc0399c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x5dc814` | **INT_NOTEQUAL** | `(unique, 0x1000023f, 1)` | `(unique, 0x10000240, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x5dc816` | **CBRANCH** | `` | `(ram, 0x5dc823, 1), (unique, 0x1000023f, 1)` | Conditional branch based on boolean condition |
| 352 | `0x5dc816` | **MULTIEQUAL** | `(unique, 0x10000240, 4)` | `(unique, 0x100002ca, 4), (unique, 0x100002ce, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 353 | `0x5dc818` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000240, 4)` | Load value from memory address |
| 354 | `0x5dc818` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 355 | `0x5dc81a` | **CBRANCH** | `` | `(ram, 0x5dc856, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x5dc81c` | **LOAD** | `(unique, 0x10000342, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x5dc81c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000240, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 358 | `0x5dc81c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x5dc821` | **COPY** | `(unique, 0x100002ca, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x5dc827` | **CALL** | `(unique, 0x10000346, 10)` | `(ram, 0x5dbe40, 8)` | Direct function call |
| 361 | `0x5dc827` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5dc827` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5dc827` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5dc827` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5dc827` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000346, 10)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x5dc82c` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x47e1c800, 4)` | P-code operation |
| 367 | `0x5dc82c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 368 | `0x5dc82c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 369 | `0x5dc834` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 370 | `0x5dc837` | **CBRANCH** | `` | `(ram, 0x5dc852, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| 371 | `0x5dc837` | **COPY** | `(unique, 0x100002e0, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 372 | `0x5dc83f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc03998, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 373 | `0x5dc841` | **CBRANCH** | `` | `(ram, 0x5dc899, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x5dc844` | **CALL** | `` | `(ram, 0x5db7d0, 8)` | Direct function call |
| 375 | `0x5dc844` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5dc844` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5dc844` | **INDIRECT** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5dc844` | **INDIRECT** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 379 | `0x5dc84e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc03998, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 380 | `0x5dc850` | **CBRANCH** | `` | `(ram, 0x5dc899, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 381 | `0x5dc850` | **COPY** | `(unique, 0x100002e2, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x5dc86d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 383 | `0x5dc874` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000350, 4), (stack, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 384 | `0x5dc874` | **CBRANCH** | `` | `(ram, 0x5dc780, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 385 | `0x5dc874` | **CAST** | `(unique, 0x10000350, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x5dc87e` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (unique, 0x1000027d, 2)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5dc87e` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (unique, 0x1000027f, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5dc87e` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x10000283, 2)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5dc87e` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (unique, 0x10000285, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x5dc87e` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (unique, 0x10000289, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 391 | `0x5dc882` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 392 | `0x5dc889` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000354, 4)` | Signed integer less-than (<) |
| 393 | `0x5dc889` | **CBRANCH** | `` | `(ram, 0x5dc760, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 394 | `0x5dc889` | **COPY** | `(unique, 0x100002b0, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 395 | `0x5dc889` | **CAST** | `(unique, 0x10000354, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x5dc892` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x5dc898` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 398 | `0x5dc898` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 399 | `0x5dc898` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 400 | `0x5dc898` | **COPY** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4)` | Direct copy/assignment of a value |
| 401 | `0x5dc898` | **COPY** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x5dc899` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x5dc899` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x5dc899` | **MULTIEQUAL** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4), (ram, 0xc03998, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x5dc899` | **MULTIEQUAL** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4), (ram, 0xc0399c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 406 | `0x5dc89c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x5dc8a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 408 | `0x5dc8a2` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 409 | `0x5dc8a2` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 410 | `0x5dc8a2` | **COPY** | `(ram, 0xc03998, 4)` | `(ram, 0xc03998, 4)` | Direct copy/assignment of a value |
| 411 | `0x5dc8a2` | **COPY** | `(ram, 0xc0399c, 4)` | `(ram, 0xc0399c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT_EQUAL** | Floating-point equality comparison |