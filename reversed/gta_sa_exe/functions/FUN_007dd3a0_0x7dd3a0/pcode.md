# P-code Listing: `FUN_007dd3a0`

> **Function:** `FUN_007dd3a0` | **Entry:** `0x7dd3a0` | **Total ops:** 169

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dd3ab` | **INT_2COMP** | `(unique, 0x1000003b, 4)` | `(unique, 0x100001c9, 4)` | Two's complement negation (unary minus) |
| 1 | `0x7dd3ab` | **PTRSUB** | `(unique, 0x10000145, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7dd3ab` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000145, 4), (unique, 0x1000003b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 3 | `0x7dd3ab` | **CAST** | `(unique, 0x100001c9, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7dd3ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 5 | `0x7dd3ad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x7dd3af` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100001cd, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7dd3af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 8 | `0x7dd3af` | **CAST** | `(unique, 0x100001cd, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7dd3b2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x7dd3b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x7dd3b5` | **CBRANCH** | `` | `(ram, 0x7dd3ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7dd3bf` | **INT_2COMP** | `(unique, 0x1000003f, 4)` | `(unique, 0x100001d1, 4)` | Two's complement negation (unary minus) |
| 13 | `0x7dd3bf` | **PTRSUB** | `(unique, 0x10000155, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x7dd3bf` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000155, 4), (unique, 0x1000003f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 15 | `0x7dd3bf` | **COPY** | `(unique, 0x100001a5, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 16 | `0x7dd3bf` | **CAST** | `(unique, 0x100001d1, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7dd3c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x7dd3c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001a5, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x7dd3c3` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x100001d5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7dd3c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 21 | `0x7dd3c3` | **CAST** | `(unique, 0x100001d5, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7dd3c6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7dd3c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x7dd3c9` | **CBRANCH** | `` | `(ram, 0x7dd3c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7dd3cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x7dd3d1` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7dd3d6` | **COPY** | `(unique, 0x100001c1, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7dd3da` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x7dd3da` | **CBRANCH** | `` | `(ram, 0x7dd3dc, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7dd3da` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 31 | `0x7dd3da` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7dd3da` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 33 | `0x7dd3da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x7dd3da` | **CBRANCH** | `` | `(ram, 0x7dd3da, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7dd3da` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7dd3da` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001c1, 4), (unique, 0x100001c5, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7dd3da` | **COPY** | `(unique, 0x100001c5, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7dd3dc` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 39 | `0x7dd3dc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x7dd3df` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x7dd3e5` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 42 | `0x7dd3e5` | **COPY** | `(unique, 0x100001b9, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7dd3e8` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x7dd3e8` | **CBRANCH** | `` | `(ram, 0x7dd3ea, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x7dd3e8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 46 | `0x7dd3e8` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7dd3e8` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 48 | `0x7dd3e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x7dd3e8` | **CBRANCH** | `` | `(ram, 0x7dd3e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7dd3e8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7dd3e8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001b9, 4), (unique, 0x100001bd, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7dd3e8` | **COPY** | `(unique, 0x100001bd, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7dd3ea` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 54 | `0x7dd3ea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x7dd3ef` | **INT_ADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 56 | `0x7dd3fd` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000018d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 57 | `0x7dd3fd` | **INT_RIGHT** | `(unique, 0x1000018d, 4)` | `(unique, 0x100001d9, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x7dd3fd` | **CAST** | `(unique, 0x100001d9, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7dd401` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000191, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 60 | `0x7dd401` | **PIECE** | `(stack, 0xc, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 61 | `0x7dd401` | **INT_RIGHT** | `(unique, 0x10000191, 4)` | `(unique, 0x100001dd, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x7dd401` | **CAST** | `(unique, 0x100001dd, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7dd407` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x7dd410` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000195, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 65 | `0x7dd410` | **PIECE** | `(stack, 0xc, 3)` | `(register, 0x4, 1), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| 66 | `0x7dd410` | **INT_RIGHT** | `(unique, 0x10000195, 4)` | `(unique, 0x100001e1, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x7dd410` | **CAST** | `(unique, 0x100001e1, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x7dd414` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x7400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 69 | `0x7dd414` | **PIECE** | `(unique, 0x100001e5, 4)` | `(register, 0x0, 1), (stack, 0xc, 3)` | Concatenate two values into a larger one |
| 70 | `0x7dd414` | **CAST** | `(stack, 0xc, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7dd418` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 72 | `0x7dd418` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7dd418` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x7dd425` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x10000135,...` | Direct function call |
| 75 | `0x7dd425` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7dd425` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7dd425` | **PTRSUB** | `(unique, 0x10000135, 4)` | `(const, 0x0, 4), (const, 0x883144, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x7dd42b` | **CALL** | `` | `(ram, 0x7d2e10, 8), (stack, 0x4, 4)` | Direct function call |
| 79 | `0x7dd42b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7dd42b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x7dd438` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x10000139,...` | Direct function call |
| 82 | `0x7dd438` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7dd438` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7dd438` | **PTRSUB** | `(unique, 0x10000139, 4)` | `(const, 0x0, 4), (const, 0x883144, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x7dd43d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x7dd445` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 87 | `0x7dd445` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7dd445` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x7dd44a` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x7dd455` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7f00, 4),...` | Direct function call |
| 91 | `0x7dd455` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7dd455` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x7dd45a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x7dd45e` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x7dd463` | **COPY** | `(unique, 0x100001b1, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x7dd466` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x7dd466` | **CBRANCH** | `` | `(ram, 0x7dd468, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7dd466` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 99 | `0x7dd466` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7dd466` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 101 | `0x7dd466` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x7dd466` | **CBRANCH** | `` | `(ram, 0x7dd466, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7dd466` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7dd466` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001b1, 4), (unique, 0x100001b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7dd466` | **COPY** | `(unique, 0x100001b5, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x7dd468` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 107 | `0x7dd468` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x7dd46d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x7dd46e` | **CBRANCH** | `` | `(ram, 0x7dd48b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x7dd470` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x7dd477` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 112 | `0x7dd477` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7dd477` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x7dd47c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x7dd483` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 116 | `0x7dd483` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7dd483` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x7dd48b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7dd48b` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7dd48b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x7dd48f` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x7dd492` | **COPY** | `(unique, 0x100001a9, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x7dd494` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 124 | `0x7dd494` | **CBRANCH** | `` | `(ram, 0x7dd496, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 125 | `0x7dd494` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 126 | `0x7dd494` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 127 | `0x7dd494` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 128 | `0x7dd494` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 129 | `0x7dd494` | **CBRANCH** | `` | `(ram, 0x7dd494, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7dd494` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x7dd494` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001a9, 4), (unique, 0x100001ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x7dd494` | **COPY** | `(unique, 0x100001ad, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x7dd496` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 134 | `0x7dd496` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x7dd498` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 136 | `0x7dd498` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x7dd49b` | **CBRANCH** | `` | `(ram, 0x7dd4b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x7dd49d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x7dd4a4` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 140 | `0x7dd4a4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7dd4a4` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x7dd4a9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x7dd4b0` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 144 | `0x7dd4b0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7dd4b0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x7dd4b8` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 147 | `0x7dd4b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 148 | `0x7dd4b8` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7dd4b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x7dd4ca` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000199, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 151 | `0x7dd4ca` | **INT_RIGHT** | `(unique, 0x10000199, 4)` | `(unique, 0x100001ed, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x7dd4ca` | **CAST** | `(unique, 0x100001ed, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7dd4ce` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000019d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 154 | `0x7dd4ce` | **PIECE** | `(stack, 0xc, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 155 | `0x7dd4ce` | **INT_RIGHT** | `(unique, 0x1000019d, 4)` | `(unique, 0x100001f1, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 156 | `0x7dd4ce` | **CAST** | `(unique, 0x100001f1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x7dd4d4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x7dd4dd` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100001a1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 159 | `0x7dd4dd` | **PIECE** | `(stack, 0xc, 3)` | `(register, 0x4, 1), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| 160 | `0x7dd4dd` | **INT_RIGHT** | `(unique, 0x100001a1, 4)` | `(unique, 0x100001f5, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 161 | `0x7dd4dd` | **CAST** | `(unique, 0x100001f5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x7dd4e1` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 163 | `0x7dd4e1` | **PIECE** | `(unique, 0x100001f9, 4)` | `(register, 0x0, 1), (stack, 0xc, 3)` | Concatenate two values into a larger one |
| 164 | `0x7dd4e1` | **CAST** | `(stack, 0xc, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x7dd4e5` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 166 | `0x7dd4e5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7dd4e5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x7dd4f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |