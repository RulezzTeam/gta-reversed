# P-code Listing: `FUN_007aface`

> **Function:** `FUN_007aface` | **Entry:** `0x7aface` | **Total ops:** 193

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
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7aface` | **COPY** | `(unique, 0x10000114, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7afad7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x7afadb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7afadb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 4 | `0x7afadb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7afade` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7afade` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7afae1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 8 | `0x7afae1` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 9 | `0x7afae1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 10 | `0x7afae1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7afae4` | **CBRANCH** | `` | `(ram, 0x7afb1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7afae6` | **LOAD** | `(unique, 0x10000150, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7afae6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7afae6` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7afaeb` | **LOAD** | `(unique, 0x10000154, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7afaeb` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 17 | `0x7afaeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7afaeb` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7afaee` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7afaf4` | **CBRANCH** | `` | `(ram, 0x7afb00, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7afb00` | **LOAD** | `(unique, 0x10000158, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x7afb00` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x23, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7afb00` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7afb06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x7afb08` | **CBRANCH** | `` | `(ram, 0x7afb4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7afb0a` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 27 | `0x7afb0c` | **CBRANCH** | `` | `(ram, 0x7afb4a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7afb10` | **INT_SUB** | `(unique, 0x10000164, 4)` | `(unique, 0x1000015c, 4), (unique, 0x10000160, 4)` | Integer subtraction |
| 29 | `0x7afb10` | **CAST** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 30 | `0x7afb10` | **CAST** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 31 | `0x7afb10` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7afb16` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7afb19` | **BRANCH** | `` | `(ram, 0x7afb4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x7afb1b` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x7afb1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x7afb1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x7afb1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x7afb1e` | **INT_AND** | `(unique, 0x1000002f, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x7afb26` | **CBRANCH** | `` | `(ram, 0x7afb6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7afb26` | **COPY** | `(unique, 0x10000120, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7afb28` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 42 | `0x7afb28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x7afb2a` | **CBRANCH** | `` | `(ram, 0x7afb70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7afb2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x7afb2e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x7afb32` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x7afb39` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 48 | `0x7afb39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7afb39` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x6600, 4...` | Indirect (virtual/computed) function call |
| 50 | `0x7afb39` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7afb39` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7afb39` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7afb39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000120, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7afb39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7afb3c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 56 | `0x7afb3e` | **CBRANCH** | `` | `(ram, 0x7afccf, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7afb4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x7afb4a` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (regis...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7afb4a` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7afb4a` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7afb4a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7afb4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7afb4e` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xf0000, 4)` | Bitwise AND |
| | | | | | |
| 64 | `0x7afb54` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7afb56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x80000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x7afb5c` | **CBRANCH** | `` | `(ram, 0x7afbfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x7afb62` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x7afb67` | **BRANCH** | `` | `(ram, 0x7afc65, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x7afb6c` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 70 | `0x7afb6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x7afb6e` | **CBRANCH** | `` | `(ram, 0x7afbba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7afb70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x7afb70` | **INT_AND** | `(unique, 0x1000004b, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 74 | `0x7afb73` | **CBRANCH** | `` | `(ram, 0x7afbc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x7afb75` | **LOAD** | `(unique, 0x1000013c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7afb75` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7afb75` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7afb78` | **LOAD** | `(unique, 0x10000140, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x7afb78` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 80 | `0x7afb78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7afb78` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7afb7e` | **CBRANCH** | `` | `(ram, 0x7afb8c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x7afb8c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 84 | `0x7afb91` | **CBRANCH** | `` | `(ram, 0x7afb97, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x7afb93` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x7afb95` | **BRANCH** | `` | `(ram, 0x7afba0, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x7afb97` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 88 | `0x7afb9c` | **CBRANCH** | `` | `(ram, 0x7afba3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x7afb9e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x7afba3` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x1800, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 91 | `0x7afba8` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 92 | `0x7afbaa` | **INT_SUB** | `(unique, 0x10000144, 4)` | `(const, 0xd, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 93 | `0x7afbaa` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x7afbad` | **INT_AND** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000148, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 95 | `0x7afbad` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffec, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7afbad` | **CAST** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 97 | `0x7afbad` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7afbb8` | **BRANCH** | `` | `(ram, 0x7afb4a, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x7afbba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000067, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 100 | `0x7afbba` | **INT_AND** | `(unique, 0x10000067, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x7afbbd` | **CBRANCH** | `` | `(ram, 0x7afcb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x7afbc3` | **LOAD** | `(unique, 0x10000130, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x7afbc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7afbc3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7afbc6` | **LOAD** | `(unique, 0x10000134, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x7afbc6` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 107 | `0x7afbc6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x22, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x7afbc6` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7afbcf` | **PTRSUB** | `(unique, 0x10000138, 4)` | `(const, 0x0, 4), (const, 0xa, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x7afbcf` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7afbd5` | **CBRANCH** | `` | `(ram, 0x7afb4a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7afbe5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7afbe5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x7afbef` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| 115 | `0x7afbef` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7afbef` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7afbef` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7afbef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x7afbfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x20000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x7afc04` | **CBRANCH** | `` | `(ram, 0x7afc0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x7afc06` | **COPY** | `(register, 0xc, 4)` | `(const, 0x2000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x7afc0b` | **BRANCH** | `` | `(ram, 0x7afc65, 1)` | Unconditional jump to target address |
| | | | | | |
| 123 | `0x7afc0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xa0000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x7afc13` | **CBRANCH** | `` | `(ram, 0x7afc1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7afc15` | **COPY** | `(register, 0xc, 4)` | `(const, 0x3000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x7afc1a` | **BRANCH** | `` | `(ram, 0x7afc65, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x7afc1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x60000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x7afc22` | **CBRANCH** | `` | `(ram, 0x7afc2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x7afc24` | **COPY** | `(register, 0xc, 4)` | `(const, 0x4000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x7afc29` | **BRANCH** | `` | `(ram, 0x7afc65, 1)` | Unconditional jump to target address |
| | | | | | |
| 131 | `0x7afc2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xe0000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x7afc31` | **CBRANCH** | `` | `(ram, 0x7afc3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x7afc33` | **COPY** | `(register, 0xc, 4)` | `(const, 0x5000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x7afc38` | **BRANCH** | `` | `(ram, 0x7afc65, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x7afc3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x10000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 136 | `0x7afc40` | **CBRANCH** | `` | `(ram, 0x7afc49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x7afc42` | **COPY** | `(register, 0xc, 4)` | `(const, 0x6000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x7afc47` | **BRANCH** | `` | `(ram, 0x7afc65, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x7afc49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x40000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x7afc4f` | **CBRANCH** | `` | `(ram, 0x7afc58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x7afc51` | **COPY** | `(register, 0xc, 4)` | `(const, 0x7000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x7afc56` | **BRANCH** | `` | `(ram, 0x7afc65, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x7afc58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xc0000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x7afc5e` | **CBRANCH** | `` | `(ram, 0x7afc65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x7afc60` | **COPY** | `(register, 0xc, 4)` | `(const, 0x8000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x7afc65` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x7afc67` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x10000168, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| 148 | `0x7afc67` | **CAST** | `(unique, 0x10000168, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7afc6a` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Left bit shift |
| | | | | | |
| 150 | `0x7afc6d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000016c, 4), (const, 0x18, 4)` | Bitwise AND |
| 151 | `0x7afc6d` | **CAST** | `(unique, 0x1000016c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7afc70` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 153 | `0x7afc72` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 154 | `0x7afc75` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000170, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 155 | `0x7afc75` | **CAST** | `(unique, 0x10000170, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7afc7a` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 157 | `0x7afc7f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 158 | `0x7afc81` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 159 | `0x7afc83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x7afc83` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x7afc89` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 162 | `0x7afc8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x7afc8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 164 | `0x7afc8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x7afc90` | **CBRANCH** | `` | `(ram, 0x7afcb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x7afc92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 167 | `0x7afc92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 168 | `0x7afc92` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x7afc99` | **CBRANCH** | `` | `(ram, 0x7afcb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x7afcb0` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x10000174, 4), (const, 0x1, 4)` | Integer addition |
| 171 | `0x7afcb0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x7afcb0` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 173 | `0x7afcb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 174 | `0x7afcb0` | **CAST** | `(unique, 0x10000174, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 175 | `0x7afcb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7afcc1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x7afcc1` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7afcc1` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7afcc1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000120, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x7afcc2` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| 181 | `0x7afcc2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7afcc2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7afcc2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7afcc2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x7afccf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x88760b59, 4)` | Direct copy/assignment of a value |
| 186 | `0x7afccf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 187 | `0x7afccf` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 188 | `0x7afccf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x7afcd2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 190 | `0x7afcd2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 191 | `0x7afcd2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 192 | `0x7afcd2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |