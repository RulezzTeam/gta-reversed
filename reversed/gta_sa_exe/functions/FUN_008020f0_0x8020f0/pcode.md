# P-code Listing: `FUN_008020f0`

> **Function:** `FUN_008020f0` | **Entry:** `0x8020f0` | **Total ops:** 206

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8020f9` | **INT_NOTEQUAL** | `(unique, 0x10000091, 1)` | `(unique, 0x10000148, 4), (unique, 0x100000d0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x8020f9` | **PTRSUB** | `(unique, 0x100000d0, 4)` | `(const, 0x0, 4), (const, 0xc9a604, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x8020f9` | **CAST** | `(unique, 0x10000148, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x8020ff` | **CBRANCH** | `` | `(ram, 0x80218b, 1), (unique, 0x10000091, 1)` | Conditional branch based on boolean condition |
| 4 | `0x8020ff` | **MULTIEQUAL** | `(unique, 0x10000092, 4)` | `(unique, 0x10000120, 4), (unique, 0x10000124, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x8020ff` | **MULTIEQUAL** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000130, 4), (unique, 0x10000134, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x8020ff` | **MULTIEQUAL** | `(unique, 0x1000009e, 4)` | `(ram, 0xc9a630, 4), (unique, 0x100000b3, 4), (ram, 0xc9a6...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x8020ff` | **MULTIEQUAL** | `(unique, 0x100000a2, 4)` | `(ram, 0xc97b24, 4), (unique, 0x100000ab, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x8020ff` | **COPY** | `(unique, 0x10000120, 4)` | `(ram, 0xc9a604, 4)` | Direct copy/assignment of a value |
| 9 | `0x8020ff` | **COPY** | `(unique, 0x10000130, 4)` | `(ram, 0xc9a634, 4)` | Direct copy/assignment of a value |
| 10 | `0x8020ff` | **COPY** | `(unique, 0x10000140, 4)` | `(unique, 0x10000092, 4)` | Direct copy/assignment of a value |
| 11 | `0x8020ff` | **COPY** | `(unique, 0x10000144, 4)` | `(unique, 0x1000009a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x802105` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000092, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x802107` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4), (const, 0xfffffff9, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x80210a` | **LOAD** | `(unique, 0x1000014c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x80210a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x80210a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x80210d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x802110` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 19 | `0x802110` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000a2, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x802110` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(unique, 0x10000140, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x802110` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(unique, 0x1000009e, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x802110` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(unique, 0x10000144, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x802112` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000092, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x802115` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x802115` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x802118` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x802118` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 28 | `0x802118` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x802118` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x802118` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x802118` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x802118` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x80211b` | **LOAD** | `(unique, 0x10000154, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x80211b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x80211d` | **INT_NOTEQUAL** | `(unique, 0x100000aa, 1)` | `(unique, 0x100000a6, 4), (unique, 0x6600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x80211f` | **CBRANCH** | `` | `(ram, 0x802145, 1), (unique, 0x100000aa, 1)` | Conditional branch based on boolean condition |
| 37 | `0x80211f` | **MULTIEQUAL** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x80211f` | **MULTIEQUAL** | `(unique, 0x100000ab, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x80211f` | **MULTIEQUAL** | `(unique, 0x100000af, 4)` | `(ram, 0xc9a604, 4), (ram, 0xc9a604, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x80211f` | **MULTIEQUAL** | `(unique, 0x100000b3, 4)` | `(ram, 0xc9a630, 4), (ram, 0xc9a630, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x80211f` | **MULTIEQUAL** | `(unique, 0x100000b7, 4)` | `(ram, 0xc9a634, 4), (ram, 0xc9a634, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x802121` | **LOAD** | `(unique, 0x10000158, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x802121` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x802121` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x802124` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a6, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x802127` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 47 | `0x802127` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000ab, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x802127` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(unique, 0x100000af, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x802127` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(unique, 0x100000b3, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x802127` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(unique, 0x100000b7, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x802129` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a6, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x80212b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x80212b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x80212e` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x80212e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 56 | `0x80212e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x80212e` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x80212e` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x80212e` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x80212e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x802136` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 62 | `0x802136` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 63 | `0x802136` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x100000a6, 4)` | Indirect (virtual/computed) function call |
| 64 | `0x802136` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x802136` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x802136` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x802136` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x802136` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x80213c` | **LOAD** | `(unique, 0x10000164, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x80213c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x802145` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x802145` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 73 | `0x802145` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 74 | `0x802145` | **PTRADD** | `(unique, 0x10000168, 4)` | `(unique, 0x10000092, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 75 | `0x802145` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x802149` | **CBRANCH** | `` | `(ram, 0x80217b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 77 | `0x802149` | **COPY** | `(unique, 0x10000124, 4)` | `(unique, 0x100000af, 4)` | Direct copy/assignment of a value |
| 78 | `0x802149` | **COPY** | `(unique, 0x10000134, 4)` | `(unique, 0x100000b7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x802150` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b7, 4), (unique, 0x6600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x802152` | **CBRANCH** | `` | `(ram, 0x80216b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x802154` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b7, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x802156` | **CBRANCH** | `` | `(ram, 0x80216b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x802160` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x100000ab, 4), (const, 0x148, 4)` | Integer addition |
| 84 | `0x802160` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x802160` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x100000b7, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 86 | `0x802160` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000ab, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x802160` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(unique, 0x100000af, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x802160` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(unique, 0x100000b3, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x802160` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(unique, 0x100000b7, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x802160` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x802169` | **BRANCH** | `` | `(ram, 0x80217b, 1)` | Unconditional jump to target address |
| 92 | `0x802169` | **COPY** | `(unique, 0x10000128, 4)` | `(ram, 0xc9a604, 4)` | Direct copy/assignment of a value |
| 93 | `0x802169` | **COPY** | `(unique, 0x10000138, 4)` | `(ram, 0xc9a634, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x802172` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x100000ab, 4), (const, 0x138, 4)` | Integer addition |
| 95 | `0x802172` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x802172` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 97 | `0x802172` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000ab, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x802172` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(unique, 0x100000af, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x802172` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(unique, 0x100000b3, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x802172` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(unique, 0x100000b7, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x802172` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x802178` | **COPY** | `(unique, 0x1000012c, 4)` | `(ram, 0xc9a604, 4)` | Direct copy/assignment of a value |
| 103 | `0x802178` | **COPY** | `(unique, 0x1000013c, 4)` | `(ram, 0xc9a634, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x802192` | **LOAD** | `(unique, 0x10000174, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x802192` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x802192` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x802195` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x802195` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x802198` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x80219b` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000009a, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x80219e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 112 | `0x80219e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000a2, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x80219e` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(unique, 0x10000140, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x80219e` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(unique, 0x1000009e, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x80219e` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(unique, 0x10000144, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x8021a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x8021a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 118 | `0x8021a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x8021a7` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 120 | `0x8021a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 121 | `0x8021a7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x8021a7` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x8021a7` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x8021a7` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x8021a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x8021aa` | **LOAD** | `(unique, 0x1000017c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x8021aa` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x8021ac` | **INT_NOTEQUAL** | `(unique, 0x100000bf, 1)` | `(unique, 0x100000bb, 4), (unique, 0x6600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x8021ae` | **CBRANCH** | `` | `(ram, 0x8021d4, 1), (unique, 0x100000bf, 1)` | Conditional branch based on boolean condition |
| 130 | `0x8021ae` | **MULTIEQUAL** | `(unique, 0x100000bb, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x8021ae` | **MULTIEQUAL** | `(unique, 0x100000c0, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x8021ae` | **MULTIEQUAL** | `(unique, 0x100000c4, 4)` | `(ram, 0xc9a604, 4), (ram, 0xc9a604, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x8021ae` | **MULTIEQUAL** | `(unique, 0x100000c8, 4)` | `(ram, 0xc9a630, 4), (ram, 0xc9a630, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x8021ae` | **MULTIEQUAL** | `(unique, 0x100000cc, 4)` | `(ram, 0xc9a634, 4), (ram, 0xc9a634, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x8021b0` | **LOAD** | `(unique, 0x10000180, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x8021b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x8021b0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x8021b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bb, 4)` | Load value from memory address |
| | | | | | |
| 139 | `0x8021b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 140 | `0x8021b6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000c0, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x8021b6` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(unique, 0x100000c4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x8021b6` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(unique, 0x100000c8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x8021b6` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(unique, 0x100000cc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 144 | `0x8021b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bb, 4)` | Load value from memory address |
| | | | | | |
| 145 | `0x8021ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x8021ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000bb, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x8021bd` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 148 | `0x8021bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 149 | `0x8021bd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x8021bd` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x8021bd` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x8021bd` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x8021bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x8021c5` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 155 | `0x8021c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 156 | `0x8021c5` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x100000bb, 4)` | Indirect (virtual/computed) function call |
| 157 | `0x8021c5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x8021c5` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x8021c5` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x8021c5` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x8021c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x8021cb` | **LOAD** | `(unique, 0x1000018c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x8021cb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x8021d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000190, 4)` | Load value from memory address |
| 165 | `0x8021d4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 166 | `0x8021d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 167 | `0x8021d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x8021d4` | **CAST** | `(unique, 0x10000190, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x8021d8` | **CBRANCH** | `` | `(ram, 0x802218, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x8021df` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000cc, 4), (unique, 0x1000009a, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x8021e1` | **CBRANCH** | `` | `(ram, 0x802208, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x8021e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000cc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x8021e5` | **CBRANCH** | `` | `(ram, 0x802208, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x8021ef` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x100000c0, 4), (const, 0x148, 4)` | Integer addition |
| 175 | `0x8021ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x8021ef` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x100000cc, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 177 | `0x8021ef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000c0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x8021ef` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(unique, 0x100000c4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x8021ef` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(unique, 0x100000c8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x8021ef` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(unique, 0x100000cc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x8021ef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x8021f8` | **COPY** | `(ram, 0xc9a634, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x8021fe` | **COPY** | `(ram, 0xc9a630, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x802207` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 185 | `0x802207` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 186 | `0x802207` | **COPY** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4)` | Direct copy/assignment of a value |
| 187 | `0x802207` | **COPY** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4)` | Direct copy/assignment of a value |
| 188 | `0x802207` | **COPY** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x80220f` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x100000c0, 4), (const, 0x138, 4)` | Integer addition |
| 190 | `0x80220f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x80220f` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x1000009a, 4)` | Indirect (virtual/computed) function call |
| 192 | `0x80220f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000c0, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x80220f` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(unique, 0x100000c4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x80220f` | **INDIRECT** | `(ram, 0xc9a630, 4)` | `(unique, 0x100000c8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x80220f` | **INDIRECT** | `(ram, 0xc9a634, 4)` | `(unique, 0x100000cc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x80220f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x802218` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000c0, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x802218` | **MULTIEQUAL** | `(ram, 0xc9a604, 4)` | `(unique, 0x100000c4, 4), (ram, 0xc9a604, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x802219` | **COPY** | `(ram, 0xc9a634, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x80221f` | **COPY** | `(ram, 0xc9a630, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x802227` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 202 | `0x802227` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 203 | `0x802227` | **COPY** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4)` | Direct copy/assignment of a value |
| 204 | `0x802227` | **COPY** | `(ram, 0xc9a630, 4)` | `(ram, 0xc9a630, 4)` | Direct copy/assignment of a value |
| 205 | `0x802227` | **COPY** | `(ram, 0xc9a634, 4)` | `(ram, 0xc9a634, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |