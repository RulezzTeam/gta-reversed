# P-code Listing: `FUN_0053f2d0`

> **Function:** `FUN_0053f2d0` | **Entry:** `0x53f2d0` | **Total ops:** 150

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00745ca0` | `0x745ca0` | — | [method.md](../FUN_00745ca0_0x745ca0/method.md) | No |
| `FUN_007469a0` | `0x7469a0` | — | [method.md](../FUN_007469a0_0x7469a0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined4[3] | undefined4[3 | — |
| char | char | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f2d8` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(ram, 0xc17054, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x53f2d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x53f2d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x53f2de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x53f2e0` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x53f2e4` | **COPY** | `(stack, 0xffffffffffffffc1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x53f2e8` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x53f2ec` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x53f2f0` | **COPY** | `(stack, 0xffffffffffffffc4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x53f2f4` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x53f2f8` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x53f2fc` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x53f300` | **COPY** | `(stack, 0xffffffffffffffc5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x53f304` | **COPY** | `(stack, 0xffffffffffffffc6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x53f308` | **CBRANCH** | `` | `(ram, 0x53f33b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 15 | `0x53f308` | **COPY** | `(unique, 0x1000006b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x53f30a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x53f310` | **INT_AND** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x53f314` | **CBRANCH** | `` | `(ram, 0x53f324, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x53f316` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x745ca0, 8)` | Direct function call |
| 20 | `0x53f316` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x53f316` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x53f316` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x53f316` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x53f316` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x53f316` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x53f316` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x53f316` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x53f316` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x53f316` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x53f316` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x53f316` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x53f316` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x53f316` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x53f316` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x53f31b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x53f31d` | **CBRANCH** | `` | `(ram, 0x53f324, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x53f31f` | **SUBPIECE** | `(stack, 0xffffffffffffffbd, 3)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x53f31f` | **PIECE** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 39 | `0x53f324` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x53f324` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x53f324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x53f324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x53f324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x53f324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x53f324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x53f324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x53f324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x53f324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x53f324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x53f324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x53f324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x53f324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x53f324` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x53f329` | **CALL** | `` | `(ram, 0x7469a0, 8), (stack, 0xffffffffffffffbc, 4)` | Direct function call |
| 55 | `0x53f329` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x53f329` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x53f329` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x53f329` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x53f329` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x53f329` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x53f329` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x53f329` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x53f329` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x53f329` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x53f329` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x53f329` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x53f329` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x53f329` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x53f329` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x53f333` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(ram, 0xc17054, 4), (const, 0x1c, 4)` | Integer addition |
| 71 | `0x53f333` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x53f333` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x53f339` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x53f33b` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006b, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x53f33b` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x53f33b` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x53f33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x53f33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x53f33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x53f33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x53f33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x53f33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x53f33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x53f33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x53f33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x53f33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x53f33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x53f33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x53f33b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x53f33c` | **CBRANCH** | `` | `(ram, 0x53f385, 1), (unique, 0x10000067, 1)` | Conditional branch based on boolean condition |
| 91 | `0x53f33c` | **BOOL_NEGATE** | `(unique, 0x10000067, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 92 | `0x53f33e` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x53f346` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(ram, 0xc17054, 4), (const, 0x1c, 4)` | Integer addition |
| 94 | `0x53f346` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x53f346` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x53f349` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x53f34b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x53f351` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 99 | `0x53f351` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x53f351` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x76...` | Indirect (virtual/computed) function call |
| 101 | `0x53f351` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x53f351` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x53f351` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x53f351` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x53f351` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x53f351` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x53f351` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x53f351` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x53f351` | **INDIRECT** | `(stack, 0xffffffffffffffc5, 1)` | `(stack, 0xffffffffffffffc5, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x53f351` | **INDIRECT** | `(stack, 0xffffffffffffffc6, 1)` | `(stack, 0xffffffffffffffc6, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x53f351` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x53f351` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x53f351` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x53f351` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x53f351` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x53f351` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x53f351` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x53f35e` | **BRANCHIND** | `` | `(stack, 0xffffffffffffffe4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 119 | `0x53f365` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x53f36a` | **COPY** | `(stack, 0xffffffffffffffc1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x53f36f` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x53f374` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x53f379` | **CBRANCH** | `` | `(ram, 0x53f385, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x53f37b` | **COPY** | `(stack, 0xffffffffffffffc3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x53f380` | **COPY** | `(stack, 0xffffffffffffffc4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x53f385` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x53f385` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x53f385` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x53f38b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x53f390` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000058, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x53f394` | **COPY** | `(unique, 0x1000007c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x53f396` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x53f396` | **CBRANCH** | `` | `(ram, 0x53f398, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 134 | `0x53f396` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 135 | `0x53f396` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 136 | `0x53f396` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 137 | `0x53f396` | **BRANCH** | `` | `(ram, 0x53f396, 1)` | Unconditional jump to target address |
| 138 | `0x53f396` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x53f396` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007c, 4), (unique, 0x10000080, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x53f396` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(register, 0x10, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x53f396` | **INDIRECT** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x53f396` | **MULTIEQUAL** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1), (ram, 0xba67a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x53f396` | **INDIRECT** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x53f396` | **MULTIEQUAL** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4), (ram, 0xc17054, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x53f396` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x53f396` | **COPY** | `(unique, 0x10000080, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x53f39d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 148 | `0x53f39d` | **COPY** | `(ram, 0xba67a4, 1)` | `(ram, 0xba67a4, 1)` | Direct copy/assignment of a value |
| 149 | `0x53f39d` | **COPY** | `(ram, 0xc17054, 4)` | `(ram, 0xc17054, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |