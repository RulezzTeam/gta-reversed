# P-code Listing: `FUN_0045d540`

> **Function:** `FUN_0045d540` | **Entry:** `0x45d540` | **Total ops:** 129

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156ed70` | `0x45cea0` | — | [method.md](../thunk_FUN_0156ed70_0x45cea0/method.md) | No |
| `FUN_0045c850` | `0x45c850` | — | [method.md](../FUN_0045c850_0x45c850/method.md) | No |
| `thunk_FUN_00403cf3` | `0x45ca70` | — | [method.md](../thunk_FUN_00403cf3_0x45ca70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| int | int | — |
| char * | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45d54b` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x45d551` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x45d555` | **BRANCH** | `` | `(ram, 0x45d560, 1)` | Unconditional jump to target address |
| 3 | `0x45d555` | **COPY** | `(unique, 0x100000c2, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x45d560` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x97fb6c, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x45d560` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100000c2, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x45d560` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x45d560` | **MULTIEQUAL** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (ram, 0x97fb6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x45d560` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x45d560` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x45d567` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| | | | | | |
| 11 | `0x45d569` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000007, 4)` | Bitwise AND |
| 12 | `0x45d569` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000d2, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x45d569` | **CAST** | `(unique, 0x100000d2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x45d56e` | **CBRANCH** | `` | `(ram, 0x45d575, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x45d570` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 16 | `0x45d571` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 17 | `0x45d574` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x45d575` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000084, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x45d575` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x45d575` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x45d575` | **PTRSUB** | `(unique, 0x10000084, 4)` | `(const, 0x0, 4), (const, 0x97fb7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x45d57b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x45d57d` | **CBRANCH** | `` | `(ram, 0x45d624, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x45d583` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x186a0, 4)` | Integer multiplication |
| | | | | | |
| 25 | `0x45d589` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000088, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x45d589` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4), (const, 0x97fb88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x45d590` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x45d592` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x45d594` | **INT_NOTEQUAL** | `(unique, 0x100000ac, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x45d596` | **CBRANCH** | `` | `(ram, 0x45d624, 1), (unique, 0x100000ac, 1)` | Conditional branch based on boolean condition |
| 31 | `0x45d596` | **MULTIEQUAL** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000ce, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x45d596` | **MULTIEQUAL** | `(unique, 0x100000a8, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x45d596` | **MULTIEQUAL** | `(unique, 0x100000ad, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x45d596` | **MULTIEQUAL** | `(unique, 0x100000b1, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x45d596` | **MULTIEQUAL** | `(unique, 0x100000b5, 1)` | `(ram, 0x97fb6c, 1), (ram, 0x97fb6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x45d596` | **MULTIEQUAL** | `(unique, 0x100000b6, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x45d596` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x45d596` | **COPY** | `(unique, 0x100000ce, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x45d5a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000a4, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x45d5a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x45d5a6` | **CBRANCH** | `` | `(ram, 0x45d5eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x45d5a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x45d5a9` | **CBRANCH** | `` | `(ram, 0x45d607, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x45d5ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x45d5ad` | **CBRANCH** | `` | `(ram, 0x45d607, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x45d5af` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000008c, 4), (unique, 0x10000090, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 47 | `0x45d5af` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 48 | `0x45d5af` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100000d6, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x45d5af` | **PTRSUB** | `(unique, 0x1000008c, 4)` | `(const, 0x0, 4), (const, 0x97fb89, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x45d5af` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x100000a8, 4), (register, 0x0, 4)` | Integer addition |
| 51 | `0x45d5af` | **CAST** | `(unique, 0x100000d6, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x45d5b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 53 | `0x45d5b4` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0x97f838, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x45d5b4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000080, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x45d5bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x45d5bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x45d5be` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 58 | `0x45d5be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 59 | `0x45d5be` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 60 | `0x45d5be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x45d5be` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x45d5c2` | **CBRANCH** | `` | `(ram, 0x45d5c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x45d5c4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x45d5c6` | **BRANCH** | `` | `(ram, 0x45d5d2, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x45d5ca` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 66 | `0x45d5d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ad, 4)` | Load value from memory address |
| 67 | `0x45d5d0` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 68 | `0x45d5d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x100000b1, 4)` | Integer equality comparison (==) |
| 69 | `0x45d5d2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x45d5d4` | **CBRANCH** | `` | `(ram, 0x45d607, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x45d5d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x45d5d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x45d5d9` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 74 | `0x45d5d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 75 | `0x45d5d9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 76 | `0x45d5d9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x45d5e5` | **CBRANCH** | `` | `(ram, 0x45d63c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x45d5e7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x45d5e9` | **BRANCH** | `` | `(ram, 0x45d646, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x45d5eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x45d5ed` | **CBRANCH** | `` | `(ram, 0x45d607, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x45d5ef` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x97fb90, 4)` | Integer addition |
| 83 | `0x45d5ef` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x100000a8, 4)` | Integer addition |
| | | | | | |
| 84 | `0x45d5f7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x45cea0, 8), (unique, 0x100000a4, 4), (const, 0x1,...` | Direct function call |
| 85 | `0x45d5f7` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(unique, 0x100000b5, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x45d5f7` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(unique, 0x100000b6, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x45d607` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100000b1, 4), (unique, 0x100000b1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x45d607` | **MULTIEQUAL** | `(ram, 0x97fb6c, 1)` | `(unique, 0x100000b5, 1), (unique, 0x100000b5, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x45d607` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000b6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x45d609` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000a4, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x45d60c` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x45c850, 8), (unique, 0x17000, 1)` | Direct function call |
| 92 | `0x45d60c` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x45d60c` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x45d60c` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 95 | `0x45d60c` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x100000ba, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 96 | `0x45d60c` | **INT_RIGHT** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000df, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x45d60c` | **CAST** | `(unique, 0x100000df, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x45d611` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100000a8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 99 | `0x45d613` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x45d613` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0x45d616` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x45d624` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x45d624` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x100000ad, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x45d624` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x100000b1, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x45d624` | **MULTIEQUAL** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1), (unique, 0x100000b5, 1)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x45d624` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (unique, 0x100000b6, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x45d62c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 108 | `0x45d62c` | **CBRANCH** | `` | `(ram, 0x45d560, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x45d635` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x45d63b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 111 | `0x45d63b` | **COPY** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1)` | Direct copy/assignment of a value |
| 112 | `0x45d63b` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x45d63c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ad, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x45d63e` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 115 | `0x45d644` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 116 | `0x45d646` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x45d646` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x45d651` | **CALL** | `` | `(ram, 0x45ca70, 8), (register, 0x4, 4), (const, 0x3f80000...` | Direct function call |
| 119 | `0x45d651` | **INDIRECT** | `(ram, 0x97fb6c, 1)` | `(unique, 0x100000b5, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x45d651` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(unique, 0x100000b6, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x45d651` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000c6, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x45d651` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000ca, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x45d651` | **COPY** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000a8, 4)` | Direct copy/assignment of a value |
| 124 | `0x45d651` | **COPY** | `(unique, 0x100000ca, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x45d65b` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000b1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x45d662` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 127 | `0x45d662` | **COPY** | `(ram, 0x97fb6c, 1)` | `(ram, 0x97fb6c, 1)` | Direct copy/assignment of a value |
| 128 | `0x45d662` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |