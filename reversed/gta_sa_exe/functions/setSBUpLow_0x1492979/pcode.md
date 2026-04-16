# P-code Listing: `setSBUpLow`

> **Function:** `setSBUpLow` | **Entry:** `0x1492979` | **Total ops:** 256

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100110c8, 4)` | — | — | Yes |
| `___crtGetStringTypeA` | `0x1493aaf` | — | [method.md](../crtGetStringTypeA_0x1493aaf/method.md) | No |
| `___crtLCMapStringA` | `0x14936f3` | — | [method.md](../crtLCMapStringA_0x14936f3/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4[64] | undefined4[64 | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| char | char | — |
| undefined1 | undefined1 | — |
| typedef BOOL int | typedef BOOL int | — |
| typedef _locale_t localeinfo_struct * | typedef _locale_t localeinfo_struct | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1492987` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x149298b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1492995` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100110c8, 4), (ram, 0x10015d04, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 3 | `0x1492995` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1492995` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1492995` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1492995` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1492995` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1492995` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x149299b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x14929a3` | **CBRANCH** | `` | `(ram, 0x1492ab6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14929a9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x14929ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 13 | `0x14929ab` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x14929ab` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x14929ab` | **PTRSUB** | `(unique, 0x10000199, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x14929ab` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000229, 4), (register, 0x0, 4)` | Integer addition |
| 17 | `0x14929ab` | **CAST** | `(unique, 0x10000229, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| 18 | `0x14929ab` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x14929b2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x14929b3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 21 | `0x14929b5` | **CBRANCH** | `` | `(ram, 0x14929ab, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x14929ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x14929bc` | **COPY** | `(stack, 0xfffffffffffffee4, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x14929c3` | **CBRANCH** | `` | `(ram, 0x14929fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x14929c6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffeb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x14929ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 27 | `0x14929ca` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x14929ca` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x14929ca` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffffea, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x14929ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x14929cd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x14929d2` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 33 | `0x14929d2` | **CBRANCH** | `` | `(ram, 0x14929f1, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x14929d4` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 35 | `0x14929d6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x14929d9` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 37 | `0x14929dc` | **PTRSUB** | `(unique, 0x100001ad, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x14929dc` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x10000231, 4), (register, 0x0, 4)` | Integer addition |
| 39 | `0x14929dc` | **CAST** | `(unique, 0x10000231, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| 40 | `0x14929dc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x14929e3` | **COPY** | `(unique, 0x1000020d, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x14929e8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x14929e8` | **CBRANCH** | `` | `(ram, 0x14929ea, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x14929e8` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 45 | `0x14929e8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x2020202...` | Store value to memory address |
| 46 | `0x14929e8` | **BRANCH** | `` | `(ram, 0x14929e8, 1)` | Unconditional jump to target address |
| 47 | `0x14929e8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x14929e8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000020d, 4), (unique, 0x10000211, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x14929e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14929e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x14929e8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x14929e8` | **COPY** | `(unique, 0x10000211, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x14929ec` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 54 | `0x14929ec` | **COPY** | `(unique, 0x10000205, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x14929ef` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x14929ef` | **CBRANCH** | `` | `(ram, 0x14929f1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x14929ef` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 58 | `0x14929ef` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000239, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x14929ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000241, 4), (const, 0x20, 1)` | Store value to memory address |
| 60 | `0x14929ef` | **BRANCH** | `` | `(ram, 0x14929ef, 1)` | Unconditional jump to target address |
| 61 | `0x14929ef` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x14929ef` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000205, 4), (unique, 0x10000209, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x14929ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x14929ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x14929ef` | **COPY** | `(unique, 0x10000209, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 66 | `0x14929ef` | **CAST** | `(unique, 0x10000239, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 67 | `0x14929ef` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| 68 | `0x14929ef` | **CAST** | `(unique, 0x10000241, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x14929f1` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x14929f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x14929f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x14929f4` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x14929f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x14929f7` | **CBRANCH** | `` | `(ram, 0x14929ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x14929fb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x1492a03` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffae4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x1492a11` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x1492a18` | **COPY** | `(stack, 0xfffffffffffffabc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x1492a1a` | **CALL** | `` | `(ram, 0x1493aaf, 8), (const, 0x1, 4), (unique, 0x10000245...` | Direct function call |
| 80 | `0x1492a1a` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1492a1a` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1492a1a` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1492a1a` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1492a1a` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1492a1a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1492a1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1492a1a` | **CAST** | `(unique, 0x10000245, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 88 | `0x1492a1a` | **CAST** | `(unique, 0x10000249, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 89 | `0x1492a1a` | **CAST** | `(unique, 0x1000024d, 4)` | `(ram, 0x10015be4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x1492a27` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x1492a30` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x1492a3e` | **CALL** | `` | `(ram, 0x14936f3, 8), (ram, 0x10015be4, 4), (const, 0x100,...` | Direct function call |
| 93 | `0x1492a3e` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1492a3e` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1492a3e` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x1492a3e` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1492a3e` | **INDIRECT** | `(stack, 0xfffffffffffffa9c, 4)` | `(unique, 0x10000215, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1492a3e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1492a3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1492a3e` | **COPY** | `(unique, 0x10000215, 4)` | `(ram, 0x10015be4, 4)` | Direct copy/assignment of a value |
| 101 | `0x1492a3e` | **CAST** | `(unique, 0x10000251, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 102 | `0x1492a3e` | **CAST** | `(unique, 0x10000255, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 103 | `0x1492a3e` | **CAST** | `(unique, 0x10000259, 4)` | `(ram, 0x10015d04, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x1492a4b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x1492a54` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x1492a66` | **CALL** | `` | `(ram, 0x14936f3, 8), (ram, 0x10015be4, 4), (const, 0x200,...` | Direct function call |
| 107 | `0x1492a66` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1492a66` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1492a66` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1492a66` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1492a66` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1492a66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1492a66` | **CAST** | `(unique, 0x1000025d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 114 | `0x1492a66` | **CAST** | `(unique, 0x10000261, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 115 | `0x1492a66` | **CAST** | `(unique, 0x10000265, 4)` | `(ram, 0x10015d04, 4)` | Type cast without changing bit representation |
| 116 | `0x1492a66` | **CAST** | `(unique, 0x10000269, 4)` | `(stack, 0xfffffffffffffa9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x1492a6e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x1492a70` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 119 | `0x1492a70` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x1492a70` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x1492a70` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x1492a70` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x1492a70` | **MULTIEQUAL** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (ram, 0x10015d04, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x1492a70` | **PTRSUB** | `(unique, 0x100001d9, 4)` | `(register, 0x10, 4), (const, 0xfffffae4, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x1492a70` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001d9, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x1492a78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000171, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 127 | `0x1492a78` | **INT_AND** | `(unique, 0x10000171, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 128 | `0x1492a7b` | **CBRANCH** | `` | `(ram, 0x1492a93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x1492a7d` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(register, 0x0, 4), (const, 0x10015c01, 4)` | Integer addition |
| 130 | `0x1492a7d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x1492a7d` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 132 | `0x1492a7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 133 | `0x1492a7d` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1492a7d` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1492a7d` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1492a7d` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1492a7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x1492a84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 139 | `0x1492a84` | **PTRSUB** | `(unique, 0x100001e9, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x1492a84` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001e9, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x1492a8b` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(register, 0x0, 4), (const, 0x10015d20, 4)` | Integer addition |
| 142 | `0x1492a8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 143 | `0x1492a8b` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x1492a8b` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1492a8b` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1492a8b` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1492a8b` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x1492a8b` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1492a8b` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x1492a8b` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1492a8b` | **MULTIEQUAL** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (ram, 0x10015d04, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x1492a8b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x1492a91` | **BRANCH** | `` | `(ram, 0x1492aaf, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x1492a93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000173, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 155 | `0x1492a93` | **INT_AND** | `(unique, 0x10000173, 2)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Bitwise AND |
| | | | | | |
| 156 | `0x1492a96` | **CBRANCH** | `` | `(ram, 0x1492aa8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x1492a98` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(register, 0x0, 4), (const, 0x10015c01, 4)` | Integer addition |
| 158 | `0x1492a98` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x1492a98` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 160 | `0x1492a98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 161 | `0x1492a98` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1492a98` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1492a98` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1492a98` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1492a98` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x1492a9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 167 | `0x1492a9f` | **PTRSUB** | `(unique, 0x100001f9, 4)` | `(register, 0x10, 4), (const, 0xfffffce4, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x1492a9f` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100001f9, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x1492aa6` | **BRANCH** | `` | `(ram, 0x1492a8b, 1)` | Unconditional jump to target address |
| | | | | | |
| 170 | `0x1492aa8` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(register, 0x0, 4), (const, 0x10015d20, 4)` | Integer addition |
| 171 | `0x1492aa8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 172 | `0x1492aa8` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x1492aa8` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x1492aa8` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x1492aa8` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x1492aa8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x1492aaf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 178 | `0x1492aaf` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x1492aaf` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1492aaf` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x1492aaf` | **MULTIEQUAL** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (ram, 0x10015d04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x1492ab0` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 183 | `0x1492ab2` | **CBRANCH** | `` | `(ram, 0x1492a70, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x1492ab6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x1492ab8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 186 | `0x1492ab8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x1492ab8` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x1492ab8` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x1492ab8` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x1492ab8` | **MULTIEQUAL** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (ram, 0x10015d04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x1492abb` | **CBRANCH** | `` | `(ram, 0x1492ad6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 192 | `0x1492abb` | **SUBPIECE** | `(unique, 0x10000179, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 193 | `0x1492ac0` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x5a, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 194 | `0x1492ac0` | **CBRANCH** | `` | `(ram, 0x1492ad6, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x1492ac2` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(register, 0x0, 4), (const, 0x10015c01, 4)` | Integer addition |
| 196 | `0x1492ac2` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 197 | `0x1492ac2` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 198 | `0x1492ac2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 199 | `0x1492ac2` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x1492ac2` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1492ac2` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1492ac2` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1492ac2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x1492acb` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x10000179, 1), (const, 0x20, 1)` | Integer addition |
| | | | | | |
| 205 | `0x1492ace` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(register, 0x0, 4), (const, 0x10015d20, 4)` | Integer addition |
| 206 | `0x1492ace` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 207 | `0x1492ace` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x1492ace` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1492ace` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x1492ace` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1492ace` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x1492ace` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1492ace` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x1492ace` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1492ace` | **MULTIEQUAL** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (ram, 0x10015d04, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x1492ace` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x1492ad4` | **BRANCH** | `` | `(ram, 0x1492af5, 1)` | Unconditional jump to target address |
| | | | | | |
| 218 | `0x1492ad6` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x60, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 219 | `0x1492ad9` | **CBRANCH** | `` | `(ram, 0x1492aee, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 220 | `0x1492ade` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x7b, 4)` | Unsigned integer less-than (<) |
| 221 | `0x1492ade` | **CBRANCH** | `` | `(ram, 0x1492aee, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x1492ae0` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(register, 0x0, 4), (const, 0x10015c01, 4)` | Integer addition |
| 223 | `0x1492ae0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 224 | `0x1492ae0` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 225 | `0x1492ae0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 226 | `0x1492ae0` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1492ae0` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1492ae0` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1492ae0` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1492ae0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x1492ae9` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x10000179, 1), (const, 0xe0, 1)` | Integer addition |
| | | | | | |
| 232 | `0x1492aec` | **BRANCH** | `` | `(ram, 0x1492ace, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x1492aee` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(register, 0x0, 4), (const, 0x10015d20, 4)` | Integer addition |
| 234 | `0x1492aee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 235 | `0x1492aee` | **INDIRECT** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1492aee` | **INDIRECT** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1492aee` | **INDIRECT** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1492aee` | **INDIRECT** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1492aee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x1492af5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 241 | `0x1492af5` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x1492af5` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x1492af5` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x1492af5` | **MULTIEQUAL** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (ram, 0x10015d04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x1492af6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 246 | `0x1492af8` | **CBRANCH** | `` | `(ram, 0x1492ab8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x1492afa` | **MULTIEQUAL** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4), (ram, 0x100110c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x1492afa` | **MULTIEQUAL** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4), (ram, 0x100141a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x1492afa` | **MULTIEQUAL** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4), (ram, 0x10015be4, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x1492afa` | **MULTIEQUAL** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4), (ram, 0x10015d04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 251 | `0x1492b04` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 252 | `0x1492b04` | **COPY** | `(ram, 0x100110c8, 4)` | `(ram, 0x100110c8, 4)` | Direct copy/assignment of a value |
| 253 | `0x1492b04` | **COPY** | `(ram, 0x100141a4, 4)` | `(ram, 0x100141a4, 4)` | Direct copy/assignment of a value |
| 254 | `0x1492b04` | **COPY** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4)` | Direct copy/assignment of a value |
| 255 | `0x1492b04` | **COPY** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |