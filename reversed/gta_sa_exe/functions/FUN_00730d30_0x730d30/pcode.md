# P-code Listing: `FUN_00730d30`

> **Function:** `FUN_00730d30` | **Entry:** `0x730d30` | **Total ops:** 187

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
| `FUN_00730330` | `0x730330` | — | [method.md](../FUN_00730330_0x730330/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x730d38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d6084, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x730d3c` | **CBRANCH** | `` | `(ram, 0x730e27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x730d46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x730d48` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x730d4e` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 5 | `0x730d4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x730d4e` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x730d4e` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x730d4e` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x730d4e` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x730d4e` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x730d4e` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x730d4e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x730d4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x730d55` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 15 | `0x730d57` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 16 | `0x730d5f` | **INT_DIV** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x64, 4)` | Unsigned integer division |
| | | | | | |
| 17 | `0x730d65` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x8, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 18 | `0x730d65` | **CBRANCH** | `` | `(ram, 0x730dbc, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x730d6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 20 | `0x730d6a` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0xc87e54, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x730d6a` | **INT_MULT** | `(unique, 0x1000009c, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 22 | `0x730d6a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000074, 4), (unique, 0x1000009c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x730d71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 24 | `0x730d71` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0xc87e50, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x730d71` | **INT_MULT** | `(unique, 0x100000a4, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 26 | `0x730d71` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006c, 4), (unique, 0x100000a4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x730d7f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 28 | `0x730d80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 29 | `0x730d80` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x730d80` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x730d80` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x730d80` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x730d80` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x730d80` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0xc87e54, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x730d80` | **INT_MULT** | `(unique, 0x100000ac, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 36 | `0x730d80` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4), (unique, 0x100000ac, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x730d83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x730d83` | **PTRSUB** | `(unique, 0x10000084, 4)` | `(const, 0x0, 4), (const, 0xc87e58, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x730d83` | **INT_MULT** | `(unique, 0x100000b4, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 40 | `0x730d83` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4), (unique, 0x100000b4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x730d88` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x100000fc, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 42 | `0x730d88` | **CBRANCH** | `` | `(ram, 0x730da9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 43 | `0x730d88` | **CAST** | `(unique, 0x100000fc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x730d8a` | **INT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 45 | `0x730d90` | **CALL** | `` | `(ram, 0x730330, 8), (unique, 0x10000064, 4)` | Direct function call |
| 46 | `0x730d90` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x730d90` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x730d90` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x730d90` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x730d90` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x730d95` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x730d95` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0xc87e54, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x730d95` | **INT_MULT** | `(unique, 0x100000bc, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 54 | `0x730d95` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4), (unique, 0x100000bc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x730d98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x730d98` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0xc87e50, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x730d98` | **INT_MULT** | `(unique, 0x100000c4, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 58 | `0x730d98` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4), (unique, 0x100000c4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x730d9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 60 | `0x730d9b` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x730d9b` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x730d9b` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x730d9b` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x730d9b` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x730d9b` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0xc87e54, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x730d9b` | **INT_MULT** | `(unique, 0x100000cc, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 67 | `0x730d9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4), (unique, 0x100000cc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x730d9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x730d9e` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4), (const, 0xc87e58, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x730d9e` | **INT_MULT** | `(unique, 0x100000d4, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 71 | `0x730d9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4), (unique, 0x100000d4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x730da3` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x10000100, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 73 | `0x730da3` | **CBRANCH** | `` | `(ram, 0x730e31, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 74 | `0x730da3` | **CAST** | `(unique, 0x10000100, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x730da9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x730da9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x730da9` | **MULTIEQUAL** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (ram, 0x8d6084, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x730da9` | **MULTIEQUAL** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (ram, 0xc87fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x730da9` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x730da9` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x730da9` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x730da9` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0xc87e5c, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x730da9` | **INT_MULT** | `(unique, 0x100000dc, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 84 | `0x730da9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4), (unique, 0x100000dc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x730dac` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 86 | `0x730dac` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 87 | `0x730dac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 88 | `0x730dac` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x730dac` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x730dac` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x730dac` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x730dac` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x730dac` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x730daf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x730daf` | **PTRSUB** | `(unique, 0x1000008c, 4)` | `(const, 0x0, 4), (const, 0xc87e58, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x730daf` | **INT_MULT** | `(unique, 0x100000e4, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 97 | `0x730daf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4), (unique, 0x100000e4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x730db2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 99 | `0x730db4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 100 | `0x730db4` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x730db4` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x730db4` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x730db4` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x730db4` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x730db4` | **PTRSUB** | `(unique, 0x10000090, 4)` | `(const, 0x0, 4), (const, 0xc87e58, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x730db4` | **INT_MULT** | `(unique, 0x100000ec, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 107 | `0x730db4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4), (unique, 0x100000ec, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x730dbb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 109 | `0x730dbb` | **COPY** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1)` | Direct copy/assignment of a value |
| 110 | `0x730dbb` | **COPY** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4)` | Direct copy/assignment of a value |
| 111 | `0x730dbb` | **COPY** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4)` | Direct copy/assignment of a value |
| 112 | `0x730dbb` | **COPY** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4)` | Direct copy/assignment of a value |
| 113 | `0x730dbb` | **COPY** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x730dcd` | **INT_ADD** | `(register, 0x18, 4)` | `(ram, 0xc87fd4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 115 | `0x730dd6` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd0, 4)` | Signed integer less-than (<) |
| 116 | `0x730dd6` | **CBRANCH** | `` | `(ram, 0x730df2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x730dde` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc87fd8, 4), (const, 0x4, 4)` | Integer multiplication |
| 118 | `0x730dde` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(ram, 0xc87fdc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 119 | `0x730dde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 120 | `0x730dde` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x730dde` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x730dde` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(register, 0x18, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x730dde` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x730dde` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x730dde` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x730de6` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc87fd8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 127 | `0x730de8` | **COPY** | `(ram, 0xc87fd8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x730df1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 129 | `0x730df1` | **COPY** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1)` | Direct copy/assignment of a value |
| 130 | `0x730df1` | **COPY** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4)` | Direct copy/assignment of a value |
| 131 | `0x730df1` | **COPY** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4)` | Direct copy/assignment of a value |
| 132 | `0x730df1` | **COPY** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4)` | Direct copy/assignment of a value |
| 133 | `0x730df1` | **COPY** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x730df2` | **INT_MULT** | `(unique, 0x10000060, 4)` | `(ram, 0xc87fd0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 135 | `0x730dfb` | **CALL** | `` | `(ram, 0x730330, 8), (unique, 0x10000060, 4)` | Direct function call |
| 136 | `0x730dfb` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x730dfb` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x730dfb` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(register, 0x18, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x730dfb` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x730dfb` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x730e0b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd0, 4)` | Signed integer less-than (<) |
| 142 | `0x730e0b` | **CBRANCH** | `` | `(ram, 0x730e31, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x730e13` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc87fd8, 4), (const, 0x4, 4)` | Integer multiplication |
| 144 | `0x730e13` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(ram, 0xc87fdc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 145 | `0x730e13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 146 | `0x730e13` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x730e13` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x730e13` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x730e13` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x730e13` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x730e13` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x730e1b` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc87fd8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 153 | `0x730e1d` | **COPY** | `(ram, 0xc87fd8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x730e26` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 155 | `0x730e26` | **COPY** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1)` | Direct copy/assignment of a value |
| 156 | `0x730e26` | **COPY** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4)` | Direct copy/assignment of a value |
| 157 | `0x730e26` | **COPY** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4)` | Direct copy/assignment of a value |
| 158 | `0x730e26` | **COPY** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4)` | Direct copy/assignment of a value |
| 159 | `0x730e26` | **COPY** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x730e2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 161 | `0x730e2e` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 162 | `0x730e2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x730e2e` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 164 | `0x730e2e` | **INDIRECT** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x730e2e` | **INDIRECT** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x730e2e` | **INDIRECT** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x730e2e` | **INDIRECT** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x730e2e` | **INDIRECT** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x730e2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x730e31` | **MULTIEQUAL** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1), (ram, 0x8d6084, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x730e31` | **MULTIEQUAL** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4), (ram, 0xc87fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x730e31` | **MULTIEQUAL** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4), (ram, 0xc87fd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x730e31` | **MULTIEQUAL** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4), (ram, 0xc87fd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x730e31` | **MULTIEQUAL** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4), (ram, 0xc87fdc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x730e36` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 176 | `0x730e36` | **COPY** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1)` | Direct copy/assignment of a value |
| 177 | `0x730e36` | **COPY** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4)` | Direct copy/assignment of a value |
| 178 | `0x730e36` | **COPY** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4)` | Direct copy/assignment of a value |
| 179 | `0x730e36` | **COPY** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4)` | Direct copy/assignment of a value |
| 180 | `0x730e36` | **COPY** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4)` | Direct copy/assignment of a value |
| 181 | `0x730e36` | **COPY** | `(ram, 0x8d6084, 1)` | `(ram, 0x8d6084, 1)` | Direct copy/assignment of a value |
| 182 | `0x730e36` | **COPY** | `(ram, 0xc87fd0, 4)` | `(ram, 0xc87fd0, 4)` | Direct copy/assignment of a value |
| 183 | `0x730e36` | **COPY** | `(ram, 0xc87fd4, 4)` | `(ram, 0xc87fd4, 4)` | Direct copy/assignment of a value |
| 184 | `0x730e36` | **COPY** | `(ram, 0xc87fd8, 4)` | `(ram, 0xc87fd8, 4)` | Direct copy/assignment of a value |
| 185 | `0x730e36` | **COPY** | `(ram, 0xc87fdc, 4)` | `(ram, 0xc87fdc, 4)` | Direct copy/assignment of a value |
| 186 | `0x730e36` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **INT_DIV** | Unsigned integer division |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |