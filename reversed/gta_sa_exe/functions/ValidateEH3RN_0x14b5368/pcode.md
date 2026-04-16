# P-code Listing: `__ValidateEH3RN`

> **Function:** `__ValidateEH3RN` | **Entry:** `0x14b5368` | **Total ops:** 349

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x8b08418b, 4)` | — | — | Yes |
| `?` | `(const, 0x90909090, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |
| void * | void | — |
| uint | uint | — |
| byte | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b5368` | **COPY** | `(unique, 0x10000168, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14b5373` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x10000190, 4), (const, 0x8, 4)` | Integer addition |
| 2 | `0x14b5373` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x14b5373` | **CAST** | `(unique, 0x10000190, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x14b5373` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x14b5376` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x14b5376` | **INT_AND** | `(unique, 0x10000029, 4)` | `(unique, 0x10000198, 4), (const, 0x3, 4)` | Bitwise AND |
| 7 | `0x14b5376` | **CAST** | `(unique, 0x10000198, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14b5379` | **CBRANCH** | `` | `(ram, 0x14b5396, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14b5387` | **COPY** | `(unique, 0x17200, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x14b538a` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0xffdff008, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 11 | `0x14b538f` | **CBRANCH** | `` | `(ram, 0x14b539d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14b5391` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (ram, 0xffdff004, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0x14b5394` | **CBRANCH** | `` | `(ram, 0x14b539d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x14b539e` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000019c, 4), (const, 0xc, 4)` | Integer addition |
| 15 | `0x14b539e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x14b539e` | **CAST** | `(unique, 0x1000019c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 17 | `0x14b539e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x14b53a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x14b53a4` | **CBRANCH** | `` | `(ram, 0x14b53ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x14b53ae` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x14b53b0` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14b53b3` | **COPY** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x14b53b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 24 | `0x14b53b5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000016c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x14b53b5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x14b53b5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x14b53b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x14b53ba` | **CBRANCH** | `` | `(ram, 0x14b53c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x14b53bc` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 30 | `0x14b53be` | **CBRANCH** | `` | `(ram, 0x14b5509, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x14b53c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x14b53c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x14b53c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x14b53c8` | **CBRANCH** | `` | `(ram, 0x14b53cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x14b53ca` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001a4, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x14b53ca` | **CAST** | `(unique, 0x100001a4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 37 | `0x14b53ca` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x14b53cd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 39 | `0x14b53cd` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x14b53ce` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x14b53d3` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 42 | `0x14b53d3` | **CBRANCH** | `` | `(ram, 0x14b53b5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x14b53d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x14b53d9` | **CBRANCH** | `` | `(ram, 0x14b53ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x14b53db` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001ac, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 46 | `0x14b53db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x14b53db` | **CAST** | `(unique, 0x100001ac, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| 48 | `0x14b53db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x14b53de` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (ram, 0xffdff008, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 50 | `0x14b53e1` | **CBRANCH** | `` | `(ram, 0x14b5509, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x14b53e7` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000168, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 52 | `0x14b53e9` | **CBRANCH** | `` | `(ram, 0x14b5509, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x14b53f6` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x100001b4, 4), (const, 0xfffff000, 4)` | Bitwise AND |
| 54 | `0x14b53f6` | **CAST** | `(unique, 0x100001b4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x14b53fc` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x14b5400` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x41c7f0, 4)` | Signed integer less-than (<) |
| 57 | `0x14b5400` | **CBRANCH** | `` | `(ram, 0x14b5414, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x14b5402` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 59 | `0x14b5402` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 60 | `0x14b5402` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x14b5402` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0x41c7f8, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x14b5402` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ec, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x14b5409` | **CBRANCH** | `` | `(ram, 0x14b550d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x14b540f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 65 | `0x14b5412` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0x41c7f0, 4)` | Signed integer less-than (<) |
| 66 | `0x14b5412` | **CBRANCH** | `` | `(ram, 0x14b5402, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x14b5416` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x14b541b` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b08418b, 4), (unique, 0x17200, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 69 | `0x14b541b` | **INDIRECT** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x14b541b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x14b541b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x14b541b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x14b541b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x14b541b` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x14b541b` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x14b5421` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x14b5423` | **CBRANCH** | `` | `(ram, 0x14b5589, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x14b5429` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x14b5430` | **CBRANCH** | `` | `(ram, 0x14b5589, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x14b5436` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0xcc, 1)` | Bitwise AND |
| 81 | `0x14b5436` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x14b543a` | **CBRANCH** | `` | `(ram, 0x14b5492, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x14b543f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4)` | Load value from memory address |
| 84 | `0x14b543f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5a4d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x14b5444` | **CBRANCH** | `` | `(ram, 0x14b5589, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x14b544a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001b8, 4)` | Load value from memory address |
| 87 | `0x14b544a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 88 | `0x14b544a` | **CAST** | `(unique, 0x100001b8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x14b544d` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x17200, 4), (unique, 0x100001bc, 4)` | Integer addition |
| 90 | `0x14b544d` | **CAST** | `(unique, 0x100001bc, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| 91 | `0x14b544d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x14b544f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 93 | `0x14b544f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4550, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x14b5455` | **CBRANCH** | `` | `(ram, 0x14b5589, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x14b545b` | **LOAD** | `(unique, 0x10000160, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x14b545b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10b, 2)` | Integer inequality comparison (!=) |
| 97 | `0x14b545b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x14b545b` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000160, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 99 | `0x14b5461` | **CBRANCH** | `` | `(ram, 0x14b5589, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x14b5467` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x100001c4, 4), (unique, 0x100001c8, 4)` | Integer subtraction |
| 101 | `0x14b5467` | **CAST** | `(unique, 0x100001c4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 102 | `0x14b5467` | **CAST** | `(unique, 0x100001c8, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x14b5469` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001cc, 4), (const, 0x6, 4)` | Integer addition |
| 104 | `0x14b5469` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x14b5469` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 106 | `0x14b5469` | **CAST** | `(unique, 0x100001cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 107 | `0x14b5469` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x14b546e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001d4, 4)` | Load value from memory address |
| 109 | `0x14b546e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 110 | `0x14b546e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x14b546e` | **CAST** | `(unique, 0x100001d4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x14b5476` | **CBRANCH** | `` | `(ram, 0x14b5589, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x14b547c` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x100001d8, 4), (unique, 0x1000012c, 4)` | Integer addition |
| 114 | `0x14b547c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x14b547c` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 116 | `0x14b547c` | **CAST** | `(unique, 0x100001d8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 117 | `0x14b547c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x14b547f` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x100001e0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 119 | `0x14b547f` | **CAST** | `(unique, 0x100001e0, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x14b5481` | **CBRANCH** | `` | `(ram, 0x14b5492, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x14b5483` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x100001e4, 4), (unique, 0x10000130, 4)` | Integer addition |
| 122 | `0x14b5483` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x14b5483` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 124 | `0x14b5483` | **CAST** | `(unique, 0x100001e4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 125 | `0x14b5483` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x14b5486` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 127 | `0x14b5488` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x100001ec, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| 128 | `0x14b5488` | **CAST** | `(unique, 0x100001ec, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x14b548a` | **CBRANCH** | `` | `(ram, 0x14b5492, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x14b548c` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001f0, 4), (unique, 0x10000134, 4)` | Integer addition |
| 131 | `0x14b548c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x14b548c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 133 | `0x14b548c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x14b548c` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(register, 0x4, 4), (const, 0x3f, 4)` | Integer addition |
| 135 | `0x14b548c` | **CAST** | `(unique, 0x100001f0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 136 | `0x14b548c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x14b5490` | **CBRANCH** | `` | `(ram, 0x14b5509, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x14b5499` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x90909090, 4), (unique, 0x10000100, 4), (const, ...` | Indirect (virtual/computed) function call |
| 139 | `0x14b5499` | **INDIRECT** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x14b5499` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x14b5499` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x14b5499` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x14b5499` | **PTRSUB** | `(unique, 0x10000100, 4)` | `(const, 0x0, 4), (const, 0x41c838, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x14b5499` | **COPY** | `(unique, 0x10000164, 4)` | `(ram, 0x41c7f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x14b549f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x14b54a1` | **CBRANCH** | `` | `(ram, 0x14b53a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x14b54b1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x41c7f0, 4)` | Signed integer less-than (<) |
| 148 | `0x14b54b1` | **CBRANCH** | `` | `(ram, 0x14b54c6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x14b54b1` | **COPY** | `(unique, 0x10000170, 4)` | `(ram, 0x41c7f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x14b54b3` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x41c7f0, 4), (const, 0x4, 4)` | Integer multiplication |
| 151 | `0x14b54b3` | **PTRADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x100000e8, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 152 | `0x14b54b3` | **PTRSUB** | `(unique, 0x100000e8, 4)` | `(const, 0x0, 4), (const, 0x41c7f4, 4)` | Pointer subtraction or struct field offset access |
| 153 | `0x14b54b3` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x14b54ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 155 | `0x14b54ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 156 | `0x14b54ba` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6f00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x14b54ba` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000170, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x14b54bc` | **CBRANCH** | `` | `(ram, 0x14b54c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x14b54be` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 160 | `0x14b54bf` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x14b54c4` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 162 | `0x14b54c4` | **CBRANCH** | `` | `(ram, 0x14b54ba, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x14b54c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 164 | `0x14b54c6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000170, 4), (register, 0x8, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x14b54c8` | **CBRANCH** | `` | `(ram, 0x14b54f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x14b54cc` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x14b54cf` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0x41c7f0, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 168 | `0x14b54cf` | **CBRANCH** | `` | `(ram, 0x14b54d3, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 169 | `0x14b54cf` | **COPY** | `(unique, 0x10000178, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x14b54d1` | **COPY** | `(unique, 0x1000017c, 4)` | `(ram, 0x41c7f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x14b54d3` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 172 | `0x14b54d3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000178, 4), (unique, 0x1000017c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x14b54d5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| | | | | | |
| 174 | `0x14b54d7` | **CBRANCH** | `` | `(ram, 0x14b54eb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 175 | `0x14b54d7` | **COPY** | `(unique, 0x10000180, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x14b54d9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x14b54d9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000180, 4), (unique, 0x10000184, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x14b54d9` | **MULTIEQUAL** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4), (ram, 0x41c7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x14b54d9` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x14b54d9` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x14b54d9` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0x41c7f8, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x14b54d9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f0, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x14b54e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 184 | `0x14b54e2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 185 | `0x14b54e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 186 | `0x14b54e5` | **INDIRECT** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x14b54e5` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x14b54e5` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x14b54e9` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x8, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 190 | `0x14b54e9` | **CBRANCH** | `` | `(ram, 0x14b54d9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 191 | `0x14b54e9` | **COPY** | `(unique, 0x10000184, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x14b54eb` | **MULTIEQUAL** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4), (ram, 0x41c7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x14b54eb` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x14b54eb` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 195 | `0x14b54ee` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000164, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 196 | `0x14b54ee` | **CBRANCH** | `` | `(ram, 0x14b54f7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x14b54f0` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000164, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 198 | `0x14b54f7` | **MULTIEQUAL** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4), (ram, 0x41c7f0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x14b54f7` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x14b54f7` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x14b54fe` | **CALLIND** | `` | `(const, 0x90909090, 4), (unique, 0x10000104, 4), (const, ...` | Indirect (virtual/computed) function call |
| 202 | `0x14b54fe` | **INDIRECT** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x14b54fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x14b54fe` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x14b54fe` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x14b54fe` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(const, 0x0, 4), (const, 0x41c838, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x14b550f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x18, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 208 | `0x14b550f` | **CBRANCH** | `` | `(ram, 0x14b53a6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x14b5522` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x90909090, 4), (unique, 0x10000108, 4), (const, ...` | Indirect (virtual/computed) function call |
| 210 | `0x14b5522` | **INDIRECT** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x14b5522` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x14b5522` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x14b5522` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x14b5522` | **PTRSUB** | `(unique, 0x10000108, 4)` | `(const, 0x0, 4), (const, 0x41c838, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x14b5524` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x14b5526` | **CBRANCH** | `` | `(ram, 0x14b53a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x14b552c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 218 | `0x14b552c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 219 | `0x14b552c` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0x41c7f8, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x14b552c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f4, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x14b5533` | **CBRANCH** | `` | `(ram, 0x14b5563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x14b553a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0x41c7f0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 223 | `0x14b553d` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 224 | `0x14b553f` | **CBRANCH** | `` | `(ram, 0x14b5551, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0x14b5541` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 226 | `0x14b5541` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 227 | `0x14b5541` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x14b5541` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0x41c7f8, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x14b5541` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f8, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x14b5548` | **CBRANCH** | `` | `(ram, 0x14b554d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x14b554a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 232 | `0x14b554a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 233 | `0x14b554b` | **CBRANCH** | `` | `(ram, 0x14b5541, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x14b554d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 235 | `0x14b554d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 236 | `0x14b554d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 237 | `0x14b554f` | **CBRANCH** | `` | `(ram, 0x14b5561, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x14b5554` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0x41c7f0, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 239 | `0x14b5554` | **CBRANCH** | `` | `(ram, 0x14b555c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 240 | `0x14b5556` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x41c7f0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 241 | `0x14b555c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(ram, 0x41c7f0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 242 | `0x14b555c` | **MULTIEQUAL** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x14b555f` | **BRANCH** | `` | `(ram, 0x14b5563, 1)` | Unconditional jump to target address |
| | | | | | |
| 244 | `0x14b5561` | **CBRANCH** | `` | `(ram, 0x14b557b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x14b5563` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 246 | `0x14b5563` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6600, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x14b5563` | **MULTIEQUAL** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4), (ram, 0x41c7f0, 4), (ram, 0x41c7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x14b5565` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 249 | `0x14b5567` | **CBRANCH** | `` | `(ram, 0x14b557b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 250 | `0x14b5567` | **COPY** | `(unique, 0x10000188, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x14b5569` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x14b5569` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000188, 4), (unique, 0x1000018c, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x14b5569` | **MULTIEQUAL** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4), (ram, 0x41c7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x14b5569` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x14b5569` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x14b5569` | **PTRSUB** | `(unique, 0x100000fc, 4)` | `(const, 0x0, 4), (const, 0x41c7f8, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x14b5569` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fc, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x14b5570` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| | | | | | |
| 259 | `0x14b5572` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 260 | `0x14b5575` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 261 | `0x14b5575` | **INDIRECT** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x14b5575` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x14b5575` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x14b5579` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (register, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 265 | `0x14b5579` | **CBRANCH** | `` | `(ram, 0x14b5569, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 266 | `0x14b5579` | **COPY** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x14b557b` | **MULTIEQUAL** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4), (ram, 0x41c7f0, 4), (ram, 0x41c7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x14b557b` | **MULTIEQUAL** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (ram, 0xffdff004, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x14b557b` | **MULTIEQUAL** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (ram, 0xffdff008, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x14b5582` | **CALLIND** | `` | `(const, 0x90909090, 4), (unique, 0x1000010c, 4), (const, ...` | Indirect (virtual/computed) function call |
| 271 | `0x14b5582` | **INDIRECT** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x14b5582` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x14b5582` | **INDIRECT** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x14b5582` | **INDIRECT** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x14b5582` | **PTRSUB** | `(unique, 0x1000010c, 4)` | `(const, 0x0, 4), (const, 0x41c838, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x14b558d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 277 | `0x14b558d` | **COPY** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4)` | Direct copy/assignment of a value |
| 278 | `0x14b558d` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 279 | `0x14b558d` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 280 | `0x14b558d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 281 | `0x14b558d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 282 | `0x14b558d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 283 | `0x14b558d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 284 | `0x14b558d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 285 | `0x14b558d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 286 | `0x14b558d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 287 | `0x14b558d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 288 | `0x14b558d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 289 | `0x14b558d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 290 | `0x14b558d` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 291 | `0x14b558d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 292 | `0x14b558d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x14b5590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 294 | `0x14b5590` | **COPY** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4)` | Direct copy/assignment of a value |
| 295 | `0x14b5590` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 296 | `0x14b5590` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 297 | `0x14b5590` | **COPY** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4)` | Direct copy/assignment of a value |
| 298 | `0x14b5590` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 299 | `0x14b5590` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 300 | `0x14b5590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 301 | `0x14b5590` | **COPY** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4)` | Direct copy/assignment of a value |
| 302 | `0x14b5590` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 303 | `0x14b5590` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 304 | `0x14b5590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 305 | `0x14b5590` | **COPY** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4)` | Direct copy/assignment of a value |
| 306 | `0x14b5590` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 307 | `0x14b5590` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 308 | `0x14b5590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 309 | `0x14b5590` | **COPY** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4)` | Direct copy/assignment of a value |
| 310 | `0x14b5590` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 311 | `0x14b5590` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 312 | `0x14b5590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 313 | `0x14b5590` | **COPY** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4)` | Direct copy/assignment of a value |
| 314 | `0x14b5590` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 315 | `0x14b5590` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 316 | `0x14b5590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 317 | `0x14b5590` | **COPY** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4)` | Direct copy/assignment of a value |
| 318 | `0x14b5590` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 319 | `0x14b5590` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 320 | `0x14b5590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 321 | `0x14b5590` | **COPY** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4)` | Direct copy/assignment of a value |
| 322 | `0x14b5590` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 323 | `0x14b5590` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 324 | `0x14b5590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 325 | `0x14b5590` | **COPY** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4)` | Direct copy/assignment of a value |
| 326 | `0x14b5590` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 327 | `0x14b5590` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 328 | `0x14b5590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 329 | `0x14b5590` | **COPY** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4)` | Direct copy/assignment of a value |
| 330 | `0x14b5590` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 331 | `0x14b5590` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 332 | `0x14b5590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 333 | `0x14b5590` | **COPY** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4)` | Direct copy/assignment of a value |
| 334 | `0x14b5590` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 335 | `0x14b5590` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 336 | `0x14b5590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 337 | `0x14b5590` | **COPY** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4)` | Direct copy/assignment of a value |
| 338 | `0x14b5590` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 339 | `0x14b5590` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 340 | `0x14b5590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 341 | `0x14b5590` | **COPY** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4)` | Direct copy/assignment of a value |
| 342 | `0x14b5590` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 343 | `0x14b5590` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 344 | `0x14b5590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 345 | `0x14b5590` | **COPY** | `(ram, 0x41c7f0, 4)` | `(ram, 0x41c7f0, 4)` | Direct copy/assignment of a value |
| 346 | `0x14b5590` | **COPY** | `(ram, 0xffdff004, 4)` | `(ram, 0xffdff004, 4)` | Direct copy/assignment of a value |
| 347 | `0x14b5590` | **COPY** | `(ram, 0xffdff008, 4)` | `(ram, 0xffdff008, 4)` | Direct copy/assignment of a value |
| 348 | `0x14b5590` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |