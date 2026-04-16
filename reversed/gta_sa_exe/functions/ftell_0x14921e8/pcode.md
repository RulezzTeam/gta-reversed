# P-code Listing: `_ftell`

> **Function:** `_ftell` | **Entry:** `0x14921e8` | **Total ops:** 188

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__lseek` | `0x149215c` | — | [method.md](../lseek_0x149215c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |
| char * | char | — |
| int | int | — |
| uint | uint | — |
| byte | byte | — |
| long | long | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14921e8` | **COPY** | `(unique, 0x10000133, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14921f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x14921f4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x14921f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x14921f9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5 | `0x14921f9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x14921ff` | **CBRANCH** | `` | `(ram, 0x1492204, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1492201` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x1492201` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1492201` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x1492204` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x1492208` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x149215c, 8), (unique, 0x17200, 4), (const, 0x0, 4...` | Direct function call |
| 12 | `0x1492208` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x1492210` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 14 | `0x1492215` | **CBRANCH** | `` | `(ram, 0x1492281, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1492217` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x1492217` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x149221a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000074, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 18 | `0x149221a` | **INT_AND** | `(unique, 0x10000074, 4)` | `(unique, 0x17200, 4), (const, 0x108, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x149221f` | **CBRANCH** | `` | `(ram, 0x1492229, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1492221` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x1492221` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 22 | `0x1492221` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x1492229` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000eb, 4)` | Load value from memory address |
| 24 | `0x1492229` | **PTRSUB** | `(unique, 0x100000eb, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x149222b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x149222b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x1492230` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x10000157, 4), (unique, 0x1000015b, 4)` | Integer subtraction |
| 28 | `0x1492230` | **CAST** | `(unique, 0x10000157, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 29 | `0x1492230` | **CAST** | `(unique, 0x1000015b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x1492232` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000080, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x1492232` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x1492232` | **INT_AND** | `(unique, 0x10000080, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x1492238` | **CBRANCH** | `` | `(ram, 0x1492273, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 34 | `0x1492238` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000015f, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 35 | `0x1492238` | **CAST** | `(unique, 0x1000015f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x149223f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 37 | `0x149223f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cf, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 38 | `0x149223f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000163, 4)` | Load value from memory address |
| 39 | `0x149223f` | **PTRSUB** | `(unique, 0x100000cf, 4)` | `(const, 0x0, 4), (const, 0x10015e40, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x149223f` | **CAST** | `(unique, 0x10000163, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x1492248` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 42 | `0x149224b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 43 | `0x149224b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer multiplication |
| 44 | `0x149224b` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 45 | `0x149224b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 46 | `0x149224b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 47 | `0x149224b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x149224b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x1492250` | **CBRANCH** | `` | `(ram, 0x1492265, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x1492254` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 51 | `0x1492256` | **CBRANCH** | `` | `(ram, 0x1492265, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 52 | `0x1492256` | **COPY** | `(unique, 0x10000137, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x1492258` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 54 | `0x1492258` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| 55 | `0x1492258` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000137, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x1492258` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0xc, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x149225b` | **CBRANCH** | `` | `(ram, 0x1492260, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x149225d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 59 | `0x1492260` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x1492260` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x1492261` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f3, 4)` | Load value from memory address |
| 62 | `0x1492261` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 63 | `0x1492261` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x1492263` | **CBRANCH** | `` | `(ram, 0x1492258, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1492265` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x1492265` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x1492269` | **CBRANCH** | `` | `(ram, 0x1492289, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x1492273` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (register, 0x8, 1)` | Signed integer less-than (<) |
| | | | | | |
| 69 | `0x1492275` | **CBRANCH** | `` | `(ram, 0x1492265, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x1492277` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x1492281` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 72 | `0x1492281` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x1492284` | **BRANCH** | `` | `(ram, 0x149233c, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x1492289` | **LOAD** | `(unique, 0x1000012f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x1492289` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x1000012f, 4), (const, 0x1, 4)` | Bitwise AND |
| 76 | `0x1492289` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x1492289` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x149228d` | **CBRANCH** | `` | `(ram, 0x1492334, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x1492293` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x1492293` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x1492296` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x1492298` | **CBRANCH** | `` | `(ram, 0x14922a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x149229a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x149229d` | **BRANCH** | `` | `(ram, 0x1492334, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x14922a4` | **PTRADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x17200, 4), (unique, 0x100000ff, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 86 | `0x14922a4` | **INT_SUB** | `(unique, 0x100000ff, 4)` | `(unique, 0x17200, 4), (unique, 0x1000016b, 4)` | Integer subtraction |
| 87 | `0x14922a4` | **CAST** | `(unique, 0x1000016b, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 88 | `0x14922a4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x14922ae` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x14922b1` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 91 | `0x14922b1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 92 | `0x14922b1` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(const, 0x0, 4), (const, 0x10015e40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x14922b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000173, 4)` | Load value from memory address |
| 94 | `0x14922b8` | **CAST** | `(unique, 0x10000173, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x14922ba` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 96 | `0x14922bd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 97 | `0x14922bd` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 98 | `0x14922bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 99 | `0x14922bd` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 100 | `0x14922bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x14922bd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x14922c2` | **CBRANCH** | `` | `(ram, 0x149232e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 103 | `0x14922c2` | **COPY** | `(unique, 0x10000147, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x14922cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x149215c, 8), (unique, 0x17200, 4), (const, 0x0, 4...` | Direct function call |
| 105 | `0x14922cb` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x14922d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x14922d6` | **CBRANCH** | `` | `(ram, 0x14922f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x14922d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x14922d8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x14922de` | **PTRSUB** | `(unique, 0x10000107, 4)` | `(register, 0x0, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x14922de` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000187, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 112 | `0x14922de` | **CAST** | `(unique, 0x10000187, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x14922e0` | **BRANCH** | `` | `(ram, 0x14922eb, 1)` | Unconditional jump to target address |
| 114 | `0x14922e0` | **COPY** | `(unique, 0x1000013b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x14922e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 116 | `0x14922e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xa, 1)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x14922e5` | **CBRANCH** | `` | `(ram, 0x14922ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x14922e7` | **PTRSUB** | `(unique, 0x1000010f, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x14922e7` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000018b, 4), (const, 0x1, 4)` | Integer addition |
| 120 | `0x14922e7` | **CAST** | `(unique, 0x1000018b, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| 121 | `0x14922e7` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x14922ea` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x14922ea` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x14922eb` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 125 | `0x14922eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x14922eb` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000013b, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x14922ed` | **CBRANCH** | `` | `(ram, 0x14922e2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x14922ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x14922ef` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 130 | `0x14922ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x14922ef` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(unique, 0x10000133, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x14922ef` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(unique, 0x10000193, 4), (const, 0x1, 4)` | Integer addition |
| 133 | `0x14922ef` | **CAST** | `(unique, 0x10000193, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| 134 | `0x14922ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x14922f3` | **BRANCH** | `` | `(ram, 0x1492329, 1)` | Unconditional jump to target address |
| 136 | `0x14922f3` | **COPY** | `(unique, 0x1000013f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x14922fd` | **CALL** | `` | `(ram, 0x149215c, 8), (unique, 0x17200, 4), (register, 0x0...` | Direct function call |
| 138 | `0x14922fd` | **INDIRECT** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0x1492302` | **COPY** | `(register, 0x0, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x149230d` | **INT_LESS** | `(unique, 0x18100, 1)` | `(const, 0x200, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| 141 | `0x149230d` | **CBRANCH** | `` | `(ram, 0x149231c, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x149230f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x149230f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 144 | `0x1492312` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 145 | `0x1492312` | **INT_AND** | `(unique, 0x100000b8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 146 | `0x1492315` | **CBRANCH** | `` | `(ram, 0x149231c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x1492317` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 148 | `0x1492317` | **INT_AND** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 149 | `0x149231a` | **CBRANCH** | `` | `(ram, 0x149231f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x149231c` | **LOAD** | `(unique, 0x1000017b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x149231c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x149231c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x149231f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x1492322` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017f, 4)` | Load value from memory address |
| 155 | `0x1492322` | **CAST** | `(unique, 0x1000017f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x1492324` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 157 | `0x1492324` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 158 | `0x1492324` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 159 | `0x1492324` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 160 | `0x1492324` | **COPY** | `(unique, 0x10000143, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 161 | `0x1492324` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x1492329` | **CBRANCH** | `` | `(ram, 0x149232e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 163 | `0x1492329` | **MULTIEQUAL** | `(unique, 0xada00, 1)` | `(unique, 0xada00, 1), (unique, 0xada00, 1)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x1492329` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x1492329` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000013f, 4), (unique, 0x10000143, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x1492329` | **COPY** | `(unique, 0x1000014b, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x149232b` | **PTRSUB** | `(unique, 0x10000127, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x149232b` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(unique, 0x1000019b, 4), (const, 0x1, 4)` | Integer addition |
| 169 | `0x149232b` | **COPY** | `(unique, 0x1000014f, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 170 | `0x149232b` | **CAST** | `(unique, 0x1000019b, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| 171 | `0x149232b` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x149232e` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x149232e` | **MULTIEQUAL** | `(unique, 0x10000153, 4)` | `(unique, 0x10000147, 4), (unique, 0x1000014b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x149232e` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x10000153, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x1492331` | **INT_SUB** | `(unique, 0xa300, 4)` | `(register, 0x0, 4), (unique, 0x100001a3, 4)` | Integer subtraction |
| 176 | `0x1492331` | **CAST** | `(unique, 0x100001a3, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x1492334` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x1492334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x1492334` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x149233a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | Integer addition |
| | | | | | |
| 181 | `0x149233c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x149233c` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x149233c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x1492340` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 185 | `0x1492340` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 186 | `0x1492340` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 187 | `0x1492340` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |