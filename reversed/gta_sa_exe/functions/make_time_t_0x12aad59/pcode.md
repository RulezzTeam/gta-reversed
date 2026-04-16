# P-code Listing: `__make_time_t`

> **Function:** `__make_time_t` | **Entry:** `0x12aad59` | **Total ops:** 268

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___tzset` | `0x12ab4be` | — | [method.md](../tzset_0x12ab4be/method.md) | No |
| `_localtime` | `0x12ab4d3` | — | [method.md](../localtime_0x12ab4d3/method.md) | No |
| `_gmtime` | `0x12ad054` | — | [method.md](../gmtime_0x12ad054/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| tm * | tm | [doc](../../types/structs/tm/tm.md) |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12aad61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x12aad61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x12aad67` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x44, 4), (unique, 0x10000199, 4)` | Signed integer less-than (<) |
| 3 | `0x12aad67` | **CBRANCH** | `` | `(ram, 0x12aaddb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 4 | `0x12aad67` | **CAST** | `(unique, 0x10000199, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x12aad70` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000019d, 4), (const, 0x8c, 4)` | Signed integer less-than (<) |
| 6 | `0x12aad70` | **CBRANCH** | `` | `(ram, 0x12aaddb, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x12aad70` | **CAST** | `(unique, 0x1000019d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x12aad72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x12aad72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x12aad75` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 11 | `0x12aad77` | **CBRANCH** | `` | `(ram, 0x12aad7e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x12aad7c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xb, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 13 | `0x12aad7c` | **CBRANCH** | `` | `(ram, 0x12aad9f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x12aad83` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Signed integer division |
| 15 | `0x12aad83` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 16 | `0x12aad86` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 17 | `0x12aad88` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 18 | `0x12aad8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 19 | `0x12aad8a` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x12aad8a` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x12aad8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x12aad8d` | **CBRANCH** | `` | `(ram, 0x12aad96, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x12aad8f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 24 | `0x12aad92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 25 | `0x12aad92` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x12aad92` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x12aad92` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x12aad95` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 29 | `0x12aad96` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x12aad96` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (ram, 0x1535c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x12aad96` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (ram, 0x1535c88, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x12aad99` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001a1, 4), (const, 0x45, 4)` | Signed integer less-than (<) |
| 33 | `0x12aad99` | **CBRANCH** | `` | `(ram, 0x12aaddb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 34 | `0x12aad99` | **CAST** | `(unique, 0x100001a1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x12aad9d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x8b, 4), (unique, 0x100001a5, 4)` | Signed integer less-than (<) |
| 36 | `0x12aad9d` | **CBRANCH** | `` | `(ram, 0x12aaddb, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 37 | `0x12aad9d` | **CAST** | `(unique, 0x100001a5, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x12aad9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x12aad9f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x12aad9f` | **INT_AND** | `(unique, 0x1000005d, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Bitwise AND |
| 41 | `0x12aad9f` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (ram, 0x1535c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x12aad9f` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (ram, 0x1535c88, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x12aada2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x12aada2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x12aada5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 46 | `0x12aada5` | **PTRSUB** | `(unique, 0x10000118, 4)` | `(const, 0x0, 4), (const, 0x1535d4c, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x12aada5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000118, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x12aadac` | **CBRANCH** | `` | `(ram, 0x12aadb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x12aadb1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 50 | `0x12aadb1` | **CBRANCH** | `` | `(ram, 0x12aadb4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x12aadb3` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 52 | `0x12aadb4` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 53 | `0x12aadb4` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x12aadb7` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x16d, 4)` | Integer multiplication |
| | | | | | |
| 55 | `0x12aadbd` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100001a9, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 56 | `0x12aadbd` | **CAST** | `(unique, 0x100001a9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x12aadc0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 58 | `0x12aadc2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xffff9c21, 4)` | Integer addition |
| 59 | `0x12aadc2` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 60 | `0x12aadc9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 61 | `0x12aadcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x12aadcb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x12aadce` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x7d00, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 64 | `0x12aadd1` | **CBRANCH** | `` | `(ram, 0x12aade2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x12aadd3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 66 | `0x12aadd5` | **CBRANCH** | `` | `(ram, 0x12aadea, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x12aadd7` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 68 | `0x12aadd9` | **CBRANCH** | `` | `(ram, 0x12aadea, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x12aaddb` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (ram, 0x1535c80, 4), (ram, 0x1535c80...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x12aaddb` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (ram, 0x1535c88, 4), (ram, 0x1535c88...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x12aadde` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 72 | `0x12aadde` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 73 | `0x12aadde` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 74 | `0x12aadde` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 75 | `0x12aadde` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 76 | `0x12aadde` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 77 | `0x12aadde` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 78 | `0x12aadde` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 79 | `0x12aadde` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 80 | `0x12aadde` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 81 | `0x12aadde` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 82 | `0x12aadde` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 83 | `0x12aadde` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 84 | `0x12aadde` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 85 | `0x12aadde` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 86 | `0x12aadde` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 87 | `0x12aadde` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 88 | `0x12aadde` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x12aade1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x12aade1` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 91 | `0x12aade1` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 92 | `0x12aade1` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 93 | `0x12aade1` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 94 | `0x12aade1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 95 | `0x12aade1` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 96 | `0x12aade1` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 97 | `0x12aade1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 98 | `0x12aade1` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 99 | `0x12aade1` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 100 | `0x12aade1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 101 | `0x12aade1` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 102 | `0x12aade1` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 103 | `0x12aade1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 104 | `0x12aade1` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 105 | `0x12aade1` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 106 | `0x12aade1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 107 | `0x12aade1` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 108 | `0x12aade1` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 109 | `0x12aade1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 110 | `0x12aade1` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 111 | `0x12aade1` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 112 | `0x12aade1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 113 | `0x12aade1` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 114 | `0x12aade1` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 115 | `0x12aade1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 116 | `0x12aade1` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 117 | `0x12aade1` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 118 | `0x12aade1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 119 | `0x12aade1` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 120 | `0x12aade1` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 121 | `0x12aade1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 122 | `0x12aade1` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 123 | `0x12aade1` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 124 | `0x12aade1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 125 | `0x12aade1` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 126 | `0x12aade1` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 127 | `0x12aade1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 128 | `0x12aade1` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 129 | `0x12aade1` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 130 | `0x12aade1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 131 | `0x12aade1` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 132 | `0x12aade1` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 133 | `0x12aade1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 134 | `0x12aade1` | **COPY** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4)` | Direct copy/assignment of a value |
| 135 | `0x12aade1` | **COPY** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4)` | Direct copy/assignment of a value |
| 136 | `0x12aade1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 137 | `0x12aade2` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 138 | `0x12aade4` | **CBRANCH** | `` | `(ram, 0x12aadea, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x12aade6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6c00, 4)` | Signed integer less-than (<) |
| | | | | | |
| 140 | `0x12aade8` | **CBRANCH** | `` | `(ram, 0x12aaddb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x12aaded` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 142 | `0x12aadf0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x12aadf7` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x6c00, 4)` | Signed integer division |
| | | | | | |
| 144 | `0x12aadfb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 145 | `0x12aae09` | **CBRANCH** | `` | `(ram, 0x12aaddb, 1), (unique, 0x10000170, 1)` | Conditional branch based on boolean condition |
| 146 | `0x12aae09` | **BOOL_AND** | `(unique, 0x10000170, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean AND |
| | | | | | |
| 147 | `0x12aae0b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 148 | `0x12aae0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x12aae0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x12aae10` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 151 | `0x12aae13` | **CBRANCH** | `` | `(ram, 0x12aae1f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x12aae15` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 153 | `0x12aae17` | **CBRANCH** | `` | `(ram, 0x12aae27, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x12aae19` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 155 | `0x12aae1b` | **CBRANCH** | `` | `(ram, 0x12aaddb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x12aae1f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 157 | `0x12aae21` | **CBRANCH** | `` | `(ram, 0x12aae27, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x12aae23` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6c00, 4)` | Signed integer less-than (<) |
| | | | | | |
| 159 | `0x12aae25` | **CBRANCH** | `` | `(ram, 0x12aaddb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x12aae29` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 161 | `0x12aae2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 162 | `0x12aae33` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x6c00, 4)` | Signed integer division |
| | | | | | |
| 163 | `0x12aae37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x12aae45` | **CBRANCH** | `` | `(ram, 0x12aaddb, 1), (unique, 0x10000177, 1)` | Conditional branch based on boolean condition |
| 165 | `0x12aae45` | **BOOL_AND** | `(unique, 0x10000177, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean AND |
| | | | | | |
| 166 | `0x12aae47` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 167 | `0x12aae49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x12aae49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x12aae4c` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 170 | `0x12aae4f` | **CBRANCH** | `` | `(ram, 0x12aae5b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x12aae51` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 172 | `0x12aae53` | **CBRANCH** | `` | `(ram, 0x12aae67, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x12aae55` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 174 | `0x12aae57` | **CBRANCH** | `` | `(ram, 0x12aaddb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x12aae5b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 176 | `0x12aae5d` | **CBRANCH** | `` | `(ram, 0x12aae67, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x12aae5f` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6c00, 4)` | Signed integer less-than (<) |
| | | | | | |
| 178 | `0x12aae61` | **CBRANCH** | `` | `(ram, 0x12aaddb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x12aae69` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 180 | `0x12aae6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x12aae73` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x4, 4), (unique, 0x6c00, 4)` | Signed integer division |
| | | | | | |
| 182 | `0x12aae77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x12aae85` | **CBRANCH** | `` | `(ram, 0x12aaddb, 1), (unique, 0x1000017e, 1)` | Conditional branch based on boolean condition |
| 184 | `0x12aae85` | **BOOL_AND** | `(unique, 0x1000017e, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean AND |
| | | | | | |
| 185 | `0x12aae8b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 186 | `0x12aae8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 187 | `0x12aae8f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 188 | `0x12aae95` | **CBRANCH** | `` | `(ram, 0x12aaea5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x12aae97` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 190 | `0x12aae99` | **CBRANCH** | `` | `(ram, 0x12aaeb1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x12aae9b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x6c00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 192 | `0x12aae9d` | **CBRANCH** | `` | `(ram, 0x12aaddb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x12aaea5` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 194 | `0x12aaea7` | **CBRANCH** | `` | `(ram, 0x12aaeb1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x12aaea9` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x6c00, 4)` | Signed integer less-than (<) |
| | | | | | |
| 196 | `0x12aaeab` | **CBRANCH** | `` | `(ram, 0x12aaddb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x12aaeb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x12aaeb5` | **CBRANCH** | `` | `(ram, 0x12aaef8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x12aaeb7` | **CALL** | `` | `(ram, 0x12ab4be, 8)` | Direct function call |
| 200 | `0x12aaeb7` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x12aaeb7` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x12aaeb7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6c00, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x12aaec1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (ram, 0x1535c80, 4)` | Integer addition |
| | | | | | |
| 204 | `0x12aaec4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 205 | `0x12aaec8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ab4d3, 8), (unique, 0x100001b1, 4)` | Direct function call |
| 206 | `0x12aaec8` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x12aaec8` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x12aaec8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x12aaec8` | **CAST** | `(unique, 0x100001b1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x12aaecd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x12aaed0` | **CBRANCH** | `` | `(ram, 0x12aaddb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x12aaed6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x12aaed6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x12aaed9` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 215 | `0x12aaedb` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 216 | `0x12aaedb` | **CBRANCH** | `` | `(ram, 0x12aaee5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x12aaedd` | **CBRANCH** | `` | `(ram, 0x12aaf0a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x12aaedf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x12aaedf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x12aaee3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 221 | `0x12aaee3` | **CBRANCH** | `` | `(ram, 0x12aaf0a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x12aaeea` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (ram, 0x1535c88, 4)` | Integer addition |
| | | | | | |
| 223 | `0x12aaeed` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x12aaef1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ab4d3, 8), (unique, 0x100001b5, 4)` | Direct function call |
| 225 | `0x12aaef1` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x12aaef1` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x12aaef1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x12aaef1` | **CAST** | `(unique, 0x100001b5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x12aaef6` | **BRANCH** | `` | `(ram, 0x12aaf01, 1)` | Unconditional jump to target address |
| | | | | | |
| 230 | `0x12aaef8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x12aaefc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ad054, 8), (unique, 0x100001ad, 4)` | Direct function call |
| 232 | `0x12aaefc` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x12aaefc` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x12aaefc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6c00, 4), (const, 0x345, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x12aaefc` | **CAST** | `(unique, 0x100001ad, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x12aaf01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 237 | `0x12aaf01` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x12aaf01` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (ram, 0x1535c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x12aaf01` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (ram, 0x1535c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x12aaf01` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x12aaf04` | **CBRANCH** | `` | `(ram, 0x12aaddb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x12aaf0a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x12aaf0a` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (ram, 0x1535c80, 4), (ram, 0x1535c80...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x12aaf0a` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (ram, 0x1535c88, 4), (ram, 0x1535c88...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x12aaf0a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x12aaf11` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 247 | `0x12aaf11` | **COPY** | `(unique, 0x10000189, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 248 | `0x12aaf11` | **COPY** | `(unique, 0x10000191, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x12aaf12` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 250 | `0x12aaf12` | **CBRANCH** | `` | `(ram, 0x12aaf14, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 251 | `0x12aaf12` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 252 | `0x12aaf12` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000015c, 4)` | Load value from memory address |
| 253 | `0x12aaf12` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 254 | `0x12aaf12` | **BRANCH** | `` | `(ram, 0x12aaf12, 1)` | Unconditional jump to target address |
| 255 | `0x12aaf12` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x12aaf12` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000189, 4), (unique, 0x1000018d, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x12aaf12` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000191, 4), (unique, 0x10000195, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x12aaf12` | **INDIRECT** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x12aaf12` | **MULTIEQUAL** | `(ram, 0x1535c80, 4)` | `(ram, 0x1535c80, 4), (ram, 0x1535c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x12aaf12` | **INDIRECT** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x12aaf12` | **MULTIEQUAL** | `(ram, 0x1535c88, 4)` | `(ram, 0x1535c88, 4), (ram, 0x1535c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x12aaf12` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 263 | `0x12aaf12` | **PTRSUB** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 264 | `0x12aaf12` | **PTRSUB** | `(unique, 0x1000015c, 4)` | `(register, 0x18, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x12aaf12` | **COPY** | `(unique, 0x1000018d, 4)` | `(unique, 0x100001b9, 4)` | Direct copy/assignment of a value |
| 266 | `0x12aaf12` | **COPY** | `(unique, 0x10000195, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 267 | `0x12aaf12` | **CAST** | `(unique, 0x100001b9, 4)` | `(unique, 0x14400, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_AND** | Boolean AND |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |