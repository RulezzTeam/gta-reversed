# P-code Listing: `FUN_007e61d0`

> **Function:** `FUN_007e61d0` | **Entry:** `0x7e61d0` | **Total ops:** 165

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |
| `FUN_007d2410` | `0x7d2410` | — | [method.md](../FUN_007d2410_0x7d2410/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| byte | byte | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e61db` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7e61db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7e61db` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x7e61db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x7e61db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7e61df` | **CBRANCH** | `` | `(ram, 0x7e61ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7e61e7` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x10000177, 4)` | Direct function call |
| 7 | `0x7e61e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7e61e7` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7e61e7` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7e61e7` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7e61e7` | **PTRSUB** | `(unique, 0x10000177, 4)` | `(const, 0x0, 4), (const, 0x8e0d4c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x7e61ef` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 13 | `0x7e61ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7e61ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7e61ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7e61ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7e61ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7e61ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7e61f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000061, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x7e61f2` | **INT_AND** | `(unique, 0x10000061, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 21 | `0x7e61f4` | **CBRANCH** | `` | `(ram, 0x7e61fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7e61f6` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 23 | `0x7e61f8` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 24 | `0x7e61f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 25 | `0x7e61f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7e61ff` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 27 | `0x7e6204` | **CALL** | `(unique, 0x100001a3, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 28 | `0x7e6204` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7e6204` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7e6204` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7e6204` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7e6204` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7e620e` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 34 | `0x7e620e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7e620e` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7e620e` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7e620e` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x7e6216` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 39 | `0x7e6216` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7e6216` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7e6216` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7e6216` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x7e621b` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 44 | `0x7e621b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x7e621b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7e6224` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 47 | `0x7e6224` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x7e6226` | **COPY** | `(unique, 0x100000b1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x7e622b` | **CBRANCH** | `` | `(ram, 0x7e6240, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7e622d` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 51 | `0x7e622d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x7e622d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7e6230` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x7e6236` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x7e623c` | **CBRANCH** | `` | `(ram, 0x7e624a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7e6240` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 57 | `0x7e6240` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x7e6240` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7e6243` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000099, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x7e6243` | **INT_AND** | `(unique, 0x10000099, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 61 | `0x7e6246` | **CBRANCH** | `` | `(ram, 0x7e624a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7e6248` | **COPY** | `(unique, 0x100000b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7e624a` | **MULTIEQUAL** | `(unique, 0x100000ad, 1)` | `(unique, 0x100000b1, 1), (unique, 0x100000b0, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7e624a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x7e6252` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 66 | `0x7e6252` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7e6252` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7e6252` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7e6252` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x7e625c` | **CBRANCH** | `` | `(ram, 0x7e6309, 1), (unique, 0x100000ad, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x7e6262` | **PIECE** | `(unique, 0x1000013f, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 72 | `0x7e6262` | **PIECE** | `(unique, 0x10000141, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x1000013f, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 73 | `0x7e6266` | **PIECE** | `(unique, 0x10000148, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 74 | `0x7e6266` | **PIECE** | `(unique, 0x1000014a, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x10000148, 2)` | Concatenate two values into a larger one |
| 75 | `0x7e6266` | **INT_ZEXT** | `(unique, 0x10000144, 4)` | `(unique, 0x1000014a, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 76 | `0x7e626a` | **PIECE** | `(unique, 0x10000151, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 77 | `0x7e626a` | **INT_ZEXT** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000151, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 78 | `0x7e626e` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000166, 4), (const, 0xff, 4)` | Bitwise AND |
| 79 | `0x7e626e` | **INT_ZEXT** | `(unique, 0x10000166, 4)` | `(unique, 0x10000141, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 80 | `0x7e6273` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 81 | `0x7e6276` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000144, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 82 | `0x7e627c` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 83 | `0x7e627c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x7e627c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7e6282` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 86 | `0x7e6284` | **INT_ZEXT** | `(unique, 0x10000156, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 87 | `0x7e6288` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 88 | `0x7e628b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000014d, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 89 | `0x7e6297` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 90 | `0x7e629b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 91 | `0x7e629e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000156, 4)` | Integer addition |
| | | | | | |
| 92 | `0x7e62a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x7e62a9` | **CBRANCH** | `` | `(ram, 0x7e6309, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7e62ab` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 95 | `0x7e62ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x7e62ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7e62b1` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 98 | `0x7e62b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x7e62b3` | **CBRANCH** | `` | `(ram, 0x7e62bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x7e62b5` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 101 | `0x7e62b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x7e62b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7e62b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ba, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x7e62b8` | **INT_AND** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 105 | `0x7e62bb` | **CBRANCH** | `` | `(ram, 0x7e62c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x7e62bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x7e62bf` | **CBRANCH** | `` | `(ram, 0x7e62e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x7e62c1` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 109 | `0x7e62c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x7e62c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7e62c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000be, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 112 | `0x7e62c4` | **INT_AND** | `(unique, 0x100000be, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 113 | `0x7e62c7` | **CBRANCH** | `` | `(ram, 0x7e62e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x7e62cf` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x1000016f, 4)` | Direct function call |
| 115 | `0x7e62cf` | **PTRSUB** | `(unique, 0x1000016f, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x7e62d9` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 117 | `0x7e62e8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 118 | `0x7e62ef` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x10000173, 4)` | Direct function call |
| 119 | `0x7e62ef` | **PTRSUB** | `(unique, 0x10000173, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x7e62f9` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 121 | `0x7e6308` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 122 | `0x7e6309` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (stack, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x7e630e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 124 | `0x7e6311` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 125 | `0x7e6314` | **INT_NOTEQUAL** | `(unique, 0x1000016a, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x7e6316` | **CBRANCH** | `` | `(ram, 0x7e6320, 1), (unique, 0x1000016a, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7e6316` | **MULTIEQUAL** | `(unique, 0x1000016b, 4)` | `(unique, 0x10000193, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7e6316` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x7e6316` | **COPY** | `(unique, 0x10000193, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x7e6318` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7e6318` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 132 | `0x7e631b` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000016b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x7e6320` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000016b, 4), (unique, 0x6c00, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x7e6322` | **CBRANCH** | `` | `(ram, 0x7e6325, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7e6324` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000016b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x7e6325` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000016b, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x7e6328` | **CALL** | `(unique, 0x100001c3, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (const, 0x10, 4)` | Direct function call |
| 138 | `0x7e6328` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x7e632f` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x7e6336` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffffffff...` | Store value to memory address |
| | | | | | |
| 141 | `0x7e633c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 142 | `0x7e633c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x7e633f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 144 | `0x7e633f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x7e6342` | **COPY** | `(unique, 0x1000018b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x7e6343` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 147 | `0x7e6343` | **CBRANCH** | `` | `(ram, 0x7e6345, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7e6343` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 149 | `0x7e6343` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x7e6343` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 151 | `0x7e6343` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 152 | `0x7e6343` | **CBRANCH** | `` | `(ram, 0x7e6343, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 153 | `0x7e6343` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x7e6343` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000018b, 4), (unique, 0x1000018f, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7e6343` | **COPY** | `(unique, 0x1000018f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x7e6345` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 157 | `0x7e6349` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 158 | `0x7e634b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 159 | `0x7e634e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 160 | `0x7e634e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x7e6351` | **CALL** | `` | `(ram, 0x7d2410, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| | | | | | |
| 162 | `0x7e6358` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 163 | `0x7e635f` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 164 | `0x7e636e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_NEGATE** | Bitwise NOT (one's complement) |