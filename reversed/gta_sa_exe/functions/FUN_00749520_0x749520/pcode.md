# P-code Listing: `FUN_00749520`

> **Function:** `FUN_00749520` | **Entry:** `0x749520` | **Total ops:** 278

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `FUN_00807de0` | `0x807de0` | — | [method.md](../FUN_00807de0_0x807de0/method.md) | No |
| `FUN_0074ccc0` | `0x74ccc0` | — | [method.md](../FUN_0074ccc0_0x74ccc0/method.md) | No |
| `FUN_00751050` | `0x751050` | — | [method.md](../FUN_00751050_0x751050/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |
| `FUN_00804f40` | `0x804f40` | — | [method.md](../FUN_00804f40_0x804f40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007520d0` | `0x7520d0` | — | [method.md](../FUN_007520d0_0x7520d0/method.md) | No |
| `FUN_007ee4b0` | `0x7ee4b0` | — | [method.md](../FUN_007ee4b0_0x7ee4b0/method.md) | No |
| `FUN_007f08a0` | `0x7f08a0` | — | [method.md](../FUN_007f08a0_0x7f08a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74952e` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x10000108, 4), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x74952e` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x74952e` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x74952e` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x74952e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x74952e` | **PTRSUB** | `(unique, 0x10000108, 4)` | `(const, 0x0, 4), (const, 0x8d6264, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x749533` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 7 | `0x749533` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x749533` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x749536` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 10 | `0x749536` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x74953e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x749540` | **CBRANCH** | `` | `(ram, 0x7495c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x749540` | **COPY** | `(unique, 0x10000176, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x749546` | **LOAD** | `(unique, 0x10000196, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 15 | `0x749546` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000176, 4), (unique, 0x1000017a, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x749546` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x749546` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x749546` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x749546` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x749546` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x749548` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x749551` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x10000104, 4), (unique, 0x6...` | Direct function call |
| 23 | `0x749551` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x749551` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x749551` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x749551` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x749551` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(const, 0x0, 4), (const, 0x8d624c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x749556` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x749556` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x74955c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x74955e` | **CBRANCH** | `` | `(ram, 0x749569, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x749561` | **CALL** | `` | `(ram, 0x807de0, 8), (unique, 0x17200, 4)` | Direct function call |
| 33 | `0x749561` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x749561` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x749561` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x749561` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x749569` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x749569` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x749569` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x749569` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x749569` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x749569` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x74956c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0x74956e` | **CBRANCH** | `` | `(ram, 0x749599, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x749571` | **CALL** | `` | `(ram, 0x74ccc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 46 | `0x749571` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x749571` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x749571` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x749571` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x749576` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x749576` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x74957c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x74957e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x74957e` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x74957e` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x74957e` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x74957e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x74957e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x749581` | **CBRANCH** | `` | `(ram, 0x749599, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x749584` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x751050, 8), (unique, 0x6600, 4)` | Direct function call |
| 61 | `0x749584` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x749584` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x749584` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x749584` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x74958c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x74958e` | **CBRANCH** | `` | `(ram, 0x749599, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x749591` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 68 | `0x749591` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x749591` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x749591` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x749591` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x749599` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4), (ram, 0xc924ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x749599` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4), (ram, 0xc924d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x749599` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4), (ram, 0xc924dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x749599` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x74959a` | **CALL** | `` | `(ram, 0x804f40, 8), (unique, 0x6600, 4)` | Direct function call |
| 77 | `0x74959a` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x74959a` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x74959a` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x74959a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x7495ab` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 82 | `0x7495ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 83 | `0x7495ab` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x7495af` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 85 | `0x7495af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x7495af` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 87 | `0x7495af` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7495af` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7495af` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7495af` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7495af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7495bc` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 93 | `0x7495c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100001a2, 4)` | Integer inequality comparison (!=) |
| 94 | `0x7495c1` | **CAST** | `(unique, 0x100001a2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7495c3` | **CBRANCH** | `` | `(ram, 0x749546, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7495c3` | **COPY** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x7495c9` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 98 | `0x7495c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x7495c9` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7495c9` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7495c9` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7495c9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7495c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x7495cc` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 105 | `0x7495cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7495cf` | **INT_EQUAL** | `(unique, 0x1000014c, 1)` | `(unique, 0x10000148, 4), (unique, 0x6600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x7495d1` | **CBRANCH** | `` | `(ram, 0x749617, 1), (unique, 0x1000014c, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7495d1` | **MULTIEQUAL** | `(unique, 0x10000148, 4)` | `(unique, 0x1000017e, 4), (unique, 0x10000182, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7495d1` | **MULTIEQUAL** | `(unique, 0x1000014d, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7495d1` | **MULTIEQUAL** | `(unique, 0x10000151, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7495d1` | **MULTIEQUAL** | `(unique, 0x10000155, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7495d1` | **MULTIEQUAL** | `(unique, 0x10000159, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7495d1` | **COPY** | `(unique, 0x1000017e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x7495d9` | **LOAD** | `(unique, 0x100001ae, 4)` | `(const, 0x1a1, 4), (unique, 0x10000148, 4)` | Load value from memory address |
| 115 | `0x7495d9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7495df` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100001b2, 4), (unique, 0x10000120, 4)` | Integer addition |
| 117 | `0x7495df` | **INT_SUB** | `(unique, 0x10000120, 4)` | `(const, 0xfffffffc, 4), (unique, 0x10000155, 4)` | Integer subtraction |
| 118 | `0x7495df` | **CAST** | `(unique, 0x100001b2, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7495e3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000155, 4), (const, 0x8, 4)` | Integer addition |
| 120 | `0x7495e3` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 121 | `0x7495e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 122 | `0x7495e3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7495e7` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x10000155, 4), (register, 0x18, 4)` | Integer addition |
| 124 | `0x7495e7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7495ea` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000155, 4), (const, 0x4, 4)` | Integer addition |
| 126 | `0x7495ea` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 127 | `0x7495ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 128 | `0x7495ea` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7495ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 130 | `0x7495ee` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(unique, 0x1000014d, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7495ee` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(unique, 0x10000151, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7495ee` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(unique, 0x10000155, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7495ee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000159, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x7495f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x7495f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x7495f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x7495f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x7495f6` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 139 | `0x7495f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 140 | `0x7495f6` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7495f6` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7495f6` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7495f6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7495f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7495f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 146 | `0x7495f9` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7495f9` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7495f9` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7495f9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7495f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x7495fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 152 | `0x7495fc` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7495fc` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7495fc` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7495fc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7495fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x7495ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 158 | `0x7495ff` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7495ff` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7495ff` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7495ff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x749601` | **CALL** | `` | `(ram, 0x7520d0, 8), (register, 0x18, 4)` | Direct function call |
| 163 | `0x749601` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x749601` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x749601` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x749601` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 167 | `0x749609` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 168 | `0x74960b` | **CBRANCH** | `` | `(ram, 0x749613, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 169 | `0x74960b` | **COPY** | `(unique, 0x10000182, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x749617` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 171 | `0x749617` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x749617` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(unique, 0x1000014d, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x749617` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(unique, 0x10000151, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x749617` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(unique, 0x10000155, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x749617` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000159, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x749617` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x74961a` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 178 | `0x74961a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x74961d` | **INT_EQUAL** | `(unique, 0x10000161, 1)` | `(unique, 0x1000015d, 4), (unique, 0x6600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x74961f` | **CBRANCH** | `` | `(ram, 0x749665, 1), (unique, 0x10000161, 1)` | Conditional branch based on boolean condition |
| 181 | `0x74961f` | **MULTIEQUAL** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000186, 4), (unique, 0x1000018a, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x74961f` | **MULTIEQUAL** | `(unique, 0x10000162, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x74961f` | **MULTIEQUAL** | `(unique, 0x10000166, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x74961f` | **MULTIEQUAL** | `(unique, 0x1000016a, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x74961f` | **MULTIEQUAL** | `(unique, 0x1000016e, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x74961f` | **COPY** | `(unique, 0x10000186, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x749627` | **LOAD** | `(unique, 0x100001ce, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4)` | Load value from memory address |
| 188 | `0x749627` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x74962d` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100001d2, 4), (unique, 0x10000134, 4)` | Integer addition |
| 190 | `0x74962d` | **INT_SUB** | `(unique, 0x10000134, 4)` | `(const, 0xfffffffc, 4), (unique, 0x10000166, 4)` | Integer subtraction |
| 191 | `0x74962d` | **CAST** | `(unique, 0x100001d2, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x749631` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000166, 4), (const, 0x8, 4)` | Integer addition |
| 193 | `0x749631` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 194 | `0x749631` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 195 | `0x749631` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x749635` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x10000166, 4), (register, 0x18, 4)` | Integer addition |
| 197 | `0x749635` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x749638` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000166, 4), (const, 0x4, 4)` | Integer addition |
| 199 | `0x749638` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 200 | `0x749638` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 201 | `0x749638` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x74963c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 203 | `0x74963c` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(unique, 0x10000162, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x74963c` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(unique, 0x10000166, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x74963c` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(unique, 0x1000016a, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x74963c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000016e, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x74963e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x74963e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x749641` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x749641` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x749644` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 212 | `0x749644` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 213 | `0x749644` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x749644` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x749644` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x749644` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x749644` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x749647` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 219 | `0x749647` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x749647` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x749647` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x749647` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x749647` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x74964a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 225 | `0x74964a` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x74964a` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x74964a` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x74964a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x74964a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x74964d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 231 | `0x74964d` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x74964d` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x74964d` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x74964d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x74964f` | **CALL** | `` | `(ram, 0x7ee4b0, 8), (register, 0x18, 4)` | Direct function call |
| 236 | `0x74964f` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x74964f` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x74964f` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x74964f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x749657` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 241 | `0x749659` | **CBRANCH** | `` | `(ram, 0x749661, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 242 | `0x749659` | **COPY** | `(unique, 0x1000018a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x749665` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 244 | `0x749665` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x749665` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(unique, 0x10000162, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x749665` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(unique, 0x10000166, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x749665` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(unique, 0x1000016a, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x749665` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000016e, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x749665` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x749668` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 251 | `0x74966a` | **CBRANCH** | `` | `(ram, 0x749675, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x74966d` | **CALL** | `` | `(ram, 0x7f08a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 253 | `0x74966d` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x74966d` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x74966d` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x74966d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x749675` | **MULTIEQUAL** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (ram, 0xc924ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x749675` | **MULTIEQUAL** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (ram, 0xc924d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x749675` | **MULTIEQUAL** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (ram, 0xc924dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x749675` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x749681` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc924ac, 4), (const, 0x4, 4)` | Integer addition |
| 262 | `0x749681` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 263 | `0x749681` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 264 | `0x749681` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x749686` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 266 | `0x749686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x749686` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 268 | `0x749686` | **INDIRECT** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x749686` | **INDIRECT** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x749686` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x749686` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x749686` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x749693` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 274 | `0x749693` | **COPY** | `(ram, 0xc924ac, 4)` | `(ram, 0xc924ac, 4)` | Direct copy/assignment of a value |
| 275 | `0x749693` | **COPY** | `(ram, 0xc924d8, 4)` | `(ram, 0xc924d8, 4)` | Direct copy/assignment of a value |
| 276 | `0x749693` | **COPY** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4)` | Direct copy/assignment of a value |
| 277 | `0x749693` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |