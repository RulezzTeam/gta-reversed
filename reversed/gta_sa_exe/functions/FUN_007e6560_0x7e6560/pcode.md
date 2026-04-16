# P-code Listing: `FUN_007e6560`

> **Function:** `FUN_007e6560` | **Entry:** `0x7e6560` | **Total ops:** 365

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |
| `FUN_007d3480` | `0x7d3480` | — | [method.md](../FUN_007d3480_0x7d3480/method.md) | No |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007d2830` | `0x7d2830` | — | [method.md](../FUN_007d2830_0x7d2830/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| byte * | byte | — |
| int | int | — |
| bool | bool | — |
| uint | uint | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e656a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7e656c` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 2 | `0x7e656c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7e656c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7e656f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x7e656f` | **INT_AND** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x7e6571` | **CBRANCH** | `` | `(ram, 0x7e658f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7e657e` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 8 | `0x7e657e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x7e657e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7e6586` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x54414449, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x7e6588` | **CBRANCH** | `` | `(ram, 0x7e658f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7e658a` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 13 | `0x7e658c` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 14 | `0x7e658c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 15 | `0x7e658c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7e658f` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 17 | `0x7e658f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x7e658f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7e6595` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 20 | `0x7e6595` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7e659b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x29, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 22 | `0x7e659d` | **CBRANCH** | `` | `(ram, 0x7e65e4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7e65a1` | **INT_LESS** | `(unique, 0x18100, 1)` | `(const, 0x7a, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 24 | `0x7e65a1` | **CBRANCH** | `` | `(ram, 0x7e65e4, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7e65a5` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x5a, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 26 | `0x7e65a5` | **CBRANCH** | `` | `(ram, 0x7e65ab, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7e65a7` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 28 | `0x7e65a9` | **CBRANCH** | `` | `(ram, 0x7e65e4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7e65ab` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(stack, 0x4, 4), (const, 0x11d, 4)` | Integer addition |
| 30 | `0x7e65ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x7e65ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7e65ae` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x29, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 33 | `0x7e65b0` | **CBRANCH** | `` | `(ram, 0x7e65e4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7e65b4` | **INT_LESS** | `(unique, 0x18100, 1)` | `(const, 0x7a, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 35 | `0x7e65b4` | **CBRANCH** | `` | `(ram, 0x7e65e4, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7e65b8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x5a, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 37 | `0x7e65b8` | **CBRANCH** | `` | `(ram, 0x7e65be, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7e65ba` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 39 | `0x7e65bc` | **CBRANCH** | `` | `(ram, 0x7e65e4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x7e65be` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(stack, 0x4, 4), (const, 0x11e, 4)` | Integer addition |
| 41 | `0x7e65be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7e65be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7e65c1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x29, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 44 | `0x7e65c3` | **CBRANCH** | `` | `(ram, 0x7e65e4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7e65c7` | **INT_LESS** | `(unique, 0x18100, 1)` | `(const, 0x7a, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 46 | `0x7e65c7` | **CBRANCH** | `` | `(ram, 0x7e65e4, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x7e65cb` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x5a, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 48 | `0x7e65cb` | **CBRANCH** | `` | `(ram, 0x7e65d1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7e65cd` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 50 | `0x7e65cf` | **CBRANCH** | `` | `(ram, 0x7e65e4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x7e65d1` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(stack, 0x4, 4), (const, 0x11f, 4)` | Integer addition |
| 52 | `0x7e65d1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x7e65d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7e65d4` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x29, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 55 | `0x7e65d6` | **CBRANCH** | `` | `(ram, 0x7e65e4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7e65da` | **INT_LESS** | `(unique, 0x18100, 1)` | `(const, 0x7a, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 57 | `0x7e65da` | **CBRANCH** | `` | `(ram, 0x7e65e4, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7e65de` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x5a, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 59 | `0x7e65de` | **CBRANCH** | `` | `(ram, 0x7e65f2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7e65e0` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x61, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 61 | `0x7e65e2` | **CBRANCH** | `` | `(ram, 0x7e65f2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7e65ea` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x10000228, 4)` | Direct function call |
| 63 | `0x7e65ea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7e65ea` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7e65ea` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7e65ea` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7e65ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7e65ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7e65ea` | **PTRSUB** | `(unique, 0x10000228, 4)` | `(const, 0x0, 4), (const, 0x8e0ddc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x7e65f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x7e65f2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 72 | `0x7e65f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 73 | `0x7e65f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7e65f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x7e65f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7e65f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x7e65f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7e65f2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x7e65f5` | **CBRANCH** | `` | `(ram, 0x7e661e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7e65f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7d3480, 8), (stack, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| 81 | `0x7e65f9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7e65f9` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7e65f9` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7e65f9` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7e65f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7e65f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x7e6601` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x7e6604` | **CBRANCH** | `` | `(ram, 0x7e661e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x7e6606` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(stack, 0x4, 4), (const, 0x1cc, 4)` | Integer addition |
| 90 | `0x7e6606` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x7e6606` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7e660c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x7e660e` | **CBRANCH** | `` | `(ram, 0x7e661e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7e6616` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x10000220, 4)` | Direct function call |
| 95 | `0x7e6616` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7e6616` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7e6616` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7e6616` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7e6616` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7e6616` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7e6616` | **PTRSUB** | `(unique, 0x10000220, 4)` | `(const, 0x0, 4), (const, 0x8e0dc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x7e661e` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 103 | `0x7e661e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x7e661e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7e661e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7e661e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7e661e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7e661e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7e661e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7e661e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7e6622` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 112 | `0x7e6622` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000249, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 113 | `0x7e6622` | **INT_RIGHT** | `(unique, 0x10000249, 4)` | `(unique, 0x1000027d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 114 | `0x7e6622` | **CAST** | `(unique, 0x1000027d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7e6624` | **CBRANCH** | `` | `(ram, 0x7e66da, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x7e6630` | **INT_2COMP** | `(unique, 0x100000b2, 4)` | `(unique, 0x10000281, 4)` | Two's complement negation (unary minus) |
| 117 | `0x7e6630` | **PTRSUB** | `(unique, 0x10000234, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x7e6630` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000234, 4), (unique, 0x100000b2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 119 | `0x7e6630` | **CAST** | `(unique, 0x10000281, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x7e6632` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 121 | `0x7e6632` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x7e6634` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000285, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x7e6634` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 124 | `0x7e6634` | **CAST** | `(unique, 0x10000285, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7e6637` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x7e6638` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x7e663a` | **CBRANCH** | `` | `(ram, 0x7e6632, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x7e6642` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (stack, 0xc, 4)` | Direct function call |
| 129 | `0x7e6642` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7e6642` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7e6642` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7e6642` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x7e664e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x7e6654` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 135 | `0x7e6654` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7e6654` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7e6654` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7e6654` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7e6654` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000251, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7e6654` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7e6654` | **COPY** | `(unique, 0x10000251, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x7e665c` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 143 | `0x7e665c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7e665c` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7e665c` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7e665c` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7e665c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7e665c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x7e6661` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(stack, 0x4, 4), (const, 0x1cc, 4)` | Integer addition |
| 150 | `0x7e6661` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 151 | `0x7e6661` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7e666a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 153 | `0x7e666c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x7e6670` | **CBRANCH** | `` | `(ram, 0x7e66b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x7e6674` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 156 | `0x7e6674` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7e6674` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7e6674` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7e6674` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7e6674` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7e6674` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x7e667b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 163 | `0x7e667b` | **CBRANCH** | `` | `(ram, 0x7e66ca, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x7e667d` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 165 | `0x7e667d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 166 | `0x7e667d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7e6683` | **INT_ADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| | | | | | |
| 168 | `0x7e6689` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 169 | `0x7e6689` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x7e668c` | **CBRANCH** | `` | `(ram, 0x7e66ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x7e6690` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7d3480, 8), (stack, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| 172 | `0x7e6690` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7e6690` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7e6690` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7e6690` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7e6690` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7e6690` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x7e6698` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x7e669b` | **CBRANCH** | `` | `(ram, 0x7e66ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x7e66a3` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x10000224, 4)` | Direct function call |
| 181 | `0x7e66a3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7e66a3` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7e66a3` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7e66a3` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7e66a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7e66a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7e66a3` | **PTRSUB** | `(unique, 0x10000224, 4)` | `(const, 0x0, 4), (const, 0x8e0dc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x7e66c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7e66c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7e66c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7e66c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7e66c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7e66c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7e66c1` | **PTRSUB** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 195 | `0x7e66c2` | **CALL** | `` | `(ram, 0x7d2830, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 196 | `0x7e66c2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7e66c2` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7e66c2` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x7e66c2` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x7e66c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x7e66c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x7e66ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7e66ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7e66ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x7e66ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x7e66ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x7e66ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x7e66d0` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 209 | `0x7e66d0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7e66d0` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7e66d0` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7e66d0` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7e66d0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7e66d0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x7e66d8` | **BRANCH** | `` | `(ram, 0x7e66de, 1)` | Unconditional jump to target address |
| 216 | `0x7e66d8` | **COPY** | `(unique, 0x1000024d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x7e66de` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 218 | `0x7e66de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 219 | `0x7e66de` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000024d, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7e66de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x7e66de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x7e66de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x7e66de` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7e66de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7e66de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x7e66de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x7e66ea` | **INT_LESS** | `(unique, 0x10000203, 1)` | `(unique, 0x17200, 4), (unique, 0x10000204, 4)` | Unsigned integer less-than (<) |
| 228 | `0x7e66ea` | **CBRANCH** | `` | `(ram, 0x7e6715, 1), (unique, 0x10000203, 1)` | Conditional branch based on boolean condition |
| 229 | `0x7e66ea` | **MULTIEQUAL** | `(unique, 0x10000204, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x7e66ea` | **MULTIEQUAL** | `(unique, 0x1000020c, 1)` | `(stack, 0xffffffffffffffe4, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x7e66ea` | **MULTIEQUAL** | `(unique, 0x1000020d, 1)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x7e66ea` | **MULTIEQUAL** | `(unique, 0x1000020e, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x7e66ea` | **MULTIEQUAL** | `(unique, 0x1000020f, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7e66ea` | **MULTIEQUAL** | `(unique, 0x10000210, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x7e66ea` | **MULTIEQUAL** | `(unique, 0x10000214, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x7e66ec` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 237 | `0x7e66ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 238 | `0x7e66ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x7e66f2` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 240 | `0x7e66f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 241 | `0x7e66f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x7e66fb` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 243 | `0x7e66fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(unique, 0x1000020c, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7e66fb` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(unique, 0x1000020d, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7e66fb` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(unique, 0x1000020e, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7e66fb` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(unique, 0x1000020f, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7e66fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000210, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7e66fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000214, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x7e6703` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 250 | `0x7e6703` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7e6703` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7e6703` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7e6703` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7e6703` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7e6703` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x7e670f` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x10000204, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 257 | `0x7e6715` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000204, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x7e6718` | **CBRANCH** | `` | `(ram, 0x7e6733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x7e671a` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 260 | `0x7e671a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 261 | `0x7e671a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x7e6723` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 263 | `0x7e6723` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(unique, 0x1000020c, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7e6723` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(unique, 0x1000020d, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7e6723` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(unique, 0x1000020e, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7e6723` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(unique, 0x1000020f, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7e6723` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000210, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7e6723` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000214, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x7e672b` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 270 | `0x7e672b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7e672b` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7e672b` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7e672b` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7e672b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x7e672b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x7e6733` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 277 | `0x7e6733` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 278 | `0x7e6733` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 1)` | `(unique, 0x1000020c, 1), (stack, 0xffffffffffffffe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x7e6733` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe5, 1)` | `(unique, 0x1000020d, 1), (stack, 0xffffffffffffffe5, 1)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7e6733` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(unique, 0x1000020e, 1), (stack, 0xffffffffffffffe6, 1)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x7e6733` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(unique, 0x1000020f, 1), (stack, 0xffffffffffffffe7, 1)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x7e6733` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000210, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x7e6733` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000214, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x7e6733` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x7e6739` | **COPY** | `(unique, 0x1000019e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x7e673e` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 287 | `0x7e673e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 288 | `0x7e6740` | **CBRANCH** | `` | `(ram, 0x7e6755, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x7e6742` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 290 | `0x7e6742` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x7e6742` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x7e6745` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 293 | `0x7e674b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 294 | `0x7e6751` | **CBRANCH** | `` | `(ram, 0x7e675f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x7e6755` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 296 | `0x7e6755` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x7e6755` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x7e6758` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000186, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 299 | `0x7e6758` | **INT_AND** | `(unique, 0x10000186, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 300 | `0x7e675b` | **CBRANCH** | `` | `(ram, 0x7e675f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x7e675d` | **COPY** | `(unique, 0x1000019d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x7e675f` | **MULTIEQUAL** | `(unique, 0x1000019a, 1)` | `(unique, 0x1000019e, 1), (unique, 0x1000019d, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7e675f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 304 | `0x7e6767` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 305 | `0x7e6767` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 1)` | `(stack, 0xffffffffffffffe4, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7e6767` | **INDIRECT** | `(stack, 0xffffffffffffffe5, 1)` | `(stack, 0xffffffffffffffe5, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7e6767` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7e6767` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7e6767` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7e6767` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x7e6771` | **CBRANCH** | `` | `(ram, 0x7e6801, 1), (unique, 0x1000019a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x7e6777` | **PIECE** | `(unique, 0x100001cb, 2)` | `(stack, 0xffffffffffffffe5, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 313 | `0x7e6777` | **PIECE** | `(unique, 0x100001cd, 3)` | `(stack, 0xffffffffffffffe6, 1), (unique, 0x100001cb, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 314 | `0x7e677b` | **PIECE** | `(unique, 0x100001d4, 2)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 315 | `0x7e677b` | **PIECE** | `(unique, 0x100001d6, 3)` | `(stack, 0xffffffffffffffe7, 1), (unique, 0x100001d4, 2)` | Concatenate two values into a larger one |
| 316 | `0x7e677b` | **INT_ZEXT** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001d6, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 317 | `0x7e677f` | **PIECE** | `(unique, 0x100001dd, 2)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| 318 | `0x7e677f` | **INT_ZEXT** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001dd, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 319 | `0x7e6783` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100001ff, 4), (const, 0xff, 4)` | Bitwise AND |
| 320 | `0x7e6783` | **INT_ZEXT** | `(unique, 0x100001ff, 4)` | `(unique, 0x100001cd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 321 | `0x7e6788` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 322 | `0x7e678b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100001d0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 323 | `0x7e6791` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 324 | `0x7e6791` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 325 | `0x7e6791` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x7e6797` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 327 | `0x7e6799` | **INT_ZEXT** | `(unique, 0x100001e2, 4)` | `(stack, 0xffffffffffffffe7, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 328 | `0x7e679d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 329 | `0x7e67a0` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100001d9, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 330 | `0x7e67ac` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 331 | `0x7e67b0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 332 | `0x7e67b3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x100001e2, 4)` | Integer addition |
| | | | | | |
| 333 | `0x7e67b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 334 | `0x7e67be` | **CBRANCH** | `` | `(ram, 0x7e6801, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x7e67c0` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 336 | `0x7e67c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 337 | `0x7e67c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x7e67c6` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 339 | `0x7e67c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 340 | `0x7e67c8` | **CBRANCH** | `` | `(ram, 0x7e67d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x7e67ca` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 342 | `0x7e67ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x7e67ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x7e67cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001a7, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 345 | `0x7e67cd` | **INT_AND** | `(unique, 0x100001a7, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 346 | `0x7e67d0` | **CBRANCH** | `` | `(ram, 0x7e67de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x7e67d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 348 | `0x7e67d4` | **CBRANCH** | `` | `(ram, 0x7e67f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x7e67d6` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 350 | `0x7e67d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x7e67d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x7e67d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001ab, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 353 | `0x7e67d9` | **INT_AND** | `(unique, 0x100001ab, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 354 | `0x7e67dc` | **CBRANCH** | `` | `(ram, 0x7e67f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x7e67e4` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x10000218, 4)` | Direct function call |
| 356 | `0x7e67e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x7e67e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x7e67e4` | **PTRSUB** | `(unique, 0x10000218, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 359 | `0x7e67f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 360 | `0x7e67f9` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x1000021c, 4)` | Direct function call |
| 361 | `0x7e67f9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7e67f9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7e67f9` | **PTRSUB** | `(unique, 0x1000021c, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 364 | `0x7e6807` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |