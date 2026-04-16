# P-code Listing: `__cftoe`

> **Function:** `__cftoe` | **Entry:** `0x146db8c` | **Total ops:** 136

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__shift` | `0x146db6f` | — | [method.md](../shift_0x146db6f/method.md) | No |
| `__fltout` | `0x14701b6` | — | [method.md](../fltout_0x14701b6/method.md) | No |
| `__fptostr` | `0x1470085` | — | [method.md](../fptostr_0x1470085/method.md) | No |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |
| char * | char | — |
| double * | double | — |
| typedef size_t uint | typedef size_t uint | — |
| typedef STRFLT _strflt * | typedef STRFLT _strflt | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146db8c` | **COPY** | `(unique, 0x100000c5, 4)` | `(ram, 0x427860, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x146db8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x427864, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x146db99` | **CBRANCH** | `` | `(ram, 0x146dbc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x146dbbb` | **CALL** | `` | `(ram, 0x146db6f, 8)` | Direct function call |
| 4 | `0x146dbbb` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x146dbbb` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x146dbc0` | **BRANCH** | `` | `(ram, 0x146dbf6, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x146dbc5` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000d1, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x146dbc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x146dbc5` | **CAST** | `(unique, 0x100000d1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 10 | `0x146dbc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x146dbc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d9, 4)` | Load value from memory address |
| 12 | `0x146dbc8` | **CAST** | `(unique, 0x100000d9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x146dbca` | **CALL** | `(unique, 0x100000dd, 4)` | `(ram, 0x14701b6, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| 14 | `0x146dbca` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x146dbca` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x146dbca` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x146dbca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x146dbd5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x146dbdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 20 | `0x146dbdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x146dbde` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x146dbe5` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (unique, 0x100000e1, 4)` | Signed integer less-than (<) |
| 23 | `0x146dbe5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x19000, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x146dbe5` | **CAST** | `(unique, 0x100000e1, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x146dbeb` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (unique, 0x100000b5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x146dbeb` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 27 | `0x146dbee` | **CALL** | `` | `(ram, 0x1470085, 8), (register, 0x4, 4), (unique, 0x6600,...` | Direct function call |
| 28 | `0x146dbee` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x146dbee` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x146dbee` | **CAST** | `(unique, 0x100000e5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x146dbf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 32 | `0x146dbf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2d, 4)` | Integer equality comparison (==) |
| 33 | `0x146dbf6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000c5, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x146dbf6` | **MULTIEQUAL** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (ram, 0x427860, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x146dbf6` | **MULTIEQUAL** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (ram, 0x427864, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x146dbfc` | **CBRANCH** | `` | `(ram, 0x146dc02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 37 | `0x146dbfc` | **COPY** | `(unique, 0x100000cd, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x146dbfe` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x2d, 1)` | Store value to memory address |
| 39 | `0x146dbfe` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x146dbfe` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x146dc01` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x146dc02` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000cd, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x146dc02` | **MULTIEQUAL** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (ram, 0x427860, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x146dc02` | **MULTIEQUAL** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (ram, 0x427864, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x146dc04` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100000e9, 4)` | Signed integer less-than (<) |
| 46 | `0x146dc04` | **CBRANCH** | `` | `(ram, 0x146dc17, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x146dc04` | **COPY** | `(unique, 0x100000c9, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x146dc04` | **CAST** | `(unique, 0x100000e9, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x146dc06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x146dc09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x146dc0b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 52 | `0x146dc0b` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x146dc0b` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x146dc15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x48, 1)` | Store value to memory address |
| 55 | `0x146dc15` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x146dc15` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x146dc17` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000c9, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x146dc17` | **MULTIEQUAL** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (ram, 0x427860, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x146dc17` | **MULTIEQUAL** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (ram, 0x427864, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x146dc19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x427864, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x146dc24` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 62 | `0x146dc29` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x100000b9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x146dc29` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 64 | `0x146dc2c` | **CALL** | `(unique, 0x100000ed, 4)` | `(ram, 0x1467d9c, 8), (register, 0x4, 4), (const, 0x421ba0...` | Direct function call |
| 65 | `0x146dc2c` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x146dc2c` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x146dc2c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x146dc31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x146dc39` | **CBRANCH** | `` | `(ram, 0x146dc3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x146dc3b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x45, 1)` | Store value to memory address |
| 71 | `0x146dc3b` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x146dc3b` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x146dc3e` | **LOAD** | `(unique, 0x100000f1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x146dc3e` | **MULTIEQUAL** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (ram, 0x427860, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x146dc3e` | **MULTIEQUAL** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (ram, 0x427864, 1)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x146dc3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x146dc3e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x146dc41` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x146dc42` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 80 | `0x146dc42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x146dc45` | **CBRANCH** | `` | `(ram, 0x146dc75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x146dc47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x146dc47` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x146dc4a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 85 | `0x146dc4a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 86 | `0x146dc4b` | **CBRANCH** | `` | `(ram, 0x146dc52, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x146dc4d` | **INT_2COMP** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 88 | `0x146dc4f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x2d, 1)` | Store value to memory address |
| 89 | `0x146dc4f` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x146dc4f` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x146dc52` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x146dc52` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x146dc52` | **MULTIEQUAL** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (ram, 0x427860, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x146dc52` | **MULTIEQUAL** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (ram, 0x427864, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x146dc56` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x63, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 96 | `0x146dc56` | **CBRANCH** | `` | `(ram, 0x146dc62, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x146dc5c` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Signed integer division |
| 98 | `0x146dc5c` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 99 | `0x146dc5e` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 100 | `0x146dc5e` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 101 | `0x146dc5e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 102 | `0x146dc5e` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 103 | `0x146dc5e` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x146dc5e` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x146dc62` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x146dc62` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x146dc62` | **MULTIEQUAL** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (ram, 0x427860, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x146dc62` | **MULTIEQUAL** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (ram, 0x427864, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x146dc66` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x9, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 110 | `0x146dc66` | **CBRANCH** | `` | `(ram, 0x146dc72, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x146dc6c` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Signed integer division |
| 112 | `0x146dc6c` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 113 | `0x146dc6e` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 114 | `0x146dc6e` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 115 | `0x146dc6e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 116 | `0x146dc6e` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 117 | `0x146dc6e` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x146dc6e` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x146dc72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x146dc72` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x146dc72` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 122 | `0x146dc72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 123 | `0x146dc72` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 124 | `0x146dc72` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x146dc72` | **INDIRECT** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x146dc72` | **MULTIEQUAL** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (ram, 0x427860, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x146dc72` | **INDIRECT** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x146dc72` | **MULTIEQUAL** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (ram, 0x427864, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x146dc75` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 130 | `0x146dc75` | **MULTIEQUAL** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4), (ram, 0x427860, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x146dc75` | **MULTIEQUAL** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1), (ram, 0x427864, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x146dc7c` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x100000f5, 4)` | Return from current function |
| 133 | `0x146dc7c` | **COPY** | `(ram, 0x427860, 4)` | `(ram, 0x427860, 4)` | Direct copy/assignment of a value |
| 134 | `0x146dc7c` | **COPY** | `(ram, 0x427864, 1)` | `(ram, 0x427864, 1)` | Direct copy/assignment of a value |
| 135 | `0x146dc7c` | **CAST** | `(unique, 0x100000f5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |