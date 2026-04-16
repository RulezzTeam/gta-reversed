# P-code Listing: `FUN_005afad0`

> **Function:** `FUN_005afad0` | **Entry:** `0x5afad0` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c5940` | `0x4c5940` | — | [method.md](../FUN_004c5940_0x4c5940/method.md) | No |
| `FUN_00564c70` | `0x564c70` | — | [method.md](../FUN_00564c70_0x564c70/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short[2] | short[2 | — |
| undefined4 | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5afad0` | **COPY** | `(unique, 0x100000c9, 4)` | `(ram, 0xbc3ff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5afadd` | **COPY** | `(ram, 0xbc3ff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5afae7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100000c9, 4)` | Signed integer less-than (<) |
| 3 | `0x5afae7` | **CBRANCH** | `` | `(ram, 0x5afbb5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5afaf1` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbc20d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5afb00` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100000c9, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5afb00` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5afb00` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5afb00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5afb00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5afb00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5afb00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5afb00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5afb00` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x5afb05` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x5afb09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c5940, 8), (unique, 0x6600, 4), (unique, 0x7600, 4)` | Direct function call |
| 16 | `0x5afb09` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5afb09` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5afb09` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5afb09` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5afb09` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5afb09` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5afb11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x5afb13` | **CBRANCH** | `` | `(ram, 0x5afba7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5afb19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5afb19` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x5afb1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x5afb28` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x5afb33` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x5afb43` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x5afb4b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x5afb4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x5afb54` | **CALL** | `` | `(ram, 0x564c70, 8), (stack, 0xffffffffffffff70, 4), (uniq...` | Direct function call |
| 33 | `0x5afb54` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5afb54` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5afb54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5afb54` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5afb54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0xa900, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5afb54` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0xa900, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x5afb59` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5afb63` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (stack, 0xffffffffffffff6c, 2)` | Signed integer less-than (<) |
| 41 | `0x5afb63` | **CBRANCH** | `` | `(ram, 0x5afba7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5afb65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 43 | `0x5afb65` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5afb65` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x5afb65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5afb65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x5afb65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5afb65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5afb65` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5afb65` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x5afb65` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000b1, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x5afb69` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 53 | `0x5afb69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x5afb69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5afb6c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 56 | `0x5afb6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x5afb6f` | **INT_AND** | `(unique, 0x1000006d, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 58 | `0x5afb72` | **CBRANCH** | `` | `(ram, 0x5afb9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5afb79` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0xbc2968, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x5afb79` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000085, 4), (ram, 0xbc3ff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x5afb81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 62 | `0x5afb81` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x5afb83` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6f00, 4)` | Direct function call |
| 64 | `0x5afb83` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5afb83` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5afb83` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5afb83` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5afb83` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5afb83` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x5afb8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 71 | `0x5afb8d` | **PTRSUB** | `(unique, 0x10000089, 4)` | `(const, 0x0, 4), (const, 0xbc2968, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x5afb8d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000089, 4), (ram, 0xbc3ff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x5afb94` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 74 | `0x5afb94` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x5afb94` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| 76 | `0x5afb94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 77 | `0x5afb94` | **INDIRECT** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5afb94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5afb97` | **INT_ADD** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 80 | `0x5afb9d` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffff6c, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x5afb9d` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x5afb9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5afb9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x5afb9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x5afb9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x5afb9d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x5afba2` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 88 | `0x5afba5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 89 | `0x5afba5` | **CBRANCH** | `` | `(ram, 0x5afb65, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5afba7` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5afba7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x5afba7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5afba7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5afba7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x5afba7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x5afba7` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x5afbaa` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 98 | `0x5afbaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x5afbab` | **CBRANCH** | `` | `(ram, 0x5afb00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x5afbb5` | **MULTIEQUAL** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4), (ram, 0xbc3ff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x5afbbb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 102 | `0x5afbbb` | **COPY** | `(ram, 0xbc3ff8, 4)` | `(ram, 0xbc3ff8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |