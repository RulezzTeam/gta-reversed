# P-code Listing: `FUN_005a3140`

> **Function:** `FUN_005a3140` | **Entry:** `0x5a3140` | **Total ops:** 126

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_005a2eb0` | `0x5a2eb0` | — | [method.md](../FUN_005a2eb0_0x5a2eb0/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| int | int | — |
| FILE * | FILE | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a3154` | **CALL** | `(unique, 0x10000166, 4)` | `(ram, 0x538900, 8), (unique, 0x100000ed, 4), (unique, 0x1...` | Direct function call |
| 1 | `0x5a3154` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5a3154` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5a3154` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5a3154` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5a3154` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5a3154` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5a3154` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5a3154` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5a3154` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5a3154` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5a3154` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5a3154` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5a3154` | **PTRSUB** | `(unique, 0x100000e5, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x5a3154` | **COPY** | `(unique, 0x100000ed, 4)` | `(const, 0x867014, 4)` | Direct copy/assignment of a value |
| 15 | `0x5a3154` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5a315c` | **CALL** | `(unique, 0x1000016a, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 17 | `0x5a315c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5a315c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5a315c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5a315c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5a315c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5a315c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5a315c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5a315c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5a315c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5a315c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5a315c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5a315c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5a315c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5a3164` | **INT_NOTEQUAL** | `(unique, 0x10000131, 1)` | `(unique, 0x10000132, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x5a3166` | **CBRANCH** | `` | `(ram, 0x5a3246, 1), (unique, 0x10000131, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5a3166` | **MULTIEQUAL** | `(unique, 0x10000132, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5a3166` | **MULTIEQUAL** | `(unique, 0x10000136, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5a3166` | **MULTIEQUAL** | `(unique, 0x1000013a, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5a3166` | **MULTIEQUAL** | `(unique, 0x1000013e, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5a3166` | **MULTIEQUAL** | `(unique, 0x10000142, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5a3166` | **MULTIEQUAL** | `(unique, 0x10000146, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5a3166` | **MULTIEQUAL** | `(unique, 0x1000014a, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5a3166` | **MULTIEQUAL** | `(unique, 0x1000014e, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5a3166` | **MULTIEQUAL** | `(unique, 0x10000152, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5a3166` | **MULTIEQUAL** | `(unique, 0x10000156, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x5a3166` | **MULTIEQUAL** | `(unique, 0x1000015a, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x5a3166` | **MULTIEQUAL** | `(unique, 0x1000015e, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x5a3166` | **MULTIEQUAL** | `(unique, 0x10000162, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x5a3170` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000132, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x5a3172` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x5a3175` | **CBRANCH** | `` | `(ram, 0x5a3235, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5a317b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x5a317d` | **CBRANCH** | `` | `(ram, 0x5a3235, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5a3183` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x5a3188` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x5a318d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x5a3192` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x5a3197` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x5a319c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x5a31a1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x5a31a6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x5a31ab` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x5a31b0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x5a31b5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x5a31ba` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x5a31bf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x5a31c4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x5a31d2` | **CALL** | `` | `(ram, 0x8220ad, 8), (unique, 0x10000132, 4), (unique, 0x1...` | Direct function call |
| 65 | `0x5a31d2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000136, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5a31d2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000013a, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5a31d2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000013e, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5a31d2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000142, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5a31d2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000146, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5a31d2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000014a, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5a31d2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000014e, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5a31d2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000152, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5a31d2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000156, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5a31d2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000015a, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5a31d2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000015e, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5a31d2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000162, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5a31d2` | **COPY** | `(unique, 0x100000e9, 4)` | `(const, 0x866fe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x5a3216` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x5a321e` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x5a322d` | **CALL** | `` | `(ram, 0x5a2eb0, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 81 | `0x5a322d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5a322d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5a322d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5a322d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5a322d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5a322d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5a322d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5a322d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5a322d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5a322d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5a322d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5a322d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x5a3232` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 94 | `0x5a3232` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x5a3232` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 96 | `0x5a3232` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 97 | `0x5a3232` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x5a3235` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000136, 4), (unique, 0x10000136, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5a3235` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000013a, 4), (unique, 0x1000013a, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5a3235` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000013e, 4), (unique, 0x1000013e, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5a3235` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000142, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5a3235` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000146, 4), (unique, 0x10000146, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5a3235` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000014a, 4), (unique, 0x1000014a, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5a3235` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000014e, 4), (unique, 0x1000014e, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5a3235` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000152, 4), (unique, 0x10000152, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5a3235` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000156, 4), (unique, 0x10000156, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x5a3235` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000015a, 4), (unique, 0x1000015a, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5a3235` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000015e, 4), (unique, 0x1000015e, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5a3235` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000162, 4), (unique, 0x10000162, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x5a3236` | **CALL** | `(unique, 0x10000172, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 111 | `0x5a3236` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5a3236` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5a3236` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5a3236` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5a3236` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5a3236` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5a3236` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5a3236` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5a3236` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5a3236` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5a3236` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5a3236` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5a3236` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x5a3247` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 125 | `0x5a3257` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |