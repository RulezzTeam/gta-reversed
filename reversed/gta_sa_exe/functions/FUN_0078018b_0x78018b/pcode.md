# P-code Listing: `FUN_0078018b`

> **Function:** `FUN_0078018b` | **Entry:** `0x78018b` | **Total ops:** 139

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0077f21d` | `0x77f21d` | — | [method.md](../FUN_0077f21d_0x77f21d/method.md) | No |
| `FUN_0077f23d` | `0x77f23d` | — | [method.md](../FUN_0077f23d_0x77f23d/method.md) | No |
| `FUN_0077f17e` | `0x77f17e` | — | [method.md](../FUN_0077f17e_0x77f17e/method.md) | No |
| `FUN_0077f381` | `0x77f381` | — | [method.md](../FUN_0077f381_0x77f381/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78018b` | **COPY** | `(unique, 0x100000c2, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x780191` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x780195` | **CBRANCH** | `` | `(ram, 0x7801c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x78019a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x78019e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77f21d, 8), (unique, 0x6600, 4)` | Direct function call |
| 5 | `0x78019e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x78019e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x78019e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x7801a3` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x7801a5` | **CBRANCH** | `` | `(ram, 0x7801ae, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7801a7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7801a9` | **BRANCH** | `` | `(ram, 0x78025f, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x7801b4` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 13 | `0x7801b4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7801b4` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| 15 | `0x7801b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7801b7` | **CBRANCH** | `` | `(ram, 0x7801a7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7801b9` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfffd, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 18 | `0x7801be` | **CBRANCH** | `` | `(ram, 0x7801a7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7801c0` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x7801c1` | **BRANCH** | `` | `(ram, 0x78025f, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x7801ce` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x7801d2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x7801db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77f23d, 8), (stack, 0x8, 4), (unique, 0x6600, 4),...` | Direct function call |
| 24 | `0x7801db` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7801db` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7801db` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7801db` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7801db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x7801e0` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 30 | `0x7801e2` | **CBRANCH** | `` | `(ram, 0x78025a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7801e7` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(stack, 0x8, 4), (const, 0xa, 4)` | Integer addition |
| 32 | `0x7801e7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7801e7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x7801e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7801eb` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 36 | `0x7801ee` | **CBRANCH** | `` | `(ram, 0x78025a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7801f0` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 38 | `0x7801f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7801f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7801f3` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000c2, 4), (const, 0x8, 4)` | Integer addition |
| 41 | `0x7801f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7801f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7801f6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 44 | `0x7801f6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 45 | `0x7801fb` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 46 | `0x7801fb` | **CBRANCH** | `` | `(ram, 0x78025a, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7801fd` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000c2, 4), (const, 0xc, 4)` | Integer addition |
| 48 | `0x7801fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7801fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x780203` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 51 | `0x780207` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x780208` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x780208` | **COPY** | `(unique, 0x100000c6, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 54 | `0x780208` | **COPY** | `(unique, 0x100000ce, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x78020b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x78020b` | **CBRANCH** | `` | `(ram, 0x78020d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x78020b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 58 | `0x78020b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 59 | `0x78020b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 60 | `0x78020b` | **BRANCH** | `` | `(ram, 0x78020b, 1)` | Unconditional jump to target address |
| 61 | `0x78020b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x78020b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c6, 4), (unique, 0x100000ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x78020b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000ce, 4), (unique, 0x100000d2, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x78020b` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x78020b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x78020b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x78020b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x78020b` | **COPY** | `(unique, 0x100000ca, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 69 | `0x78020b` | **COPY** | `(unique, 0x100000d2, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x780210` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x780212` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 72 | `0x780212` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x780215` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 74 | `0x780215` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x780217` | **CBRANCH** | `` | `(ram, 0x78025a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 76 | `0x780217` | **COPY** | `(unique, 0x100000de, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x78021c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 78 | `0x78021c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x78021c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x78021c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x78021c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x78021c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 2)` | `(unique, 0xa200, 2), (stack, 0xffffffffffffffe2, 2)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x78021c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000da, 4), (unique, 0x100000de, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x780221` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 85 | `0x780224` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 86 | `0x780224` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x780224` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x780227` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| 89 | `0x780227` | **CBRANCH** | `` | `(ram, 0x78025a, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x780229` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 91 | `0x78022d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x780236` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x77f17e, 8), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Direct function call |
| 93 | `0x780236` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x780236` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100000d6, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x780236` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x780236` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x780236` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x780236` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x780236` | **COPY** | `(unique, 0x100000d6, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x78023b` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 101 | `0x78023b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x78023b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x78023f` | **INT_MULT** | `(register, 0x0, 2)` | `(register, 0x0, 2), (unique, 0x17100, 2)` | Integer multiplication |
| | | | | | |
| 104 | `0x780242` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x780245` | **CBRANCH** | `` | `(ram, 0x780263, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x780247` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xffffffffffffffe2, 2), (register, 0x0, 2)` | Integer addition |
| | | | | | |
| 107 | `0x78024e` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x780251` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 109 | `0x780252` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 110 | `0x780252` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x780258` | **CBRANCH** | `` | `(ram, 0x78021c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 112 | `0x780258` | **COPY** | `(unique, 0x100000da, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x78025a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x78025f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x78025f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x780260` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 117 | `0x780260` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 118 | `0x780266` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 119 | `0x780266` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 120 | `0x780266` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 121 | `0x780266` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x780269` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x78026b` | **CBRANCH** | `` | `(ram, 0x78025a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x780270` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 125 | `0x780270` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x780270` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 127 | `0x780270` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x780273` | **CBRANCH** | `` | `(ram, 0x78025a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x78027a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x780283` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77f381, 8), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Direct function call |
| 131 | `0x780283` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x780283` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x780283` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x780283` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x780283` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x780283` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(register, 0x0, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x780283` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x780283` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |