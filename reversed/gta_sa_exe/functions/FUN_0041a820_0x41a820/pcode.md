# P-code Listing: `FUN_0041a820`

> **Function:** `FUN_0041a820` | **Entry:** `0x41a820` | **Total ops:** 165

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00532d40` | `0x532d40` | — | [method.md](../FUN_00532d40_0x532d40/method.md) | No |
| `FUN_00534250` | `0x534250` | — | [method.md](../FUN_00534250_0x534250/method.md) | No |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |
| `FUN_00419f00` | `0x419f00` | — | [method.md](../FUN_00419f00_0x419f00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| int * | int | — |
| char | char | — |
| bool | bool | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41a82b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001ce, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1 | `0x41a82b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x41a82b` | **CAST** | `(unique, 0x100001ce, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x41a82e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 4 | `0x41a82f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x41a834` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100001d2, 4)` | Signed integer less-than (<) |
| 6 | `0x41a834` | **CBRANCH** | `` | `(ram, 0x41a83b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 7 | `0x41a834` | **CAST** | `(unique, 0x100001d2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x41a836` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x41a83b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x41a843` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001d6, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 11 | `0x41a843` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x41a843` | **CAST** | `(unique, 0x100001d6, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x41a846` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x41a847` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x41a84c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100001da, 4)` | Signed integer less-than (<) |
| 16 | `0x41a84c` | **CBRANCH** | `` | `(ram, 0x41a853, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 17 | `0x41a84c` | **CAST** | `(unique, 0x100001da, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x41a84e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x41a853` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 20 | `0x41a853` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x41a858` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 22 | `0x41a85a` | **LOAD** | `(unique, 0x100001de, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 23 | `0x41a85a` | **PTRSUB** | `(unique, 0x10000184, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x41a85a` | **INT_MULT** | `(unique, 0x10000188, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 25 | `0x41a85a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000184, 4), (unique, 0x10000188, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 26 | `0x41a85a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x41a86c` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x41a86e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 29 | `0x41a86e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x41a86e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x41a86e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x41a86e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x41a86e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x41a86e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x41a876` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x41a878` | **CBRANCH** | `` | `(ram, 0x41a885, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x41a87a` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(register, 0x0, 4), (const, 0x43, 4)` | Integer addition |
| 38 | `0x41a87a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x41a87a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x41a87a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 41 | `0x41a87a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x41a87e` | **COPY** | `(unique, 0x100001cb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x41a883` | **CBRANCH** | `` | `(ram, 0x41a88a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x41a885` | **COPY** | `(unique, 0x100001ca, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x41a88a` | **INT_NOTEQUAL** | `(unique, 0x100001ac, 1)` | `(unique, 0x100001a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x41a88c` | **CBRANCH** | `` | `(ram, 0x41a979, 1), (unique, 0x100001ac, 1)` | Conditional branch based on boolean condition |
| 47 | `0x41a88c` | **MULTIEQUAL** | `(unique, 0x100001a8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x41a88c` | **MULTIEQUAL** | `(unique, 0x100001b1, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x41a88c` | **MULTIEQUAL** | `(unique, 0x100001b3, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x41a88c` | **MULTIEQUAL** | `(unique, 0x100001b7, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x41a88c` | **MULTIEQUAL** | `(unique, 0x100001b9, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x41a88c` | **MULTIEQUAL** | `(unique, 0x100001bd, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x41a88c` | **MULTIEQUAL** | `(unique, 0x100001c1, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x41a88c` | **MULTIEQUAL** | `(unique, 0x100001c5, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x41a88c` | **MULTIEQUAL** | `(unique, 0x100001c9, 1)` | `(unique, 0x100001c9, 1), (unique, 0x100001cb, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x41a8a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001a8, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x41a8a9` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 58 | `0x41a8a9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x41a8a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x100001b7, 2)` | Integer inequality comparison (!=) |
| 60 | `0x41a8a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x41a8ad` | **CBRANCH** | `` | `(ram, 0x41a96c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x41a8b3` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 63 | `0x41a8b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 64 | `0x41a8b3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x100001b3, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x41a8b3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100001b7, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x41a8b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x41a8bd` | **CBRANCH** | `` | `(ram, 0x41a8ce, 1), (unique, 0x100001cc, 1)` | Conditional branch based on boolean condition |
| 68 | `0x41a8bd` | **BOOL_NEGATE** | `(unique, 0x100001cc, 1)` | `(unique, 0x100001c9, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 69 | `0x41a8c1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x532d40, 8)` | Direct function call |
| 70 | `0x41a8c1` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x41a8c1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x41a8c1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001b9, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x41a8c1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001bd, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x41a8c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001c1, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x41a8c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001c5, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x41a8c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x41a8c8` | **CBRANCH** | `` | `(ram, 0x41a96c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x41a8ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd68, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 79 | `0x41a8ce` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x41a8ce` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x41a8ce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001b9, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x41a8ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001bd, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x41a8ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001c1, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x41a8ce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001c5, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x41a8d4` | **CBRANCH** | `` | `(ram, 0x41a96c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x41a8da` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 87 | `0x41a8da` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x41a8da` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 89 | `0x41a8da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x41a8de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 91 | `0x41a8de` | **PTRSUB** | `(unique, 0x10000180, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x41a8de` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000180, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x41a8e5` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 94 | `0x41a8e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x41a8e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x41a8e8` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 97 | `0x41a8e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x41a8e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x41a8eb` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x41a8f0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x41a8f2` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x41a8f4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 103 | `0x41a8ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 104 | `0x41a8ff` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x41a8ff` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x41a8ff` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x41a8ff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x41a8ff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x41a8ff` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x41a8ff` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x41a8ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x41a8ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x41a90e` | **CALL** | `` | `(ram, 0x40fd10, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| 114 | `0x41a90e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x41a90e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x41a90e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x41a90e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x41a90e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x41a90e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x41a913` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 121 | `0x41a915` | **FLOAT_SUB** | `(unique, 0x10000083, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| | | | | | |
| 122 | `0x41a919` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x41a919` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x41a91c` | **FLOAT_SUB** | `(unique, 0x1000012f, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point subtraction |
| | | | | | |
| 125 | `0x41a920` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x41a920` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x41a923` | **FLOAT_SUB** | `(unique, 0x10000107, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 128 | `0x41a92b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x41a92b` | **FLOAT_ADD** | `(unique, 0x100000d7, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 130 | `0x41a92b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x41a930` | **FLOAT_MULT** | `(unique, 0x100000f7, 4)` | `(unique, 0x10000107, 4), (unique, 0x10000107, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x41a934` | **FLOAT_MULT** | `(unique, 0x10000117, 4)` | `(unique, 0x1000012f, 4), (unique, 0x1000012f, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x41a936` | **FLOAT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x10000117, 4), (unique, 0x100000f7, 4)` | Floating-point addition |
| | | | | | |
| 134 | `0x41a93a` | **FLOAT_MULT** | `(unique, 0x100000a7, 4)` | `(unique, 0x10000083, 4), (unique, 0x10000083, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x41a93c` | **FLOAT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000ef, 4)` | Floating-point addition |
| | | | | | |
| 136 | `0x41a940` | **FLOAT_MULT** | `(unique, 0x100000b7, 4)` | `(unique, 0x100000d7, 4), (unique, 0x100000d7, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x41a951` | **CBRANCH** | `` | `(ram, 0x41a96c, 1), (unique, 0x1000017c, 1)` | Conditional branch based on boolean condition |
| 138 | `0x41a951` | **FLOAT_LESS** | `(unique, 0x1000017c, 1)` | `(unique, 0x100000ab, 4), (unique, 0x100000b7, 4)` | Floating-point less-than |
| | | | | | |
| 139 | `0x41a95e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x419f00, 8), (stack, 0x14, 4), (stack, 0x18, 4), (...` | Direct function call |
| 140 | `0x41a95e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x41a95e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x41a95e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x41a95e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x41a95e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x41a95e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x41a966` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x41a968` | **CBRANCH** | `` | `(ram, 0x41a96c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x41a96a` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x41a96c` | **LOAD** | `(unique, 0x100001fa, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x41a96c` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x100001b1, 1), (unique, 0x100001b1, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x41a96c` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(unique, 0x100001b3, 4), (ram, 0xb7cd68, 4), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x41a96c` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100001b7, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x41a96c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001b9, 4), (stack, 0xffffffffffffffec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x41a96c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001bd, 4), (stack, 0xfffffffffffffff0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x41a96c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001c1, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x41a96c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100001c5, 4), (stack, 0xfffffffffffffff8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x41a96c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x41a96c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x41a979` | **COPY** | `(ram, 0xb7cd68, 4)` | `(unique, 0x100001b3, 4)` | Direct copy/assignment of a value |
| 160 | `0x41a979` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100001b7, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x41a97a` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x100001b1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x41a980` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 163 | `0x41a980` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 164 | `0x41a980` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |