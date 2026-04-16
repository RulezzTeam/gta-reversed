# P-code Listing: `FUN_005728a0`

> **Function:** `FUN_005728a0` | **Entry:** `0x5728a0` | **Total ops:** 335

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00572180` | `0x572180` | — | [method.md](../FUN_00572180_0x572180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| char * | char | — |
| int | int | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x572908` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0x57290b` | **BRANCH** | `` | `(ram, 0x572910, 1)` | Unconditional jump to target address |
| 2 | `0x57290b` | **COPY** | `(unique, 0x10000247, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x572910` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 4 | `0x572910` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000247, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x572912` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x572913` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x572915` | **CBRANCH** | `` | `(ram, 0x572910, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x572917` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000253, 4), (unique, 0x10000257, 4)` | Integer subtraction |
| 9 | `0x572917` | **CAST** | `(unique, 0x10000253, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 10 | `0x572917` | **CAST** | `(unique, 0x10000257, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x572919` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 12 | `0x572919` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 13 | `0x57291c` | **CBRANCH** | `` | `(ram, 0x572935, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x572920` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 15 | `0x572920` | **COPY** | `(unique, 0x1000024f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x572923` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 17 | `0x572923` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000024f, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x572923` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x572923` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x572923` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x572925` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x60, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 22 | `0x572927` | **CBRANCH** | `` | `(ram, 0x572931, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x57292b` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x7b, 1)` | Unsigned integer less-than (<) |
| 24 | `0x57292b` | **CBRANCH** | `` | `(ram, 0x572931, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x57292d` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 26 | `0x57292f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 1)` | Store value to memory address |
| 27 | `0x57292f` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x57292f` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x572931` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x572931` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x572931` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x572932` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| 33 | `0x572932` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x572933` | **CBRANCH** | `` | `(ram, 0x572923, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x572935` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x572935` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x572937` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x57293d` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 39 | `0x57293d` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x57293d` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x57293d` | **CAST** | `(unique, 0x1000025b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x57294b` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x572950` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x572950` | **COPY** | `(unique, 0x10000243, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x572953` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 46 | `0x572953` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000243, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x572955` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x572956` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x572958` | **CBRANCH** | `` | `(ram, 0x572953, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x57295a` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x1000025f, 4), (unique, 0x10000263, 4)` | Integer subtraction |
| 51 | `0x57295a` | **CAST** | `(unique, 0x1000025f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 52 | `0x57295a` | **CAST** | `(unique, 0x10000263, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x57295c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 54 | `0x57295c` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 55 | `0x57295f` | **CBRANCH** | `` | `(ram, 0x572978, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x572963` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 57 | `0x572963` | **COPY** | `(unique, 0x1000024b, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x572966` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 59 | `0x572966` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000024b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x572966` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x572966` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x572966` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x572968` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x60, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 64 | `0x57296a` | **CBRANCH** | `` | `(ram, 0x572974, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x57296e` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x7b, 1)` | Unsigned integer less-than (<) |
| 66 | `0x57296e` | **CBRANCH** | `` | `(ram, 0x572974, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x572970` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 68 | `0x572972` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 1)` | Store value to memory address |
| 69 | `0x572972` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x572972` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x572974` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x572974` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x572974` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x572975` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| 75 | `0x572975` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x572976` | **CBRANCH** | `` | `(ram, 0x572966, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x572978` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x572978` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x57297a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x572980` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 81 | `0x572980` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x572980` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x572980` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x572980` | **COPY** | `(unique, 0x10000241, 2)` | `(ram, 0xba3794, 2)` | Direct copy/assignment of a value |
| 85 | `0x572980` | **CAST** | `(unique, 0x10000267, 4)` | `(stack, 0x28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x57298c` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 87 | `0x57298e` | **COPY** | `(stack, 0xffffffffffffffff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x572993` | **CBRANCH** | `` | `(ram, 0x572b53, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x57299d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 90 | `0x57299d` | **CBRANCH** | `` | `(ram, 0x572a79, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x5729a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x5729a6` | **CBRANCH** | `` | `(ram, 0x572b52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x5729ac` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xba1900, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 94 | `0x5729b5` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 95 | `0x5729b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x5729be` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 97 | `0x5729c1` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x1000027b, 4)` | Integer subtraction |
| 98 | `0x5729c1` | **CAST** | `(unique, 0x1000027b, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x5729c3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x5729c7` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000027f, 4), (register, 0x8, 4)` | Integer addition |
| 101 | `0x5729c7` | **PTRSUB** | `(unique, 0x10000169, 4)` | `(const, 0x0, 4), (const, 0xba1908, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x5729c7` | **CAST** | `(unique, 0x1000027f, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5729d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 104 | `0x5729d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5729d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x5729d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x5729d2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x5729d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 109 | `0x5729d2` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5729d2` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x5729d5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x5729d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x5729d8` | **CBRANCH** | `` | `(ram, 0x5729d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x5729da` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x5729de` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000283, 4)` | Integer subtraction |
| 116 | `0x5729de` | **CAST** | `(unique, 0x10000283, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x5729e0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x5729e4` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000287, 4), (register, 0x4, 4)` | Integer addition |
| 119 | `0x5729e4` | **PTRSUB** | `(unique, 0x1000016d, 4)` | `(const, 0x0, 4), (const, 0xba1910, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x5729e4` | **CAST** | `(unique, 0x10000287, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x5729f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 122 | `0x5729f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5729f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x5729f2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 125 | `0x5729f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 126 | `0x5729f2` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x5729f5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x5729f6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x5729f8` | **CBRANCH** | `` | `(ram, 0x5729f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x5729fe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000189, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 131 | `0x5729fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 132 | `0x5729fe` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5729fe` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5729fe` | **PTRSUB** | `(unique, 0x10000189, 4)` | `(const, 0x0, 4), (const, 0xba1926, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x572a05` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 136 | `0x572a05` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x572a05` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x572a05` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x572a05` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x572a0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 141 | `0x572a0e` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x572a0e` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x572a0e` | **PTRSUB** | `(unique, 0x10000171, 4)` | `(const, 0x0, 4), (const, 0xba1918, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x572a0e` | **INT_MULT** | `(unique, 0x100001d1, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 145 | `0x572a0e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000171, 4), (unique, 0x100001d1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x572a15` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 147 | `0x572a15` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x572a15` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x572a15` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x572a15` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x572a1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 152 | `0x572a1e` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x572a1e` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x572a1e` | **PTRSUB** | `(unique, 0x10000175, 4)` | `(const, 0x0, 4), (const, 0xba191a, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x572a1e` | **INT_MULT** | `(unique, 0x100001d9, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 156 | `0x572a1e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000175, 4), (unique, 0x100001d9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 157 | `0x572a25` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 158 | `0x572a25` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x572a25` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x572a25` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x572a25` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x572a2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 163 | `0x572a2e` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x572a2e` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x572a2e` | **PTRSUB** | `(unique, 0x10000179, 4)` | `(const, 0x0, 4), (const, 0xba191c, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x572a2e` | **INT_MULT** | `(unique, 0x100001e1, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 167 | `0x572a2e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000179, 4), (unique, 0x100001e1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x572a35` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 169 | `0x572a35` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x572a35` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x572a35` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x572a35` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x572a3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 174 | `0x572a3e` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x572a3e` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x572a3e` | **PTRSUB** | `(unique, 0x1000017d, 4)` | `(const, 0x0, 4), (const, 0xba191e, 4)` | Pointer subtraction or struct field offset access |
| 177 | `0x572a3e` | **INT_MULT** | `(unique, 0x100001e9, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 178 | `0x572a3e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000017d, 4), (unique, 0x100001e9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x572a45` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 180 | `0x572a45` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x572a45` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x572a45` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x572a45` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x336, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x572a4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 185 | `0x572a4e` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x572a4e` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x572a4e` | **PTRSUB** | `(unique, 0x10000181, 4)` | `(const, 0x0, 4), (const, 0xba1920, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x572a4e` | **INT_MULT** | `(unique, 0x100001f1, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 189 | `0x572a4e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000181, 4), (unique, 0x100001f1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x572a55` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 191 | `0x572a55` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x572a55` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x572a55` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x572a55` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x572a5a` | **INT_ADD** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 196 | `0x572a61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 197 | `0x572a61` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x572a61` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x354, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x572a61` | **PTRSUB** | `(unique, 0x10000185, 4)` | `(const, 0x0, 4), (const, 0xba1922, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x572a61` | **INT_MULT** | `(unique, 0x100001f9, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 201 | `0x572a61` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000185, 4), (unique, 0x100001f9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x572a6d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000018d, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 203 | `0x572a6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x24, 1)` | Store value to memory address |
| 204 | `0x572a6d` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x572a6d` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x35e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x572a6d` | **PTRSUB** | `(unique, 0x1000018d, 4)` | `(const, 0x0, 4), (const, 0xba1927, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x572a78` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 208 | `0x572a78` | **COPY** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2)` | Direct copy/assignment of a value |
| 209 | `0x572a78` | **COPY** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x572a81` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xba3794, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 211 | `0x572a86` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 212 | `0x572a89` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x572a8f` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 214 | `0x572a92` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x4, 4), (unique, 0x1000026b, 4)` | Integer subtraction |
| 215 | `0x572a92` | **CAST** | `(unique, 0x1000026b, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x572a94` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 217 | `0x572a98` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000026f, 4), (register, 0x8, 4)` | Integer addition |
| 218 | `0x572a98` | **PTRSUB** | `(unique, 0x10000191, 4)` | `(const, 0x0, 4), (const, 0xba3798, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0x572a98` | **CAST** | `(unique, 0x1000026f, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x572aa0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 221 | `0x572aa0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x572aa0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x572aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x572aa2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 225 | `0x572aa2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 226 | `0x572aa2` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x572aa2` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x572aa5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x572aa6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 230 | `0x572aa8` | **CBRANCH** | `` | `(ram, 0x572aa0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x572aaa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0x572aae` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000273, 4)` | Integer subtraction |
| 233 | `0x572aae` | **CAST** | `(unique, 0x10000273, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x572ab0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x572ab4` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000277, 4), (register, 0x4, 4)` | Integer addition |
| 236 | `0x572ab4` | **PTRSUB** | `(unique, 0x10000195, 4)` | `(const, 0x0, 4), (const, 0xba37a0, 4)` | Pointer subtraction or struct field offset access |
| 237 | `0x572ab4` | **CAST** | `(unique, 0x10000277, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x572ac0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 239 | `0x572ac0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x572ac0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x572ac2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 242 | `0x572ac2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 243 | `0x572ac2` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x572ac5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x572ac6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 246 | `0x572ac8` | **CBRANCH** | `` | `(ram, 0x572ac0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x572ace` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 248 | `0x572ace` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 249 | `0x572ace` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 250 | `0x572ace` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x572ace` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x572ace` | **PTRSUB** | `(unique, 0x100001b1, 4)` | `(const, 0x0, 4), (const, 0xba37b6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 253 | `0x572ad4` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 254 | `0x572ad4` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x572ad4` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x572ad4` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x572ad4` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x572add` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 259 | `0x572add` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x572add` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x572add` | **PTRSUB** | `(unique, 0x10000199, 4)` | `(const, 0x0, 4), (const, 0xba37a8, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x572add` | **INT_MULT** | `(unique, 0x10000211, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 263 | `0x572add` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000199, 4), (unique, 0x10000211, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x572ae4` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 265 | `0x572ae4` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x572ae4` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x572ae4` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x572ae4` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x572aed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 270 | `0x572aed` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x572aed` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x463, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x572aed` | **PTRSUB** | `(unique, 0x1000019d, 4)` | `(const, 0x0, 4), (const, 0xba37aa, 4)` | Pointer subtraction or struct field offset access |
| 273 | `0x572aed` | **INT_MULT** | `(unique, 0x10000219, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 274 | `0x572aed` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000019d, 4), (unique, 0x10000219, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x572af4` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 276 | `0x572af4` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x572af4` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x572af4` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x572af4` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 280 | `0x572afd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 281 | `0x572afd` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x572afd` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x476, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x572afd` | **PTRSUB** | `(unique, 0x100001a1, 4)` | `(const, 0x0, 4), (const, 0xba37ac, 4)` | Pointer subtraction or struct field offset access |
| 284 | `0x572afd` | **INT_MULT** | `(unique, 0x10000221, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 285 | `0x572afd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4), (unique, 0x10000221, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x572b04` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 287 | `0x572b04` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x572b04` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x572b04` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x572b04` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 291 | `0x572b0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 292 | `0x572b0d` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x572b0d` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x489, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x572b0d` | **PTRSUB** | `(unique, 0x100001a5, 4)` | `(const, 0x0, 4), (const, 0xba37ae, 4)` | Pointer subtraction or struct field offset access |
| 295 | `0x572b0d` | **INT_MULT** | `(unique, 0x10000229, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 296 | `0x572b0d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a5, 4), (unique, 0x10000229, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x572b14` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 298 | `0x572b14` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x572b14` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x572b14` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x572b14` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x572b1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 303 | `0x572b1d` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x572b1d` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x49c, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x572b1d` | **PTRSUB** | `(unique, 0x100001a9, 4)` | `(const, 0x0, 4), (const, 0xba37b0, 4)` | Pointer subtraction or struct field offset access |
| 306 | `0x572b1d` | **INT_MULT** | `(unique, 0x10000231, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 307 | `0x572b1d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001a9, 4), (unique, 0x10000231, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x572b24` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 309 | `0x572b24` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x572b24` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x572b24` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x572b24` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x49f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x572b2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 314 | `0x572b2e` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x572b2e` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x572b2e` | **PTRSUB** | `(unique, 0x100001ad, 4)` | `(const, 0x0, 4), (const, 0xba37b2, 4)` | Pointer subtraction or struct field offset access |
| 317 | `0x572b2e` | **INT_MULT** | `(unique, 0x10000239, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 318 | `0x572b2e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001ad, 4), (unique, 0x10000239, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 319 | `0x572b39` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 320 | `0x572b39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x24, 1)` | Store value to memory address |
| 321 | `0x572b39` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x572b39` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x4b2, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x572b39` | **PTRSUB** | `(unique, 0x100001b5, 4)` | `(const, 0x0, 4), (const, 0xba37b7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 324 | `0x572b40` | **CALL** | `` | `(ram, 0x572180, 8), (unique, 0x10000241, 2)` | Direct function call |
| 325 | `0x572b40` | **INDIRECT** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x572b40` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x572b40` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(stack, 0xfffffffffffffff7, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x572b40` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x572b48` | **INT_ADD** | `(register, 0x14, 2)` | `(unique, 0x10000241, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 330 | `0x572b53` | **MULTIEQUAL** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2), (ram, 0xba1900, 2), (ram, 0xba1900, 2)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x572b53` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2), (register, 0x14, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x572b58` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 333 | `0x572b58` | **COPY** | `(ram, 0xba1900, 2)` | `(ram, 0xba1900, 2)` | Direct copy/assignment of a value |
| 334 | `0x572b58` | **COPY** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |