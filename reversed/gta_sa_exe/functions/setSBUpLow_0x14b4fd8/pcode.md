# P-code Listing: `setSBUpLow`

> **Function:** `setSBUpLow` | **Entry:** `0x14b4fd8` | **Total ops:** 228

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x90909000, 4)` | — | — | Yes |
| `___crtGetStringTypeA` | `0x14b5b4c` | — | [method.md](../crtGetStringTypeA_0x14b5b4c/method.md) | No |
| `___crtLCMapStringA` | `0x14b4664` | — | [method.md](../crtLCMapStringA_0x14b4664/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined4[64] | undefined4[64 | — |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| char | char | — |
| typedef _locale_t localeinfo_struct * | typedef _locale_t localeinfo_struct | — |
| typedef BOOL int | typedef BOOL int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b4fe6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x8504c483, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14b4fea` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14b4ff4` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x90909000, 4), (ram, 0x41c964, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 3 | `0x14b4ff4` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14b4ff4` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14b4ff4` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14b4ff4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x14b4ffa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x14b5002` | **CBRANCH** | `` | `(ram, 0x14b5115, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14b5008` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x14b500a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 11 | `0x14b500a` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x14b500a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x14b500a` | **PTRSUB** | `(unique, 0x100001c9, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x14b500a` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000269, 4), (register, 0x0, 4)` | Integer addition |
| 15 | `0x14b500a` | **CAST** | `(unique, 0x10000269, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| 16 | `0x14b500a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x14b5011` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x14b5012` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 19 | `0x14b5014` | **CBRANCH** | `` | `(ram, 0x14b500a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x14b5019` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x14b501b` | **COPY** | `(stack, 0xfffffffffffffee4, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x14b5022` | **CBRANCH** | `` | `(ram, 0x14b505a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x14b5025` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffeb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x14b5029` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 25 | `0x14b5029` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x14b5029` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x14b5029` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffffea, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x14b5029` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x14b502c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 30 | `0x14b5031` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| 31 | `0x14b5031` | **CBRANCH** | `` | `(ram, 0x14b5050, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x14b5033` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 33 | `0x14b5035` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x14b5038` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 35 | `0x14b503b` | **PTRSUB** | `(unique, 0x100001dd, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x14b503b` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x10000271, 4), (register, 0x0, 4)` | Integer addition |
| 37 | `0x14b503b` | **CAST** | `(unique, 0x10000271, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| 38 | `0x14b503b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x14b5042` | **COPY** | `(unique, 0x1000024d, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x14b5047` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x14b5047` | **CBRANCH** | `` | `(ram, 0x14b5049, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x14b5047` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 43 | `0x14b5047` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x2020202...` | Store value to memory address |
| 44 | `0x14b5047` | **BRANCH** | `` | `(ram, 0x14b5047, 1)` | Unconditional jump to target address |
| 45 | `0x14b5047` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x14b5047` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000024d, 4), (unique, 0x10000251, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x14b5047` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14b5047` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x14b5047` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x14b5047` | **COPY** | `(unique, 0x10000251, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x14b504b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 52 | `0x14b504b` | **COPY** | `(unique, 0x10000245, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x14b504e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x14b504e` | **CBRANCH** | `` | `(ram, 0x14b5050, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x14b504e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 56 | `0x14b504e` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000279, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x14b504e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000281, 4), (const, 0x20, 1)` | Store value to memory address |
| 58 | `0x14b504e` | **BRANCH** | `` | `(ram, 0x14b504e, 1)` | Unconditional jump to target address |
| 59 | `0x14b504e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x14b504e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000245, 4), (unique, 0x10000249, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x14b504e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x14b504e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x14b504e` | **COPY** | `(unique, 0x10000249, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 64 | `0x14b504e` | **CAST** | `(unique, 0x10000279, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 65 | `0x14b504e` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| 66 | `0x14b504e` | **CAST** | `(unique, 0x10000281, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x14b5050` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x14b5050` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x14b5051` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x14b5053` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x14b5054` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x14b5056` | **CBRANCH** | `` | `(ram, 0x14b5029, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x14b505a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x14b5062` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffae4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x14b5070` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x14b5077` | **COPY** | `(stack, 0xfffffffffffffabc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x14b5079` | **CALL** | `` | `(ram, 0x14b5b4c, 8), (const, 0x1, 4), (unique, 0x10000285...` | Direct function call |
| 78 | `0x14b5079` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x14b5079` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x14b5079` | **INDIRECT** | `(stack, 0xfffffffffffffabc, 4)` | `(stack, 0xfffffffffffffabc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x14b5079` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x14b5079` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x14b5079` | **CAST** | `(unique, 0x10000285, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 84 | `0x14b5079` | **CAST** | `(unique, 0x10000289, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 85 | `0x14b5079` | **CAST** | `(unique, 0x1000028d, 4)` | `(ram, 0x41c858, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x14b5086` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 87 | `0x14b508f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 88 | `0x14b509d` | **CALL** | `` | `(ram, 0x14b4664, 8), (ram, 0x41c858, 4), (const, 0x100, 4...` | Direct function call |
| 89 | `0x14b509d` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14b509d` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x14b509d` | **INDIRECT** | `(stack, 0xfffffffffffffa9c, 4)` | `(unique, 0x10000255, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x14b509d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14b509d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14b509d` | **COPY** | `(unique, 0x10000255, 4)` | `(ram, 0x41c858, 4)` | Direct copy/assignment of a value |
| 95 | `0x14b509d` | **CAST** | `(unique, 0x10000291, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 96 | `0x14b509d` | **CAST** | `(unique, 0x10000295, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 97 | `0x14b509d` | **CAST** | `(unique, 0x10000299, 4)` | `(ram, 0x41c964, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x14b50aa` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffce4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x14b50b3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x14b50c5` | **CALL** | `` | `(ram, 0x14b4664, 8), (ram, 0x41c858, 4), (const, 0x200, 4...` | Direct function call |
| 101 | `0x14b50c5` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x14b50c5` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x14b50c5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x14b50c5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x14b50c5` | **CAST** | `(unique, 0x1000029d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 106 | `0x14b50c5` | **CAST** | `(unique, 0x100002a1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 107 | `0x14b50c5` | **CAST** | `(unique, 0x100002a5, 4)` | `(ram, 0x41c964, 4)` | Type cast without changing bit representation |
| 108 | `0x14b50c5` | **CAST** | `(unique, 0x100002a9, 4)` | `(stack, 0xfffffffffffffa9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x14b50cd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x14b50cf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 111 | `0x14b50cf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x14b50cf` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x14b50cf` | **MULTIEQUAL** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (ram, 0x41c964, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x14b50cf` | **PTRSUB** | `(unique, 0x10000209, 4)` | `(register, 0x10, 4), (const, 0xfffffae4, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x14b50cf` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000209, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x14b50d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000171, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 117 | `0x14b50d7` | **INT_AND** | `(unique, 0x10000171, 2)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 118 | `0x14b50da` | **CBRANCH** | `` | `(ram, 0x14b50f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x14b50dc` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x100002b5, 4), (unique, 0x10000211, 4)` | Integer addition |
| 120 | `0x14b50dc` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 121 | `0x14b50dc` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 122 | `0x14b50dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 123 | `0x14b50dc` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x14b50dc` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x14b50dc` | **PTRSUB** | `(unique, 0x1000018d, 4)` | `(const, 0x0, 4), (const, 0x41c860, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x14b50dc` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 127 | `0x14b50dc` | **CAST** | `(unique, 0x100002b5, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| 128 | `0x14b50dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x14b50e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 130 | `0x14b50e3` | **PTRSUB** | `(unique, 0x1000021d, 4)` | `(register, 0x10, 4), (const, 0xfffffde4, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x14b50e3` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000021d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x14b50ea` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ad, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 133 | `0x14b50ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 134 | `0x14b50ea` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x14b50ea` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x14b50ea` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x14b50ea` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x14b50ea` | **MULTIEQUAL** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (ram, 0x41c964, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x14b50ea` | **PTRSUB** | `(unique, 0x100001ad, 4)` | `(const, 0x0, 4), (const, 0x41c980, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x14b50f0` | **BRANCH** | `` | `(ram, 0x14b510e, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x14b50f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000173, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 142 | `0x14b50f2` | **INT_AND** | `(unique, 0x10000173, 2)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Bitwise AND |
| | | | | | |
| 143 | `0x14b50f5` | **CBRANCH** | `` | `(ram, 0x14b5107, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x14b50f7` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(unique, 0x100002ad, 4), (unique, 0x10000225, 4)` | Integer addition |
| 145 | `0x14b50f7` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x14b50f7` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 147 | `0x14b50f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 148 | `0x14b50f7` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x14b50f7` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x14b50f7` | **PTRSUB** | `(unique, 0x10000195, 4)` | `(const, 0x0, 4), (const, 0x41c860, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x14b50f7` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 152 | `0x14b50f7` | **CAST** | `(unique, 0x100002ad, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| 153 | `0x14b50f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x14b50fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 155 | `0x14b50fe` | **PTRSUB** | `(unique, 0x10000231, 4)` | `(register, 0x10, 4), (const, 0xfffffce4, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x14b50fe` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000231, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x14b5105` | **BRANCH** | `` | `(ram, 0x14b50ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x14b5107` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x14b5107` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 160 | `0x14b5107` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x14b5107` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x14b5107` | **PTRSUB** | `(unique, 0x100001b1, 4)` | `(const, 0x0, 4), (const, 0x41c980, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 163 | `0x14b510e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 164 | `0x14b510e` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x14b510e` | **MULTIEQUAL** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (ram, 0x41c964, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x14b510f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 167 | `0x14b5111` | **CBRANCH** | `` | `(ram, 0x14b50cf, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x14b5115` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x14b5117` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 170 | `0x14b5117` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x14b5117` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x14b5117` | **MULTIEQUAL** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (ram, 0x41c964, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x14b511a` | **CBRANCH** | `` | `(ram, 0x14b5135, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 174 | `0x14b511a` | **SUBPIECE** | `(unique, 0x10000179, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 175 | `0x14b511f` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x5a, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 176 | `0x14b511f` | **CBRANCH** | `` | `(ram, 0x14b5135, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x14b5121` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x10000261, 4), (unique, 0x10000239, 4)` | Integer addition |
| 178 | `0x14b5121` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x14b5121` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x10, 1)` | Bitwise OR |
| 180 | `0x14b5121` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 181 | `0x14b5121` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x14b5121` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x14b5121` | **PTRSUB** | `(unique, 0x1000019d, 4)` | `(const, 0x0, 4), (const, 0x41c860, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x14b5121` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 185 | `0x14b5121` | **CAST** | `(unique, 0x10000261, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| 186 | `0x14b5121` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x14b512a` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x10000179, 1), (const, 0x20, 1)` | Integer addition |
| | | | | | |
| 188 | `0x14b512d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x14b512d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 190 | `0x14b512d` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x14b512d` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x14b512d` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x14b512d` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x14b512d` | **MULTIEQUAL** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (ram, 0x41c964, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x14b512d` | **PTRSUB** | `(unique, 0x100001b5, 4)` | `(const, 0x0, 4), (const, 0x41c980, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 196 | `0x14b5133` | **BRANCH** | `` | `(ram, 0x14b5154, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x14b5135` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x60, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 198 | `0x14b5138` | **CBRANCH** | `` | `(ram, 0x14b514d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x14b513d` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (const, 0x7b, 4)` | Unsigned integer less-than (<) |
| 200 | `0x14b513d` | **CBRANCH** | `` | `(ram, 0x14b514d, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x14b513f` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000259, 4), (unique, 0x1000023d, 4)` | Integer addition |
| 202 | `0x14b513f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 203 | `0x14b513f` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x20, 1)` | Bitwise OR |
| 204 | `0x14b513f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 205 | `0x14b513f` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x14b513f` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x14b513f` | **PTRSUB** | `(unique, 0x100001a5, 4)` | `(const, 0x0, 4), (const, 0x41c860, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x14b513f` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 209 | `0x14b513f` | **CAST** | `(unique, 0x10000259, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| 210 | `0x14b513f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x14b5148` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x10000179, 1), (const, 0xe0, 1)` | Integer addition |
| | | | | | |
| 212 | `0x14b514b` | **BRANCH** | `` | `(ram, 0x14b512d, 1)` | Unconditional jump to target address |
| | | | | | |
| 213 | `0x14b514d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 214 | `0x14b514d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 215 | `0x14b514d` | **INDIRECT** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x14b514d` | **INDIRECT** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x14b514d` | **PTRSUB** | `(unique, 0x100001b9, 4)` | `(const, 0x0, 4), (const, 0x41c980, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 218 | `0x14b5154` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 219 | `0x14b5154` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x14b5154` | **MULTIEQUAL** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (ram, 0x41c964, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x14b5155` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 222 | `0x14b5157` | **CBRANCH** | `` | `(ram, 0x14b5117, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x14b5159` | **MULTIEQUAL** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4), (ram, 0x41c858, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x14b5159` | **MULTIEQUAL** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4), (ram, 0x41c964, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x14b5163` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 226 | `0x14b5163` | **COPY** | `(ram, 0x41c858, 4)` | `(ram, 0x41c858, 4)` | Direct copy/assignment of a value |
| 227 | `0x14b5163` | **COPY** | `(ram, 0x41c964, 4)` | `(ram, 0x41c964, 4)` | Direct copy/assignment of a value |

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