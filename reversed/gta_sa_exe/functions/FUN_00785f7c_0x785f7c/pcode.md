_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00785f7c`

> **Function:** `FUN_00785f7c` | **Entry:** `0x785f7c` | **Total ops:** 1735

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| byte | byte | — |
| uint | uint | — |
| ushort | ushort | — |
| bool | bool | — |
| int | int | — |
| double | double | — |
| uint[5] | uint[5 | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x785f85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x785f93` | **INT_ADD** | `(unique, 0x100007a9, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 2 | `0x785f93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x785f93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x785f96` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 5 | `0x785f96` | **INT_ADD** | `(unique, 0x100007ad, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 6 | `0x785f96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 7 | `0x785f96` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x785f99` | **INT_ADD** | `(unique, 0x100007b1, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 9 | `0x785f99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x785f99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x785f9c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x10, 4), (const, 0x4, 4)` | Integer multiplication |
| 12 | `0x785f9c` | **INT_ADD** | `(unique, 0x100007b5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 13 | `0x785f9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 14 | `0x785f9c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x785f9f` | **INT_ADD** | `(unique, 0x100007b9, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 16 | `0x785f9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x785f9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x785fa6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 19 | `0x785fa6` | **INT_ADD** | `(unique, 0x100007bd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 20 | `0x785fa6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 21 | `0x785fa6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x785fac` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 23 | `0x785fac` | **INT_ADD** | `(unique, 0x100007c1, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 24 | `0x785fac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x785fac` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x785faf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 27 | `0x785faf` | **INT_ADD** | `(unique, 0x100007c5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 28 | `0x785faf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 29 | `0x785faf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x785fb2` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x785fb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x785fba` | **INT_ADD** | `(unique, 0x100007c9, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 33 | `0x785fba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x785fba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x785fbd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 36 | `0x785fbd` | **INT_ADD** | `(unique, 0x100007cd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 37 | `0x785fbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 38 | `0x785fbd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x785fc0` | **INT_ADD** | `(unique, 0x100007d1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 40 | `0x785fc0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x785fc0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x785fc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x785fc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x785fc7` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x785fca` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x785fcd` | **CBRANCH** | `` | `(ram, 0x785fd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x785fd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x785fd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x785fdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x785fdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x785fe1` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x785fe6` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 53 | `0x785fe9` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x785fef` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 55 | `0x785ff2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x785ff2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x785ff5` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x785ff8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Bitwise AND |
| | | | | | |
| 59 | `0x785ffd` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise OR |
| | | | | | |
| 60 | `0x785fff` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 61 | `0x786002` | **INT_AND** | `(unique, 0x1000001d, 4)` | `(unique, 0x17200, 4), (const, 0xe000000, 4)` | Bitwise AND |
| 62 | `0x786002` | **INT_EQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x1000001d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x78600b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 64 | `0x78600b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x786013` | **CBRANCH** | `` | `(ram, 0x78605e, 1), (unique, 0x10000022, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x786018` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x78601a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x20000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x786020` | **CBRANCH** | `` | `(ram, 0x786032, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x786022` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x21000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x786028` | **CBRANCH** | `` | `(ram, 0x786032, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x78602a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x24000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x786030` | **CBRANCH** | `` | `(ram, 0x78605e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x786035` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x786035` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x78603b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x78603b` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 77 | `0x78603b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x78603e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x786043` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x18, 4), (const, 0x8000000, 4)` | Bitwise AND |
| 80 | `0x786043` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x786045` | **CBRANCH** | `` | `(ram, 0x786059, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x786047` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x78604c` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x18, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 84 | `0x78604c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x78604e` | **CBRANCH** | `` | `(ram, 0x786059, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x786050` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x786055` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x18, 4), (const, 0x2000000, 4)` | Bitwise AND |
| 88 | `0x786055` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x786057` | **CBRANCH** | `` | `(ram, 0x78605e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x786059` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| 91 | `0x786059` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x78605b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 93 | `0x78605b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x786061` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x786061` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x786067` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x786067` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise OR |
| 98 | `0x786067` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x78606f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000031, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x78606f` | **INT_AND** | `(unique, 0x10000031, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x786071` | **CBRANCH** | `` | `(ram, 0x7860a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x786076` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 103 | `0x786078` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x20000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x78607e` | **CBRANCH** | `` | `(ram, 0x78609c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x786080` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x21000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x786086` | **CBRANCH** | `` | `(ram, 0x78609c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x786088` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x24000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x78608e` | **CBRANCH** | `` | `(ram, 0x78609c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x786090` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x786092` | **CBRANCH** | `` | `(ram, 0x78609c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x786094` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x26000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x78609a` | **CBRANCH** | `` | `(ram, 0x7860a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x78609c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x78609c` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x40, 4)` | Bitwise OR |
| 115 | `0x78609c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 116 | `0x78609c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x7860a3` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 118 | `0x7860a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x20000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x7860aa` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7860ad` | **CBRANCH** | `` | `(ram, 0x786204, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x7860b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x21000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x7860b8` | **CBRANCH** | `` | `(ram, 0x7861f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x7860be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x22000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x7860c3` | **CBRANCH** | `` | `(ram, 0x7861ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7860c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x23000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x7860ce` | **CBRANCH** | `` | `(ram, 0x7861ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x7860d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x24000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x7860d9` | **CBRANCH** | `` | `(ram, 0x7861e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x7860df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x7860e1` | **CBRANCH** | `` | `(ram, 0x786218, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x7860ed` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 132 | `0x7860ef` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 133 | `0x7860f2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x7860f2` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Bitwise OR |
| 135 | `0x7860f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 136 | `0x7860f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x7860f5` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| 138 | `0x7860f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x7860f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x7860f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x7860fb` | **CBRANCH** | `` | `(ram, 0x786103, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x7860fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000319, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 143 | `0x7860fd` | **INT_AND** | `(unique, 0x10000319, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 144 | `0x786101` | **CBRANCH** | `` | `(ram, 0x78610f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x786103` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000031d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 146 | `0x786103` | **INT_AND** | `(unique, 0x1000031d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 147 | `0x786107` | **CBRANCH** | `` | `(ram, 0x786115, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x786109` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000322, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x786109` | **INT_AND** | `(unique, 0x10000322, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 150 | `0x78610d` | **CBRANCH** | `` | `(ram, 0x786115, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x78610f` | **INT_OR** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 152 | `0x786112` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 153 | `0x786112` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x786115` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x786117` | **CBRANCH** | `` | `(ram, 0x78611f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x786119` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000328, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 157 | `0x786119` | **INT_AND** | `(unique, 0x10000328, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 158 | `0x78611d` | **CBRANCH** | `` | `(ram, 0x78612b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x78611f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000032c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x78611f` | **INT_AND** | `(unique, 0x1000032c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 161 | `0x786123` | **CBRANCH** | `` | `(ram, 0x78612f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x786125` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000331, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 163 | `0x786125` | **INT_AND** | `(unique, 0x10000331, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 164 | `0x786129` | **CBRANCH** | `` | `(ram, 0x78612f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x78612b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x78612b` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 167 | `0x78612b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 168 | `0x78612b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x786132` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x786135` | **CBRANCH** | `` | `(ram, 0x786140, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x786137` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x786137` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Bitwise OR |
| 173 | `0x786137` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 174 | `0x786137` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x78613b` | **BRANCH** | `` | `(ram, 0x786218, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x786140` | **INT_ADD** | `(unique, 0x100007d5, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 177 | `0x786140` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x786140` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x786143` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 180 | `0x786145` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 181 | `0x786145` | **INT_ADD** | `(unique, 0x100007d9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 182 | `0x786145` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 183 | `0x786145` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x786148` | **INT_ADD** | `(unique, 0x100007dd, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 185 | `0x786148` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x786148` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 187 | `0x786148` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 188 | `0x786148` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x78614c` | **CBRANCH** | `` | `(ram, 0x786190, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x78614e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x78614e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x786151` | **INT_ADD** | `(unique, 0x100007e1, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 193 | `0x786151` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x786151` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x786154` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 196 | `0x786154` | **INT_ADD** | `(unique, 0x100007e5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 197 | `0x786154` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 198 | `0x786154` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x786157` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 200 | `0x786159` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 201 | `0x78615b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x11000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x786160` | **CBRANCH** | `` | `(ram, 0x786190, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x786162` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x786164` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x786164` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x786167` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 207 | `0x786167` | **CBRANCH** | `` | `(ram, 0x78617c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x786169` | **LOAD** | `(unique, 0x10000801, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x786169` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 210 | `0x786169` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000801, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x78616c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x78616c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x78616f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 214 | `0x78616f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 215 | `0x786171` | **CBRANCH** | `` | `(ram, 0x78617c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x786173` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 217 | `0x786174` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x786177` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x786177` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 220 | `0x786177` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x78617a` | **CBRANCH** | `` | `(ram, 0x78616c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x78617c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x78617c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 224 | `0x78617c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x78617c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x78617f` | **CBRANCH** | `` | `(ram, 0x786218, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x786185` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x786185` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x78618b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 230 | `0x78618b` | **INT_ADD** | `(unique, 0x10000805, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 231 | `0x78618b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 232 | `0x78618b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 233 | `0x78618b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000805, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x78618e` | **BRANCH** | `` | `(ram, 0x7861da, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x786193` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 236 | `0x786195` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 237 | `0x786195` | **INT_ADD** | `(unique, 0x100007e9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 238 | `0x786195` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 239 | `0x786195` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x786198` | **INT_ADD** | `(unique, 0x100007ed, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 241 | `0x786198` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x786198` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 243 | `0x786198` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 244 | `0x786198` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x78619c` | **CBRANCH** | `` | `(ram, 0x786218, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x78619e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x78619e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x7861a1` | **INT_ADD** | `(unique, 0x100007f1, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 249 | `0x7861a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x7861a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x7861a4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 252 | `0x7861a4` | **INT_ADD** | `(unique, 0x100007f5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 253 | `0x7861a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 254 | `0x7861a4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x7861a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x7861a9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 257 | `0x7861ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x11000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x7861b0` | **CBRANCH** | `` | `(ram, 0x786218, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x7861b2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x7861b4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x7861b4` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 262 | `0x7861b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x7861b7` | **CBRANCH** | `` | `(ram, 0x786218, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x7861b9` | **LOAD** | `(unique, 0x100007f9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x7861b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 266 | `0x7861b9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100007f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x7861bc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x7861bc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x7861bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 270 | `0x7861bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 271 | `0x7861c1` | **CBRANCH** | `` | `(ram, 0x7861cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x7861c3` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 273 | `0x7861c4` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x7861c7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x7861c7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 276 | `0x7861c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 277 | `0x7861ca` | **CBRANCH** | `` | `(ram, 0x7861bc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x7861cc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x7861cc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 280 | `0x7861cc` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x7861cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x7861cf` | **CBRANCH** | `` | `(ram, 0x786218, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x7861d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x7861d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x7861d7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 286 | `0x7861d7` | **INT_ADD** | `(unique, 0x100007fd, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 287 | `0x7861d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 288 | `0x7861d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 289 | `0x7861d7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100007fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x7861da` | **CBRANCH** | `` | `(ram, 0x786218, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 291 | `0x7861da` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x7861dc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x7861dc` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 294 | `0x7861dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 295 | `0x7861dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x7861e0` | **BRANCH** | `` | `(ram, 0x786218, 1)` | Unconditional jump to target address |
| | | | | | |
| 297 | `0x7861e5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 298 | `0x7861e8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Bitwise AND |
| | | | | | |
| 299 | `0x7861eb` | **BRANCH** | `` | `(ram, 0x786215, 1)` | Unconditional jump to target address |
| | | | | | |
| 300 | `0x7861ed` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x7861ed` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2000017, 4)` | Bitwise OR |
| 302 | `0x7861ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 303 | `0x7861ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x7861f4` | **BRANCH** | `` | `(ram, 0x786218, 1)` | Unconditional jump to target address |
| | | | | | |
| 305 | `0x7861fc` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 306 | `0x7861ff` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 307 | `0x786202` | **BRANCH** | `` | `(ram, 0x786210, 1)` | Unconditional jump to target address |
| | | | | | |
| 308 | `0x78620a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 309 | `0x78620d` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 310 | `0x786210` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| 311 | `0x786210` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x786210` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 313 | `0x786213` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 314 | `0x786215` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x786215` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Bitwise OR |
| 316 | `0x786215` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 317 | `0x786215` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x786215` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x786218` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 320 | `0x78621c` | **CBRANCH** | `` | `(ram, 0x786298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 321 | `0x78621c` | **COPY** | `(unique, 0x100007a1, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x78621e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000033d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 323 | `0x78621e` | **INT_AND** | `(unique, 0x1000033d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 324 | `0x786222` | **CBRANCH** | `` | `(ram, 0x78627a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x786224` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000341, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 326 | `0x786224` | **INT_AND** | `(unique, 0x10000341, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 327 | `0x786228` | **CBRANCH** | `` | `(ram, 0x78627a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x78622d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x20000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 329 | `0x786232` | **CBRANCH** | `` | `(ram, 0x786272, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 330 | `0x786232` | **COPY** | `(unique, 0x1000067d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x786234` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x21000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x786239` | **CBRANCH** | `` | `(ram, 0x78626a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 333 | `0x786239` | **COPY** | `(unique, 0x10000669, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x78623b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x22000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 335 | `0x786240` | **CBRANCH** | `` | `(ram, 0x78679b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 336 | `0x786240` | **COPY** | `(unique, 0x10000755, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x786246` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x23000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 338 | `0x78624b` | **CBRANCH** | `` | `(ram, 0x78627a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 339 | `0x78624b` | **COPY** | `(unique, 0x10000705, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 340 | `0x78624d` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| 341 | `0x78624d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x78624d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x78624d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x78624d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x78624d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100007a1, 4), (unique, 0x100007a1, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x78624d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000705, 4), (unique, 0x100007a5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x78624d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x78624d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x78624d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x78624d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x78624d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x78624d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x78624d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x78624d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x78624d` | **COPY** | `(unique, 0x1000072d, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x78624f` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(unique, 0xb8700, 10), (register, 0x1110, 10), (register,...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x78624f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x78624f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x78624f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x78624f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x78624f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x100007a1, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x78624f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000072d, 4), (unique, 0x100007a5, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x78624f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x78624f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x78624f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x78624f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x78624f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x78624f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x78624f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x78624f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x786251` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 372 | `0x786258` | **INT_ADD** | `(unique, 0x10000a57, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 373 | `0x786258` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x786258` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a57, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x78625d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 376 | `0x78625d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x78625d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x78625d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x78625d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x78625d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x78625d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x78625d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x78625d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x78625d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x78625d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x78625d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x78625d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x78625d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x78625d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 390 | `0x786265` | **BRANCH** | `` | `(ram, 0x786c69, 1)` | Unconditional jump to target address |
| 391 | `0x786265` | **COPY** | `(unique, 0x1000065d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 392 | `0x786265` | **COPY** | `(unique, 0x1000068d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 393 | `0x78627a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000346, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 394 | `0x78627a` | **INT_AND** | `(unique, 0x10000346, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 395 | `0x78627e` | **CBRANCH** | `` | `(ram, 0x786298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x786280` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000034b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 397 | `0x786280` | **INT_AND** | `(unique, 0x1000034b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 398 | `0x786284` | **CBRANCH** | `` | `(ram, 0x786298, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x786286` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x20000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 400 | `0x78628d` | **CBRANCH** | `` | `(ram, 0x78626a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 401 | `0x78628d` | **COPY** | `(unique, 0x1000066d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x78628f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x21000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 403 | `0x786296` | **CBRANCH** | `` | `(ram, 0x786272, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 404 | `0x786296` | **COPY** | `(unique, 0x10000681, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x78629b` | **INT_ADD** | `(unique, 0x10000809, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 406 | `0x78629b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x78629b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000809, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x78629e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 409 | `0x7862a0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 410 | `0x7862a0` | **INT_ADD** | `(unique, 0x1000080d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 411 | `0x7862a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 412 | `0x7862a0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000080d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x7862a3` | **INT_ADD** | `(unique, 0x10000811, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 414 | `0x7862a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x7862a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000811, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x7862ae` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Bitwise AND |
| 417 | `0x7862ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 418 | `0x7862b0` | **CBRANCH** | `` | `(ram, 0x786392, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 419 | `0x7862b0` | **COPY** | `(unique, 0x100007a5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x7862b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x7862b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 422 | `0x7862b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x7862ba` | **CBRANCH** | `` | `(ram, 0x786392, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x7862c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 425 | `0x7862c5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 426 | `0x7862c5` | **INT_ADD** | `(unique, 0x10000815, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 427 | `0x7862c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 428 | `0x7862c5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000815, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x7862c8` | **INT_ADD** | `(unique, 0x10000819, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 430 | `0x7862c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 431 | `0x7862c8` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 432 | `0x7862c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 433 | `0x7862c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000819, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x7862cb` | **CBRANCH** | `` | `(ram, 0x786392, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x7862d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x7862d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 437 | `0x7862d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 438 | `0x7862d8` | **CBRANCH** | `` | `(ram, 0x786392, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 439 | `0x7862e1` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000a45, 4)` | Load value from memory address |
| 440 | `0x7862e1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 441 | `0x7862e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 442 | `0x7862e1` | **CAST** | `(unique, 0x10000a45, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x7862e4` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000a49, 4)` | Load value from memory address |
| 444 | `0x7862e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 445 | `0x7862e4` | **CAST** | `(unique, 0x10000a49, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x7862ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x20000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 447 | `0x7862f2` | **CBRANCH** | `` | `(ram, 0x78637a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x7862f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x21000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 449 | `0x7862fd` | **CBRANCH** | `` | `(ram, 0x78636a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x7862ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x22000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 451 | `0x786304` | **CBRANCH** | `` | `(ram, 0x786357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 452 | `0x786306` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x23000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 453 | `0x78630b` | **CBRANCH** | `` | `(ram, 0x786344, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x78630d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x24000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 455 | `0x786312` | **CBRANCH** | `` | `(ram, 0x78633c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x786314` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x25000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 457 | `0x786319` | **CBRANCH** | `` | `(ram, 0x786334, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x78631b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x26000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 459 | `0x786320` | **CBRANCH** | `` | `(ram, 0x786695, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x786328` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| | | | | | |
| 461 | `0x78632b` | **CALLOTHER** | `(unique, 0x10000a4d, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 462 | `0x78632b` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x10000a4d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x78632f` | **BRANCH** | `` | `(ram, 0x78624f, 1)` | Unconditional jump to target address |
| | | | | | |
| 464 | `0x786334` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 465 | `0x786334` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 466 | `0x786337` | **BRANCH** | `` | `(ram, 0x78624f, 1)` | Unconditional jump to target address |
| | | | | | |
| 467 | `0x78633c` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 468 | `0x78633c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 469 | `0x78633f` | **BRANCH** | `` | `(ram, 0x78624f, 1)` | Unconditional jump to target address |
| | | | | | |
| 470 | `0x786344` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 471 | `0x786344` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4800, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 472 | `0x78634c` | **CBRANCH** | `` | `(ram, 0x78624d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 473 | `0x786357` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 474 | `0x786357` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point less-than |
| | | | | | |
| 475 | `0x78635f` | **CBRANCH** | `` | `(ram, 0x78679b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x78636a` | **FLOAT2FLOAT** | `(unique, 0xb4400, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 477 | `0x78636a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4400, 10)` | Floating-point less-than |
| | | | | | |
| 478 | `0x786372` | **CBRANCH** | `` | `(ram, 0x78624f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 479 | `0x78637a` | **FLOAT2FLOAT** | `(unique, 0xb4400, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 480 | `0x78637a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4400, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 481 | `0x786382` | **CBRANCH** | `` | `(ram, 0x78624f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x78638a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| | | | | | |
| 483 | `0x78638d` | **BRANCH** | `` | `(ram, 0x78624f, 1)` | Unconditional jump to target address |
| | | | | | |
| 484 | `0x786392` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 485 | `0x786396` | **CBRANCH** | `` | `(ram, 0x78669c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x78639c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 487 | `0x78639e` | **CBRANCH** | `` | `(ram, 0x7863a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x7863a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 489 | `0x7863a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 490 | `0x7863a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 491 | `0x7863a7` | **CBRANCH** | `` | `(ram, 0x7863c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x7863ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 493 | `0x7863ae` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 494 | `0x7863ae` | **INT_ADD** | `(unique, 0x1000081d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 495 | `0x7863ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 496 | `0x7863ae` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000081d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x7863b1` | **INT_ADD** | `(unique, 0x10000821, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 498 | `0x7863b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x7863b1` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 500 | `0x7863b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 501 | `0x7863b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000821, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x7863b7` | **CBRANCH** | `` | `(ram, 0x78669f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x7863bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 504 | `0x7863bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 505 | `0x7863bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 506 | `0x7863c1` | **CBRANCH** | `` | `(ram, 0x78669f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x7863cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 508 | `0x7863ce` | **CBRANCH** | `` | `(ram, 0x7863e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 509 | `0x7863d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x7863d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 511 | `0x7863d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 512 | `0x7863d7` | **CBRANCH** | `` | `(ram, 0x7863e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0x7863dc` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100009f1, 4)` | Load value from memory address |
| 514 | `0x7863dc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xaa00, 8)` | P-code operation |
| 515 | `0x7863dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 516 | `0x7863dc` | **CAST** | `(unique, 0x100009f1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x7863e5` | **BRANCH** | `` | `(ram, 0x7863f5, 1)` | Unconditional jump to target address |
| 518 | `0x7863e5` | **COPY** | `(unique, 0x10000691, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 519 | `0x7863e5` | **COPY** | `(unique, 0x100006a1, 4)` | `(unique, 0x100009f5, 4)` | Direct copy/assignment of a value |
| 520 | `0x7863e5` | **CAST** | `(unique, 0x100009f5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 521 | `0x7863e7` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x100009e9, 4)` | Load value from memory address |
| 522 | `0x7863e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 523 | `0x7863e7` | **CAST** | `(unique, 0x100009e9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x7863f3` | **COPY** | `(unique, 0x100006a5, 4)` | `(unique, 0x100009ed, 4)` | Direct copy/assignment of a value |
| 525 | `0x7863f3` | **CAST** | `(unique, 0x100009ed, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 526 | `0x7863f5` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000691, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x7863f5` | **MULTIEQUAL** | `(unique, 0xaa00, 8)` | `(unique, 0xaa00, 8), (unique, 0xaa00, 8)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x7863f5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100006a1, 4), (unique, 0x100006a5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 529 | `0x7863f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x20000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 530 | `0x7863fd` | **CBRANCH** | `` | `(ram, 0x786663, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x786403` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x21000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 532 | `0x786408` | **CBRANCH** | `` | `(ram, 0x786634, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x78640e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x22000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 534 | `0x786413` | **CBRANCH** | `` | `(ram, 0x7865ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x786419` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x23000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 536 | `0x78641e` | **CBRANCH** | `` | `(ram, 0x78651a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 537 | `0x786424` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x24000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 538 | `0x786429` | **CBRANCH** | `` | `(ram, 0x786504, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x78642f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x25000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 540 | `0x786434` | **CBRANCH** | `` | `(ram, 0x78645a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x786436` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x26000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 542 | `0x78643b` | **CBRANCH** | `` | `(ram, 0x786695, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x786441` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(const, 0x0, 8)` | P-code operation |
| 544 | `0x786441` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point inequality comparison |
| | | | | | |
| 545 | `0x78644c` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 546 | `0x786452` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x10000a01, 4)` | Integer equality comparison (==) |
| 547 | `0x786452` | **CAST** | `(unique, 0x10000a01, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 548 | `0x786455` | **BRANCH** | `` | `(ram, 0x7867b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 549 | `0x78645a` | **FLOAT2FLOAT** | `(unique, 0xb4400, 10)` | `(const, 0x0, 8)` | P-code operation |
| 550 | `0x78645a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4400, 10)` | Floating-point equality comparison |
| | | | | | |
| 551 | `0x786465` | **CBRANCH** | `` | `(ram, 0x7865d4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x78646b` | **FLOAT2FLOAT** | `(unique, 0xb4400, 10)` | `(const, 0x3ff0000000000000, 8)` | P-code operation |
| 553 | `0x78646b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4400, 10)` | Floating-point equality comparison |
| | | | | | |
| 554 | `0x786476` | **CBRANCH** | `` | `(ram, 0x786675, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 555 | `0x78647c` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 556 | `0x78647c` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4800, 10)` | Floating-point inequality comparison |
| | | | | | |
| 557 | `0x786487` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x78648d` | **INT_ADD** | `(unique, 0x10000a05, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 559 | `0x78648d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 560 | `0x78648d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a05, 4)` | Type cast without changing bit representation |
| | | | | | |
| 561 | `0x786493` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000a09, 4), (const, 0x4, 4)` | Integer multiplication |
| 562 | `0x786493` | **INT_ADD** | `(unique, 0x10000a0d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 563 | `0x786493` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 564 | `0x786493` | **CAST** | `(unique, 0x10000a09, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 565 | `0x786493` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a0d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 566 | `0x786496` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 567 | `0x786498` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 568 | `0x786498` | **INT_ADD** | `(unique, 0x10000a11, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 569 | `0x786498` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 570 | `0x786498` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a11, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x78649b` | **INT_ADD** | `(unique, 0x10000a15, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 572 | `0x78649b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x78649b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 574 | `0x78649b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 575 | `0x78649b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a15, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x7864a2` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x7864a8` | **INT_ADD** | `(unique, 0x10000a19, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 578 | `0x7864a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 579 | `0x7864a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x7864ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x7864ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 582 | `0x7864ae` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 583 | `0x7864ae` | **INT_ADD** | `(unique, 0x10000a1d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 584 | `0x7864ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 585 | `0x7864ae` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a1d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x7864b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 587 | `0x7864b3` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 588 | `0x7864b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x24000000, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 589 | `0x7864bf` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 590 | `0x7864c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 591 | `0x7864c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 592 | `0x7864c8` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x7864ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 594 | `0x7864cc` | **CBRANCH** | `` | `(ram, 0x7864e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x7864ce` | **LOAD** | `(unique, 0x10000a21, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 596 | `0x7864ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 597 | `0x7864ce` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000a21, 4)` | Type cast without changing bit representation |
| | | | | | |
| 598 | `0x7864d1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x7864d1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 600 | `0x7864d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 601 | `0x7864d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000a25, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 602 | `0x7864d4` | **CAST** | `(unique, 0x10000a25, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 603 | `0x7864d6` | **CBRANCH** | `` | `(ram, 0x7864e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x7864d8` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 605 | `0x7864d9` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 606 | `0x7864dc` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 607 | `0x7864de` | **CBRANCH** | `` | `(ram, 0x7864d1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 608 | `0x7864e3` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 609 | `0x7864e3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 610 | `0x7864e5` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x7864eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 612 | `0x7864eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 613 | `0x7864ee` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 614 | `0x7864ee` | **INT_ADD** | `(unique, 0x10000a29, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 615 | `0x7864ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 616 | `0x7864ee` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a29, 4)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x7864f1` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 618 | `0x7864f3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 619 | `0x7864f3` | **INT_ADD** | `(unique, 0x10000a2d, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 620 | `0x7864f3` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 621 | `0x7864f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 622 | `0x7864f3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a2d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x7864f6` | **CBRANCH** | `` | `(ram, 0x786c6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 624 | `0x7864fc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 625 | `0x7864fc` | **INT_ADD** | `(unique, 0x10000a31, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 626 | `0x7864fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 627 | `0x7864fc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000a31, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x7864ff` | **BRANCH** | `` | `(ram, 0x786c66, 1)` | Unconditional jump to target address |
| | | | | | |
| 629 | `0x786504` | **FLOAT2FLOAT** | `(unique, 0xb4800, 10)` | `(const, 0x0, 8)` | P-code operation |

---

[Next part →](pcode_2.md)