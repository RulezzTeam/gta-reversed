_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0042de80`

> **Function:** `FUN_0042de80` | **Entry:** `0x42de80` | **Total ops:** 1917

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b11` | `0x821b11` | — | [method.md](../FUN_00821b11_0x821b11/method.md) | No |
| `FUN_00421fe0` | `0x421fe0` | — | [method.md](../FUN_00421fe0_0x421fe0/method.md) | No |
| `thunk_FUN_015616e0` | `0x421740` | — | [method.md](../thunk_FUN_015616e0_0x421740/method.md) | No |
| `FUN_00422090` | `0x422090` | — | [method.md](../FUN_00422090_0x422090/method.md) | No |
| `FUN_0042dab0` | `0x42dab0` | — | [method.md](../FUN_0042dab0_0x42dab0/method.md) | No |
| `FUN_0041b980` | `0x41b980` | — | [method.md](../FUN_0041b980_0x41b980/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0044db00` | `0x44db00` | — | [method.md](../FUN_0044db00_0x44db00/method.md) | No |
| `FUN_0043c710` | `0x43c710` | — | [method.md](../FUN_0043c710_0x43c710/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| ushort | ushort | — |
| byte | byte | — |
| char * | char | — |
| int | int | — |
| undefined1 | undefined1 | — |
| float | float | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42de88` | **INT_ADD** | `(unique, 0x10000762, 4)` | `(stack, 0x4, 4), (const, 0x45e, 4)` | Integer addition |
| 1 | `0x42de88` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x42de88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000762, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x42de8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x42de97` | **CBRANCH** | `` | `(ram, 0x42dea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x42de9d` | **CALL** | `` | `(ram, 0x821b11, 8), (unique, 0x17100, 2)` | Direct function call |
| 6 | `0x42de9d` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x42de9d` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x42de9d` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x42de9d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x42de9d` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x42de9d` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x42de9d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x42de9d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x42dea5` | **INT_ADD** | `(unique, 0x10000766, 4)` | `(stack, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 15 | `0x42dea5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x42dea5` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x42dea5` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x42dea5` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x42dea5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x42dea5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x42dea5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x42dea5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x42dea5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x42dea5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000766, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x42deab` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x42deae` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 27 | `0x42deae` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005e3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 28 | `0x42deae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000076a, 4)` | Load value from memory address |
| 29 | `0x42deae` | **PTRSUB** | `(unique, 0x100005e3, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x42deae` | **CAST** | `(unique, 0x1000076a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x42deb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x42deb7` | **CBRANCH** | `` | `(ram, 0x42ec82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x42debd` | **INT_ADD** | `(unique, 0x1000076e, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 34 | `0x42debd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x42debd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000076e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x42dec4` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000772, 4), (const, 0xffff, 4)` | Bitwise AND |
| 37 | `0x42dec4` | **CAST** | `(unique, 0x10000772, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x42dec9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 39 | `0x42dec9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005e7, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 40 | `0x42dec9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000776, 4)` | Load value from memory address |
| 41 | `0x42dec9` | **PTRSUB** | `(unique, 0x100005e7, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x42dec9` | **CAST** | `(unique, 0x10000776, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x42ded0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x42ded2` | **CBRANCH** | `` | `(ram, 0x42ec7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x42ded8` | **INT_ADD** | `(unique, 0x1000077a, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 46 | `0x42ded8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 47 | `0x42ded8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000077a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x42dee2` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x1000005d, 2)` | Zero-extend integer to a larger bit-width |
| 49 | `0x42dee2` | **INT_RIGHT** | `(unique, 0x1000005d, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 50 | `0x42dee5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 51 | `0x42dee5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005eb, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 52 | `0x42dee5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000077e, 4)` | Load value from memory address |
| 53 | `0x42dee5` | **PTRSUB** | `(unique, 0x100005eb, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x42dee5` | **CAST** | `(unique, 0x1000077e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x42deec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x42deee` | **CBRANCH** | `` | `(ram, 0x42ec7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x42def6` | **INT_RIGHT** | `(register, 0x14, 4)` | `(unique, 0x10000782, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x42def6` | **CAST** | `(unique, 0x10000782, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x42def9` | **INT_MULT** | `(unique, 0x10000786, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer multiplication |
| 60 | `0x42def9` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x10000786, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x42df02` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x1000078a, 4), (const, 0xffff, 4)` | Bitwise AND |
| 62 | `0x42df02` | **CAST** | `(unique, 0x1000078a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x42df05` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 64 | `0x42df08` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005ef, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 65 | `0x42df08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000078e, 4)` | Load value from memory address |
| 66 | `0x42df08` | **PTRSUB** | `(unique, 0x100005ef, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x42df08` | **CAST** | `(unique, 0x1000078e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x42df0e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 69 | `0x42df0e` | **INT_ADD** | `(unique, 0x10000796, 4)` | `(unique, 0x7100, 4), (unique, 0x10000792, 4)` | Integer addition |
| 70 | `0x42df0e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 71 | `0x42df0e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x42df0e` | **CAST** | `(unique, 0x10000792, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 73 | `0x42df0e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000796, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x42df13` | **INT_AND** | `(unique, 0x1000079a, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| 75 | `0x42df13` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000079a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x42df1a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 77 | `0x42df1f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x42df24` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 79 | `0x42df27` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x1000006f, 2)` | Zero-extend integer to a larger bit-width |
| 80 | `0x42df27` | **INT_RIGHT** | `(unique, 0x1000006f, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 81 | `0x42df2a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 82 | `0x42df2a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000065b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 83 | `0x42df2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000079e, 4)` | Load value from memory address |
| 84 | `0x42df2a` | **PTRSUB** | `(unique, 0x1000065b, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x42df2a` | **CAST** | `(unique, 0x1000079e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x42df31` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 87 | `0x42df31` | **INT_ADD** | `(unique, 0x100007a2, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 88 | `0x42df31` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 89 | `0x42df31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x8, 2)` | Integer equality comparison (==) |
| 90 | `0x42df31` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 91 | `0x42df31` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x42df36` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 93 | `0x42df42` | **CBRANCH** | `` | `(ram, 0x42df8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x42df47` | **INT_ADD** | `(unique, 0x100007a6, 4)` | `(unique, 0x7400, 4), (const, 0x6, 4)` | Integer addition |
| 95 | `0x42df47` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x42df47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x8, 2)` | Integer equality comparison (==) |
| 97 | `0x42df47` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x100006d9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 98 | `0x42df47` | **INT_RIGHT** | `(unique, 0x100006d9, 4)` | `(unique, 0x100007aa, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 99 | `0x42df47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a6, 4)` | Type cast without changing bit representation |
| 100 | `0x42df47` | **CAST** | `(unique, 0x100007aa, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x42df4b` | **CBRANCH** | `` | `(ram, 0x42df8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x42df4d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 103 | `0x42df52` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 104 | `0x42df57` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 105 | `0x42df5a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x1000007d, 2)` | Zero-extend integer to a larger bit-width |
| 106 | `0x42df5a` | **INT_RIGHT** | `(unique, 0x1000007d, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 107 | `0x42df5d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 108 | `0x42df5d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000065f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 109 | `0x42df5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007be, 4)` | Load value from memory address |
| 110 | `0x42df5d` | **PTRSUB** | `(unique, 0x1000065f, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x42df5d` | **CAST** | `(unique, 0x100007be, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x42df64` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer addition |
| 113 | `0x42df64` | **INT_ADD** | `(unique, 0x100007c2, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 114 | `0x42df64` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 115 | `0x42df64` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x1000009e, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0x42df64` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x42df69` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 118 | `0x42df6e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 119 | `0x42df73` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 120 | `0x42df76` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000087, 2)` | Zero-extend integer to a larger bit-width |
| 121 | `0x42df76` | **INT_RIGHT** | `(unique, 0x10000087, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 122 | `0x42df79` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 123 | `0x42df79` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000663, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 124 | `0x42df79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007c6, 4)` | Load value from memory address |
| 125 | `0x42df79` | **PTRSUB** | `(unique, 0x10000663, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x42df79` | **CAST** | `(unique, 0x100007c6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x42df80` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer addition |
| 128 | `0x42df80` | **INT_ADD** | `(unique, 0x100007ca, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 129 | `0x42df80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 130 | `0x42df80` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x42df84` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 132 | `0x42df87` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x38, 1)` | Bitwise AND |
| 133 | `0x42df87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 134 | `0x42df8a` | **BRANCH** | `` | `(ram, 0x42dfcc, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x42df8c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 136 | `0x42df91` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 137 | `0x42df96` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 138 | `0x42df99` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000091, 2)` | Zero-extend integer to a larger bit-width |
| 139 | `0x42df99` | **INT_RIGHT** | `(unique, 0x10000091, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 140 | `0x42df9c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 141 | `0x42df9c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006a7, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 142 | `0x42df9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007ae, 4)` | Load value from memory address |
| 143 | `0x42df9c` | **PTRSUB** | `(unique, 0x100006a7, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x42df9c` | **CAST** | `(unique, 0x100007ae, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x42dfa3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer addition |
| 146 | `0x42dfa3` | **INT_ADD** | `(unique, 0x100007b2, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 147 | `0x42dfa3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 148 | `0x42dfa3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x42dfa8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 150 | `0x42dfad` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 151 | `0x42dfb2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 152 | `0x42dfb5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x1000009b, 2)` | Zero-extend integer to a larger bit-width |
| 153 | `0x42dfb5` | **INT_RIGHT** | `(unique, 0x1000009b, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 154 | `0x42dfb8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 155 | `0x42dfb8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100006ab, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 156 | `0x42dfb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007b6, 4)` | Load value from memory address |
| 157 | `0x42dfb8` | **PTRSUB** | `(unique, 0x100006ab, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x42dfb8` | **CAST** | `(unique, 0x100007b6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x42dfbf` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer addition |
| 160 | `0x42dfbf` | **INT_ADD** | `(unique, 0x100007ba, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 161 | `0x42dfbf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 162 | `0x42dfbf` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x42dfc3` | **INT_RIGHT** | `(unique, 0x1000009d, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 164 | `0x42dfc9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 165 | `0x42dfcc` | **MULTIEQUAL** | `(unique, 0xada00, 1)` | `(unique, 0xada00, 1), (unique, 0xada00, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x42dfcc` | **MULTIEQUAL** | `(unique, 0x1000009e, 1)` | `(unique, 0x17000, 1), (unique, 0x1000009d, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x42dfd3` | **INT_ADD** | `(unique, 0x100007ce, 4)` | `(stack, 0x4, 4), (const, 0x3b8, 4)` | Integer addition |
| 168 | `0x42dfd3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x42dfd3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x42dfd9` | **COPY** | `(register, 0x4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x42dfdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x42dfdd` | **COPY** | `(unique, 0x100005e2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x42dfe1` | **CBRANCH** | `` | `(ram, 0x42dfe9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x42dfe3` | **COPY** | `(register, 0x4, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x42dfe5` | **COPY** | `(unique, 0x100005e1, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x42dfe9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 177 | `0x42dfe9` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x42dfe9` | **MULTIEQUAL** | `(unique, 0x100005e0, 1)` | `(unique, 0x100005e2, 1), (unique, 0x100005e1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x42dfec` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 180 | `0x42dfef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x42dff1` | **CBRANCH** | `` | `(ram, 0x42dffa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 182 | `0x42dff1` | **COPY** | `(unique, 0x10000729, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x42dff3` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 184 | `0x42dff6` | **INT_OR** | `(unique, 0x100005da, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 185 | `0x42dffa` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x10000729, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x42dffa` | **MULTIEQUAL** | `(unique, 0x100005db, 1)` | `(unique, 0x100005e0, 1), (unique, 0x100005da, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 187 | `0x42dffd` | **INT_LESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 188 | `0x42dffd` | **CBRANCH** | `` | `(ram, 0x42e003, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x42dfff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x42e001` | **CBRANCH** | `` | `(ram, 0x42e00a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x42e006` | **INT_OR** | `(unique, 0x100005df, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 192 | `0x42e00a` | **INT_ADD** | `(unique, 0x100007d2, 4)` | `(stack, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 193 | `0x42e00a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 194 | `0x42e00a` | **MULTIEQUAL** | `(unique, 0x100005dc, 1)` | `(unique, 0x100005db, 1), (unique, 0x100005df, 1)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x42e00a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x42e010` | **INT_ADD** | `(unique, 0x100007d6, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 197 | `0x42e010` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x42e010` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x42e017` | **INT_ADD** | `(unique, 0x100007da, 4)` | `(stack, 0x4, 4), (const, 0x398, 4)` | Integer addition |
| 200 | `0x42e017` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 201 | `0x42e017` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x42e017` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x42e017` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x42e017` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x42e017` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x42e01d` | **INT_ADD** | `(unique, 0x100007de, 4)` | `(stack, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 207 | `0x42e01d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 208 | `0x42e01d` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x42e01d` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x42e01d` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x42e01d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x42e01d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x42e023` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x421fe0, 8), (stack, 0x4, 4)` | Direct function call |
| 214 | `0x42e023` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x42e023` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x42e023` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x42e023` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x42e023` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x42e023` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x42e023` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x42e023` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x42e023` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x42e023` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000072a, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x42e023` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x42e023` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x42e023` | **COPY** | `(unique, 0x100006e5, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 227 | `0x42e023` | **COPY** | `(unique, 0x1000072a, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x42e02b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 229 | `0x42e02d` | **CBRANCH** | `` | `(ram, 0x42e034, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x42e02f` | **COPY** | `(unique, 0x100005de, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x42e034` | **MULTIEQUAL** | `(unique, 0x100005dd, 1)` | `(unique, 0x100005dc, 1), (unique, 0x100005de, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x42e039` | **CALL** | `` | `(ram, 0x421740, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 233 | `0x42e039` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x42e039` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x42e039` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x42e039` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x42e039` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x42e039` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x42e039` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x42e039` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x42e039` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x42e039` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x42e039` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x42e039` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 245 | `0x42e045` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 246 | `0x42e049` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100007e2, 4)` | Signed integer less-than (<) |
| 247 | `0x42e049` | **CBRANCH** | `` | `(ram, 0x42e1d2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 248 | `0x42e049` | **COPY** | `(unique, 0x10000721, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 249 | `0x42e049` | **CAST** | `(unique, 0x100007e2, 4)` | `(unique, 0x100006e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x42e055` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x42e055` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x42e055` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x42e055` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x42e055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x42e055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x42e055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x42e055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x42e055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x42e055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x42e055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x42e055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x42e055` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x42e05a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969070, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 264 | `0x42e05c` | **CBRANCH** | `` | `(ram, 0x42e070, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 265 | `0x42e05c` | **COPY** | `(unique, 0x1000074a, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x42e064` | **INT_ADD** | `(unique, 0x100005c6, 4)` | `(ram, 0x969074, 4), (unique, 0x100005ca, 4)` | Integer addition |
| | | | | | |
| 267 | `0x42e068` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x100005c6, 4), (ram, 0x969078, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 268 | `0x42e078` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0x969078, 4), (stack, 0xffffffffffffffc0, 4)` | Integer subtraction |
| | | | | | |
| 269 | `0x42e081` | **COPY** | `(unique, 0x10000746, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x42e083` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005f3, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 271 | `0x42e083` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007e6, 4)` | Load value from memory address |
| 272 | `0x42e083` | **MULTIEQUAL** | `(unique, 0x100005ca, 4)` | `(unique, 0x10000746, 4), (unique, 0x1000074a, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x42e083` | **PTRSUB** | `(unique, 0x100005f3, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 274 | `0x42e083` | **CAST** | `(unique, 0x100007e6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x42e08f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x100007ea, 4), (const, 0x10, 4)` | Integer addition |
| 276 | `0x42e08f` | **INT_ADD** | `(unique, 0x100007ee, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 277 | `0x42e08f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 278 | `0x42e08f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 279 | `0x42e08f` | **CAST** | `(unique, 0x100007ea, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| 280 | `0x42e08f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100007ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x42e094` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100006af, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 282 | `0x42e094` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007f2, 4)` | Load value from memory address |
| 283 | `0x42e094` | **PTRSUB** | `(unique, 0x100006af, 4)` | `(const, 0x0, 4), (const, 0x96fa94, 4)` | Pointer subtraction or struct field offset access |
| 284 | `0x42e094` | **CAST** | `(unique, 0x100007f2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x42e09a` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 286 | `0x42e09c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 287 | `0x42e09c` | **INT_ADD** | `(unique, 0x100007f6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 288 | `0x42e09c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 289 | `0x42e09c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x42e09f` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 291 | `0x42e0a2` | **INT_ADD** | `(unique, 0x100007fa, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 292 | `0x42e0a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 293 | `0x42e0a2` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x42e0a2` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x42e0a2` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x42e0a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x42e0a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100007fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x42e0a8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 299 | `0x42e0a8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100005f7, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 300 | `0x42e0a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100007fe, 4)` | Load value from memory address |
| 301 | `0x42e0a8` | **PTRSUB** | `(unique, 0x100005f7, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 302 | `0x42e0a8` | **CAST** | `(unique, 0x100007fe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x42e0af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 304 | `0x42e0b1` | **CBRANCH** | `` | `(ram, 0x42e1b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x42e0b7` | **INT_ADD** | `(unique, 0x10000802, 4)` | `(stack, 0x4, 4), (const, 0x390, 4)` | Integer addition |
| 306 | `0x42e0b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 307 | `0x42e0b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000802, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x42e0c1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbe, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0x42e0c9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x422090, 8), (stack, 0xffffffffffffffc4, 4), (uniq...` | Direct function call |
| 310 | `0x42e0c9` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x42e0c9` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x42e0c9` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x42e0c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x42e0c9` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x42e0c9` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x42e0c9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x42e0c9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x42e0c9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x42e0c9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x42e0c9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x42e0c9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x42e0c9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x42e0c9` | **COPY** | `(unique, 0x100006e9, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| 324 | `0x42e0c9` | **COPY** | `(unique, 0x100006ed, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x42e0ce` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005fb, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 326 | `0x42e0ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000806, 4)` | Load value from memory address |
| 327 | `0x42e0ce` | **PTRSUB** | `(unique, 0x100005fb, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 328 | `0x42e0ce` | **CAST** | `(unique, 0x10000806, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x42e0dc` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x1000080a, 4), (const, 0x10, 4)` | Integer addition |
| 330 | `0x42e0dc` | **INT_ADD** | `(unique, 0x1000080e, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 331 | `0x42e0dc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 332 | `0x42e0dc` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 333 | `0x42e0dc` | **CAST** | `(unique, 0x1000080a, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Type cast without changing bit representation |
| 334 | `0x42e0dc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000080e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x42e0e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100006bb, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 336 | `0x42e0e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000812, 4)` | Load value from memory address |
| 337 | `0x42e0e1` | **PTRSUB** | `(unique, 0x100006bb, 4)` | `(const, 0x0, 4), (const, 0x96fdf4, 4)` | Pointer subtraction or struct field offset access |
| 338 | `0x42e0e1` | **CAST** | `(unique, 0x10000812, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x42e0e7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 340 | `0x42e0e9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 341 | `0x42e0e9` | **INT_ADD** | `(unique, 0x10000816, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 342 | `0x42e0e9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 343 | `0x42e0e9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000816, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x42e0ed` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 345 | `0x42e0f2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100000e3, 2)` | Zero-extend integer to a larger bit-width |
| 346 | `0x42e0f2` | **INT_RIGHT** | `(unique, 0x100000e3, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 347 | `0x42e0f5` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 348 | `0x42e0f8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100005ff, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 349 | `0x42e0f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000081a, 4)` | Load value from memory address |
| 350 | `0x42e0f8` | **PTRSUB** | `(unique, 0x100005ff, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 351 | `0x42e0f8` | **CAST** | `(unique, 0x1000081a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x42e101` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 353 | `0x42e103` | **INT_AND** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 354 | `0x42e103` | **COPY** | `(unique, 0x100006f1, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x42e108` | **INT_AND** | `(unique, 0x10000822, 4)` | `(unique, 0x1000081e, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 356 | `0x42e108` | **CAST** | `(unique, 0x1000081e, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 357 | `0x42e108` | **CAST** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000822, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x42e10d` | **CBRANCH** | `` | `(ram, 0x42e1b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x42e113` | **INT_ADD** | `(unique, 0x10000826, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 360 | `0x42e113` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x42e113` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000826, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x42e116` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 363 | `0x42e119` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 364 | `0x42e11c` | **CBRANCH** | `` | `(ram, 0x42e12a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x42e122` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 366 | `0x42e124` | **CBRANCH** | `` | `(ram, 0x42e1b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x42e12a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000667, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 368 | `0x42e12a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000082a, 4)` | Load value from memory address |
| 369 | `0x42e12a` | **PTRSUB** | `(unique, 0x10000667, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 370 | `0x42e12a` | **CAST** | `(unique, 0x1000082a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x42e130` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 372 | `0x42e136` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 373 | `0x42e139` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 374 | `0x42e13f` | **INT_ADD** | `(unique, 0x1000082e, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 375 | `0x42e13f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x42e13f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x0, 2)` | Integer equality comparison (==) |
| 377 | `0x42e13f` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 378 | `0x42e13f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x42e143` | **CBRANCH** | `` | `(ram, 0x42e162, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 380 | `0x42e143` | **SUBPIECE** | `(stack, 0xffffffffffffffd9, 3)` | `(unique, 0x100006ed, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 381 | `0x42e145` | **SUBPIECE** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 382 | `0x42e14a` | **INT_ADD** | `(unique, 0x10000832, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 383 | `0x42e14a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x42e14a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0xffffffffffffffca, 2)` | Integer equality comparison (==) |
| 385 | `0x42e14a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000832, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x42e14e` | **CBRANCH** | `` | `(ram, 0x42e162, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x42e150` | **INT_ADD** | `(unique, 0x1000083a, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 388 | `0x42e150` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x42e150` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x42e153` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x38, 1)` | Bitwise AND |
| 391 | `0x42e153` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 392 | `0x42e156` | **CBRANCH** | `` | `(ram, 0x42e15d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 393 | `0x42e156` | **COPY** | `(unique, 0x1000072e, 4)` | `(unique, 0x100006f1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x42e158` | **PIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd9, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 395 | `0x42e158` | **COPY** | `(unique, 0x10000732, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x42e15d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 397 | `0x42e15d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 398 | `0x42e15d` | **MULTIEQUAL** | `(unique, 0x10000736, 4)` | `(unique, 0x1000072e, 4), (unique, 0x10000732, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x42e15d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000736, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x42e160` | **BRANCH** | `` | `(ram, 0x42e172, 1)` | Unconditional jump to target address |
| | | | | | |
| 401 | `0x42e162` | **INT_ADD** | `(unique, 0x10000836, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 402 | `0x42e162` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x42e162` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000836, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x42e165` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 405 | `0x42e165` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 406 | `0x42e168` | **CBRANCH** | `` | `(ram, 0x42e16f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 407 | `0x42e168` | **COPY** | `(unique, 0x1000073a, 4)` | `(unique, 0x100006f1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x42e16a` | **PIECE** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd9, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 409 | `0x42e16a` | **COPY** | `(unique, 0x1000073e, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x42e16f` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x38, 1)` | Bitwise AND |
| 411 | `0x42e16f` | **MULTIEQUAL** | `(unique, 0x10000742, 4)` | `(unique, 0x1000073a, 4), (unique, 0x1000073e, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x42e16f` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000742, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x42e172` | **CBRANCH** | `` | `(ram, 0x42e179, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 414 | `0x42e172` | **MULTIEQUAL** | `(unique, 0xada00, 1)` | `(unique, 0xada00, 1), (unique, 0xada00, 1)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x42e172` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 416 | `0x42e174` | **SUBPIECE** | `(stack, 0xffffffffffffffd5, 3)` | `(unique, 0x100006e9, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 417 | `0x42e174` | **PIECE** | `(unique, 0x1000083e, 4)` | `(stack, 0xffffffffffffffd5, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 418 | `0x42e174` | **CAST** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000083e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x42e179` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 420 | `0x42e18b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x42dab0, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 421 | `0x42e18b` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x42e18b` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x42e18b` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x42e18b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x42e18b` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x42e18b` | **INDIRECT** | `(stack, 0xffffffffffffffbf, 1)` | `(register, 0x0, 1), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x42e18b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x42e18b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x42e18b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x42e18b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x42e18b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x42e18b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x42e18b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 434 | `0x42e193` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 435 | `0x42e195` | **CBRANCH** | `` | `(ram, 0x42e1b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x42e19b` | **INT_AND** | `(unique, 0xae000, 1)` | `(stack, 0xffffffffffffffbf, 1), (unique, 0x100005dd, 1)` | Bitwise AND |
| 437 | `0x42e19b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 438 | `0x42e19f` | **CBRANCH** | `` | `(ram, 0x42e1b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x42e1a7` | **CBRANCH** | `` | `(ram, 0x42e468, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x42e1ad` | **SUBPIECE** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 441 | `0x42e1b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 442 | `0x42e1b3` | **CBRANCH** | `` | `(ram, 0x42e468, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 443 | `0x42e1b9` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1), (ram, 0x969070, 1...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x42e1b9` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4), (ram, 0x969074, 4...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x42e1b9` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4), (ram, 0x969078, 4...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x42e1b9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x42e1b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x42e1b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (register, 0x0, 1), (regi...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x42e1b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x42e1b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x42e1b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x42e1b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x42e1b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x42e1b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x42e1b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 456 | `0x42e1c1` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 457 | `0x42e1c8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000842, 4)` | Signed integer less-than (<) |
| 458 | `0x42e1c8` | **CBRANCH** | `` | `(ram, 0x42e051, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 459 | `0x42e1c8` | **COPY** | `(unique, 0x10000725, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 460 | `0x42e1c8` | **CAST** | `(unique, 0x10000842, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x42e1d2` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000721, 4), (unique, 0x10000725, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x42e1d2` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x42e1d2` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x42e1d2` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x42e1d2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x42e1d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbf, 1)` | `(stack, 0xffffffffffffffbf, 1), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x42e1d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x42e1d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x42e1d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x42e1d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x42e1d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x42e1d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 473 | `0x42e1d8` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 474 | `0x42e1e0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000846, 4)` | Signed integer less-than (<) |
| 475 | `0x42e1e0` | **CBRANCH** | `` | `(ram, 0x42e336, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 476 | `0x42e1e0` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 2)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 477 | `0x42e1e0` | **SUBPIECE** | `(stack, 0xffffffffffffffca, 2)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 478 | `0x42e1e0` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 2)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 479 | `0x42e1e0` | **SUBPIECE** | `(stack, 0xffffffffffffffc6, 2)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 480 | `0x42e1e0` | **CAST** | `(unique, 0x10000846, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 481 | `0x42e1e6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x42e1e6` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x42e1e6` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x42e1e6` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x42e1e6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x42e1e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 487 | `0x42e1eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969070, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 488 | `0x42e1ed` | **CBRANCH** | `` | `(ram, 0x42e204, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 489 | `0x42e1ed` | **COPY** | `(unique, 0x10000752, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x42e1f9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100005ce, 4), (ram, 0x969074, 4)` | Integer addition |
| | | | | | |
| 491 | `0x42e1fc` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (ram, 0x969078, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 492 | `0x42e216` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0x969078, 4), (stack, 0xffffffffffffffc0, 4)` | Integer subtraction |
| | | | | | |
| 493 | `0x42e21b` | **COPY** | `(unique, 0x1000074e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 494 | `0x42e21d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000603, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 495 | `0x42e21d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000084a, 4)` | Load value from memory address |
| 496 | `0x42e21d` | **MULTIEQUAL** | `(unique, 0x100005ce, 4)` | `(unique, 0x1000074e, 4), (unique, 0x10000752, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x42e21d` | **PTRSUB** | `(unique, 0x10000603, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 498 | `0x42e21d` | **CAST** | `(unique, 0x1000084a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x42e223` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 500 | `0x42e223` | **INT_ADD** | `(unique, 0x10000852, 4)` | `(unique, 0x7100, 4), (unique, 0x1000084e, 4)` | Integer addition |
| 501 | `0x42e223` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 502 | `0x42e223` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 503 | `0x42e223` | **CAST** | `(unique, 0x1000084e, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 504 | `0x42e223` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000852, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x42e228` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100006b3, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 506 | `0x42e228` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000856, 4)` | Load value from memory address |
| 507 | `0x42e228` | **PTRSUB** | `(unique, 0x100006b3, 4)` | `(const, 0x0, 4), (const, 0x96fa94, 4)` | Pointer subtraction or struct field offset access |
| 508 | `0x42e228` | **CAST** | `(unique, 0x10000856, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 509 | `0x42e22e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 510 | `0x42e230` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 511 | `0x42e230` | **INT_ADD** | `(unique, 0x1000085a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 512 | `0x42e230` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 513 | `0x42e230` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000085a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 514 | `0x42e233` | **INT_ADD** | `(unique, 0x1000085e, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 515 | `0x42e233` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 516 | `0x42e233` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x42e233` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x42e233` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x42e233` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x42e233` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000085e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x42e23d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 522 | `0x42e240` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 523 | `0x42e240` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000607, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 524 | `0x42e240` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000862, 4)` | Load value from memory address |
| 525 | `0x42e240` | **PTRSUB** | `(unique, 0x10000607, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 526 | `0x42e240` | **CAST** | `(unique, 0x10000862, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x42e247` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 528 | `0x42e249` | **CBRANCH** | `` | `(ram, 0x42e321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 529 | `0x42e249` | **COPY** | `(unique, 0x1000070d, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 530 | `0x42e24f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000060b, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 531 | `0x42e24f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000866, 4)` | Load value from memory address |
| 532 | `0x42e24f` | **PTRSUB** | `(unique, 0x1000060b, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 533 | `0x42e24f` | **CAST** | `(unique, 0x10000866, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 534 | `0x42e255` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 535 | `0x42e255` | **INT_ADD** | `(unique, 0x1000086e, 4)` | `(unique, 0x7100, 4), (unique, 0x1000086a, 4)` | Integer addition |
| 536 | `0x42e255` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 537 | `0x42e255` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 538 | `0x42e255` | **CAST** | `(unique, 0x1000086a, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 539 | `0x42e255` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000086e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 540 | `0x42e25a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100006bf, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 541 | `0x42e25a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000872, 4)` | Load value from memory address |
| 542 | `0x42e25a` | **PTRSUB** | `(unique, 0x100006bf, 4)` | `(const, 0x0, 4), (const, 0x96fdf4, 4)` | Pointer subtraction or struct field offset access |
| 543 | `0x42e25a` | **CAST** | `(unique, 0x10000872, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x42e260` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 545 | `0x42e262` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 546 | `0x42e262` | **INT_ADD** | `(unique, 0x10000876, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 547 | `0x42e262` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 548 | `0x42e262` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000876, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x42e266` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 550 | `0x42e270` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000126, 2)` | Zero-extend integer to a larger bit-width |
| 551 | `0x42e270` | **INT_RIGHT** | `(unique, 0x10000126, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 552 | `0x42e273` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 553 | `0x42e276` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000060f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 554 | `0x42e276` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000087a, 4)` | Load value from memory address |
| 555 | `0x42e276` | **PTRSUB** | `(unique, 0x1000060f, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 556 | `0x42e276` | **CAST** | `(unique, 0x1000087a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x42e27e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 558 | `0x42e280` | **CBRANCH** | `` | `(ram, 0x42e321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 559 | `0x42e280` | **COPY** | `(unique, 0x10000711, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 560 | `0x42e286` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000066b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 561 | `0x42e286` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000087e, 4)` | Load value from memory address |
| 562 | `0x42e286` | **PTRSUB** | `(unique, 0x1000066b, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 563 | `0x42e286` | **CAST** | `(unique, 0x1000087e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x42e291` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 565 | `0x42e297` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 566 | `0x42e29a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 567 | `0x42e29c` | **INT_ADD** | `(unique, 0x10000882, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 568 | `0x42e29c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 569 | `0x42e29c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0xffffffffffffffc8, 2)` | Integer equality comparison (==) |
| 570 | `0x42e29c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000882, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x42e2a0` | **CBRANCH** | `` | `(ram, 0x42e2b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 572 | `0x42e2a7` | **INT_ADD** | `(unique, 0x10000886, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 573 | `0x42e2a7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 574 | `0x42e2a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0xffffffffffffffca, 2)` | Integer equality comparison (==) |
| 575 | `0x42e2a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000886, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x42e2ab` | **CBRANCH** | `` | `(ram, 0x42e2b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x42e2ad` | **INT_ADD** | `(unique, 0x1000088e, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 578 | `0x42e2ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x42e2ad` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x38, 1)` | Bitwise AND |
| 580 | `0x42e2ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 581 | `0x42e2ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x42e2b1` | **BRANCH** | `` | `(ram, 0x42e2b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 583 | `0x42e2b3` | **INT_ADD** | `(unique, 0x1000088a, 4)` | `(register, 0x4, 4), (const, 0xb, 4)` | Integer addition |
| 584 | `0x42e2b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 585 | `0x42e2b3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 586 | `0x42e2b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000088a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 587 | `0x42e2b7` | **MULTIEQUAL** | `(unique, 0xada00, 1)` | `(unique, 0xada00, 1), (unique, 0xada00, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 588 | `0x42e2c0` | **INT_ADD** | `(unique, 0x10000892, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 589 | `0x42e2c0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 590 | `0x42e2c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc4, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 591 | `0x42e2c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000892, 4)` | Type cast without changing bit representation |
| | | | | | |
| 592 | `0x42e2c7` | **CBRANCH** | `` | `(ram, 0x42e2d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 593 | `0x42e2ce` | **INT_ADD** | `(unique, 0x10000896, 4)` | `(stack, 0x4, 4), (const, 0x396, 4)` | Integer addition |
| 594 | `0x42e2ce` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 595 | `0x42e2ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc6, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 596 | `0x42e2ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000896, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x42e2d5` | **CBRANCH** | `` | `(ram, 0x42e321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 598 | `0x42e2d5` | **COPY** | `(unique, 0x10000715, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 599 | `0x42e2d9` | **CBRANCH** | `` | `(ram, 0x42e321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 600 | `0x42e2d9` | **COPY** | `(unique, 0x10000719, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 601 | `0x42e2df` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 602 | `0x42e2e2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 603 | `0x42e2e2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000613, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 604 | `0x42e2e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000089a, 4)` | Load value from memory address |
| 605 | `0x42e2e2` | **PTRSUB** | `(unique, 0x10000613, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 606 | `0x42e2e2` | **CAST** | `(unique, 0x1000089a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x42e2ed` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 608 | `0x42e2f0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 609 | `0x42e2f3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 610 | `0x42e2f3` | **INT_ADD** | `(unique, 0x1000089e, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 611 | `0x42e2f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 612 | `0x42e2f3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 613 | `0x42e2f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 614 | `0x42e2f3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000089e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x42e2f8` | **CBRANCH** | `` | `(ram, 0x42e463, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x42e2fe` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc6, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 617 | `0x42e303` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 618 | `0x42e308` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 619 | `0x42e30b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 620 | `0x42e30b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000617, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 621 | `0x42e30b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008a2, 4)` | Load value from memory address |
| 622 | `0x42e30b` | **PTRSUB** | `(unique, 0x10000617, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 623 | `0x42e30b` | **CAST** | `(unique, 0x100008a2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x42e312` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 625 | `0x42e312` | **INT_ADD** | `(unique, 0x100008a6, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 626 | `0x42e312` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 627 | `0x42e312` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 628 | `0x42e312` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 629 | `0x42e312` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100008a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x42e317` | **CBRANCH** | `` | `(ram, 0x42e463, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 631 | `0x42e317` | **COPY** | `(unique, 0x1000071d, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 632 | `0x42e321` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000070d, 4), (unique, 0x10000711, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 633 | `0x42e329` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 634 | `0x42e330` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x100008aa, 4)` | Signed integer less-than (<) |
| 635 | `0x42e330` | **CBRANCH** | `` | `(ram, 0x42e1e6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 636 | `0x42e330` | **CAST** | `(unique, 0x100008aa, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x42e336` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x42e336` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x42e336` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x42e336` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x42e336` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x42e336` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 643 | `0x42e33e` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 644 | `0x42e342` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100008ae, 4)` | Signed integer less-than (<) |
| 645 | `0x42e342` | **CBRANCH** | `` | `(ram, 0x42e44d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 646 | `0x42e342` | **CAST** | `(unique, 0x100008ae, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x42e350` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x42e350` | **MULTIEQUAL** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (ram, 0x969070, 1)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x42e350` | **MULTIEQUAL** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (ram, 0x969074, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x42e350` | **MULTIEQUAL** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (ram, 0x969078, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x42e350` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x42e350` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 653 | `0x42e355` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x969070, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 654 | `0x42e357` | **CBRANCH** | `` | `(ram, 0x42e36b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 655 | `0x42e357` | **COPY** | `(unique, 0x1000075a, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 656 | `0x42e35f` | **INT_ADD** | `(unique, 0x100005d2, 4)` | `(ram, 0x969074, 4), (unique, 0x100005d6, 4)` | Integer addition |
| | | | | | |
| 657 | `0x42e363` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x100005d2, 4), (ram, 0x969078, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 658 | `0x42e373` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0x969078, 4), (stack, 0xffffffffffffffc0, 4)` | Integer subtraction |
| | | | | | |
| 659 | `0x42e37c` | **COPY** | `(unique, 0x10000756, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 660 | `0x42e37e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000061b, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 661 | `0x42e37e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008b2, 4)` | Load value from memory address |
| 662 | `0x42e37e` | **MULTIEQUAL** | `(unique, 0x100005d6, 4)` | `(unique, 0x10000756, 4), (unique, 0x1000075a, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x42e37e` | **PTRSUB** | `(unique, 0x1000061b, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 664 | `0x42e37e` | **CAST** | `(unique, 0x100008b2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x42e384` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 666 | `0x42e384` | **INT_ADD** | `(unique, 0x100008ba, 4)` | `(unique, 0x7100, 4), (unique, 0x100008b6, 4)` | Integer addition |
| 667 | `0x42e384` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 668 | `0x42e384` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 669 | `0x42e384` | **CAST** | `(unique, 0x100008b6, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 670 | `0x42e384` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100008ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x42e389` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100006b7, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 672 | `0x42e389` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008be, 4)` | Load value from memory address |
| 673 | `0x42e389` | **PTRSUB** | `(unique, 0x100006b7, 4)` | `(const, 0x0, 4), (const, 0x96fa94, 4)` | Pointer subtraction or struct field offset access |
| 674 | `0x42e389` | **CAST** | `(unique, 0x100008be, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 675 | `0x42e38f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 676 | `0x42e391` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 677 | `0x42e391` | **INT_ADD** | `(unique, 0x100008c2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 678 | `0x42e391` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 679 | `0x42e391` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x42e394` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 681 | `0x42e397` | **INT_ADD** | `(unique, 0x100008c6, 4)` | `(stack, 0x4, 4), (const, 0x394, 4)` | Integer addition |
| 682 | `0x42e397` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 683 | `0x42e397` | **INDIRECT** | `(ram, 0x969070, 1)` | `(ram, 0x969070, 1), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x42e397` | **INDIRECT** | `(ram, 0x969074, 4)` | `(ram, 0x969074, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x42e397` | **INDIRECT** | `(ram, 0x969078, 4)` | `(ram, 0x969078, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x42e397` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6e9, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x42e397` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 688 | `0x42e39d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 689 | `0x42e39d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000061f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 690 | `0x42e39d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008ca, 4)` | Load value from memory address |
| 691 | `0x42e39d` | **PTRSUB** | `(unique, 0x1000061f, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 692 | `0x42e39d` | **CAST** | `(unique, 0x100008ca, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x42e3a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 694 | `0x42e3a6` | **CBRANCH** | `` | `(ram, 0x42e438, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 695 | `0x42e3a6` | **COPY** | `(unique, 0x100006fd, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 696 | `0x42e3ac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000623, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 697 | `0x42e3ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100008ce, 4)` | Load value from memory address |
| 698 | `0x42e3ac` | **PTRSUB** | `(unique, 0x10000623, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 699 | `0x42e3ac` | **CAST** | `(unique, 0x100008ce, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)